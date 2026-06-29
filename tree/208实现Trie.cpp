#include <string>
#include <unordered_map>
using namespace std;
struct Tree{
    unordered_map<char,Tree*>child;
    char now='\0';
    bool have=false;
};
class Trie {
public:
    Trie() {
        root=new Tree();
    }
    
    void insert(string word) {
        Tree*p=root;
        for(char c:word){
            if(p->child.find(c)!=p->child.end()){
                p=p->child[c];
            }
            else {
                p->child[c]=new Tree();
                p=p->child[c];
            }
        }
        p->have=true;

    }
    
    bool search(string word) {
        Tree *p=root;
        for(char c:word){
            if(p->child.find(c)==p->child.end())return false;
            else p=p->child[c];
        }
        if(p->have==true)return true;
        return false;

    }
    
    bool startsWith(string prefix) {
        Tree*p=root;
        for(char c:prefix){
            if(p->child.find(c)==p->child.end())return false;
            else p=p->child[c];
        }
        if(p->have==true||p->child.size()!=0)return true;
        return false;
    }
private:
    Tree*root;
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */