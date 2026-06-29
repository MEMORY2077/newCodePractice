package org.apache.hadoop.examples;

import java.io.IOException;
import java.util.StringTokenizer;

import org.apache.hadoop.conf.Configuration;
import org.apache.hadoop.fs.Path;
import org.apache.hadoop.io.LongWritable;
import org.apache.hadoop.io.Text;
import org.apache.hadoop.mapreduce.Job;
import org.apache.hadoop.mapreduce.Mapper;
import org.apache.hadoop.mapreduce.Reducer;
import org.apache.hadoop.mapreduce.lib.input.FileInputFormat;
import org.apache.hadoop.mapreduce.lib.input.TextInputFormat;
import org.apache.hadoop.mapreduce.lib.output.FileOutputFormat;
import org.apache.hadoop.mapreduce.lib.output.TextOutputFormat;
import org.apache.hadoop.util.GenericOptionsParser;

public class Score {

    public static class Map extends Mapper<LongWritable, Text, Text, Text> {

        public void map(LongWritable key, Text value, Context context)
                throws IOException, InterruptedException {

            String line = value.toString().trim();
            if (line.length() == 0) return;

            StringTokenizer tokenizerLine = new StringTokenizer(line);

            String strName = tokenizerLine.nextToken();
            String strScore = tokenizerLine.nextToken();

            Text name = new Text(strName);

            // Mapper 输出：姓名 -> 分数,1
            context.write(name, new Text(strScore + ",1"));
        }
    }

    public static class Combine extends Reducer<Text, Text, Text, Text> {

        public void reduce(Text key, Iterable<Text> values, Context context)
                throws IOException, InterruptedException {

            int sum = 0;
            int count = 0;

            for (Text val : values) {
                String[] parts = val.toString().split(",");
                sum += Integer.parseInt(parts[0]);
                count += Integer.parseInt(parts[1]);
            }

            // Combiner 输出：姓名 -> 局部总分,局部人数
            context.write(key, new Text(sum + "," + count));
        }
    }

    public static class Reduce extends Reducer<Text, Text, Text, Text> {

        public void reduce(Text key, Iterable<Text> values, Context context)
                throws IOException, InterruptedException {

            int sum = 0;
            int count = 0;

            for (Text val : values) {
                String[] parts = val.toString().split(",");
                sum += Integer.parseInt(parts[0]);
                count += Integer.parseInt(parts[1]);
            }

            int average = sum / count;

            // Reducer 输出：姓名 -> 平均分
            context.write(key, new Text(String.valueOf(average)));
        }
    }

    public static void main(String[] args) throws Exception {
        Configuration conf = new Configuration();

        String[] otherArgs =
            new GenericOptionsParser(conf, args).getRemainingArgs();

        if (otherArgs.length != 2) {
            System.err.println("Usage: Score <in> <out>");
            System.exit(2);
        }

        Job job = new Job(conf, "Score Average With Combiner");
        job.setJarByClass(Score.class);

        job.setMapperClass(Map.class);
        job.setCombinerClass(Combine.class);
        job.setReducerClass(Reduce.class);

        job.setOutputKeyClass(Text.class);
        job.setOutputValueClass(Text.class);

        job.setInputFormatClass(TextInputFormat.class);
        job.setOutputFormatClass(TextOutputFormat.class);

        FileInputFormat.addInputPath(job, new Path(otherArgs[0]));
        FileOutputFormat.setOutputPath(job, new Path(otherArgs[1]));

        System.exit(job.waitForCompletion(true) ? 0 : 1);
    }
}