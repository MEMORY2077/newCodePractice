using namespace std;
template <class T>
class stack{
    public:
    bool empty(){
        return top==-1;
    }
    void push(T K){
        assert(!full());
        A[++top]=K;
    }
    T A[100];
    int top;
};