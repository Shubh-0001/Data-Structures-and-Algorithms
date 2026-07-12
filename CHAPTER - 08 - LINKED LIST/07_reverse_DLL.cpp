#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1,Node* next1 , Node* back1){
        data = data1;
        next = next1;
        back = back1;
    }

    public:
    Node(int data1){
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

Node* changing_arr_to_DLL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i = 1 ; i < arr.size() ; i++){
        Node* temp = new Node(arr[i],nullptr,prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

int lenght_of_DLL(Node* head){
    Node* temp = head;
    int count = 0 ;
    while(temp){
        temp= temp->next;
        count++;
    }
    return count;
}

void print(Node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head = head->next;
    }
    cout<<endl;
}

Node* reverse_DLL(Node* head){
    Node* last = NULL;
    Node* current = head;
    while(current!=NULL){
        last = current->back;
        current->back=current->next;
        current->next=last;
        current=current->back;
    }
    return last->back;
}

int main(){
    vector<int> arr = {3,1,12,7};
    Node* head = changing_arr_to_DLL(arr);
    head = reverse_DLL(head);
    print(head);
    return 0;
}