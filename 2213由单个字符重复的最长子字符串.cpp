#include <vector>
#include <string>
using namespace std;
struct Data{
    int mx,pre,suf;
};
class SegmenTree{
    int n;
    string s;
    vector<Data>tree;
}