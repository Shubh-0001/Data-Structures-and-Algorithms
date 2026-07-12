#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data1,Node* next1){
        data = data1;
        next = next1;
    }

    public:
    Node(int data1){
        data = data1;
        next = nullptr;
    }
};
void print(Node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head = head->next;
    }
    cout<<endl;
}
Node* changing_arr_to_LL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i = 1 ; i < arr.size() ; i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}
Node* insertingHead(Node* head , int value){
    Node* temp = new Node(value , head);
    return temp;
}

Node* insert_tail(Node* head , int value){
    if(head == NULL) {
        return new Node(value);
    }
    Node* temp = head;
    while(temp->next!= NULL){
        temp=temp->next;
    }
    Node* newNode = new Node(value);
    temp->next = newNode;
    return head;
}

Node* inserting_kth(Node* head , int value , int position){
    if(head ==NULL) return NULL;
    Node* temp = head;
    while(temp->next!=NULL){
        if(temp->next->data==position){
            Node*  x= new Node(value , temp->next);
            temp->next = x;
            break;
        }
        temp = temp->next;
    }
    return head;
}

int main(){
    vector<int> arr = {3,1,12,7};
    Node* head = changing_arr_to_LL(arr);
    head = inserting_kth(head , 100 , 1);
    print(head);
}