#include <unordered_map>
struct myList{
    int key;
    int value;
    myList*prev;
    myList*next;
    myList(int k=0,int v=0):key(k),value(v){}
};
using namespace std;
class LRUCache {
public:
    LRUCache(int capacity) {
        full=capacity;
        dummy=new myList(-1,-1);
        dummy->prev=dummy;
        dummy->next=dummy;
    }
    
    int get(int key) {
        auto it=key2Node.find(key);
        if(it==key2Node.end())return -1;
        myList* now=it->second;
        update(now);
        return it->second->value;
    }
    
    void put(int key, int value) {
        auto it=key2Node.find(key);
        if(it==key2Node.end()){
            if(cnt>=full){
                int del=dummy->prev->key;
                myList *d=dummy->prev;
                key2Node.erase(del);
                d->prev->next=d->next;
                d->next->prev=d->prev;
                cnt--;
            }
            myList* newl=new myList(key,value);
            newl->prev=dummy;
            newl->next=dummy->next;
            newl->next->prev=newl;
            dummy->next=newl;
            cnt++;
            key2Node[key]=newl;
        }
        else{
            myList *ch=it->second;
            ch->value=value;
            update(ch);
        }
    }
private:
    int full=0;
    int cnt=0;
    myList*dummy;
    unordered_map<int,myList*>key2Node;
    void update(myList* now){
        now->prev->next=now->next;
        now->next->prev=now->prev;
        now->prev=dummy;
        now->next=dummy->next;
        dummy->next=now;
        now->next->prev=now;
    }
};