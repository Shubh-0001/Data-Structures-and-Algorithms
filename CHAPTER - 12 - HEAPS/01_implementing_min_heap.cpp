#include<iostream>
#include<vector>
#include<climits>
using namespace std;

class MinHeap {
    private:

    vector<int> heap;

    int parent(int i){
        return (i-1)/2;
    }

    int leftchild(int i){
        return (2*i +1);
    }

    int rightchild(int i){
        return (2*i +2);
    }

    public:

    void insert(int key){
        heap.push_back(key);
        int i = heap.size()-1;

        while(i!=0 && heap[parent(i)]>heap[i]){
            swap(heap[parent(i)],heap[i]);
            i = parent(i);
        }
    }

    void heapify(int i ){
        int smallest = i;
        int left = leftchild(i);
        int right = rightchild(i);

        if(left < heap.size() && heap[left] < heap[smallest]){
            smallest=left;
        }
        if(right < heap.size() && heap[right] < heap[smallest]){
            smallest=right;
        }
        if(smallest!=i){
            swap(heap[i],heap[smallest]);
            heapify(smallest);
        }
    }

    int get_min(){
        if(heap.size()==0)return -1;
        return heap[0];
    }

    int extract_min(){
        if(heap.size()==0)return -1;
        if(heap.size()==1){
            int root = heap[0];
            heap.pop_back();
            return root;
        }

        int root = heap[0];
        heap[0]=heap.back();
        heap.pop_back();
        heapify(0);
        return root;
    }


    void decrease_key(int index , int value){
        heap[index]=value;

        while(index!=0 && heap[parent(index)]>heap[index]){
            swap(heap[parent(index)],heap[index]);
            index = parent(index);
        }
    }

    void Delete(int index){
        decrease_key(index , INT_MIN);
        extract_min();
    }

    void print(){
        for(auto x : heap){
            cout<<x<<" ";
            cout<<endl;
        }
    }

};

int main(){
    MinHeap h;
    h.insert(6);
    h.insert(9);
    h.insert(2);
    h.insert(13);
    h.insert(11);

    h.print();

    cout << "Min : " << h.get_min() << endl;

    cout << "Extracted : " << h.extract_min() << endl;
    h.print();

    h.decrease_key(2, 1);
    h.print();

    h.Delete(1);
    h.print();

    return 0;
}