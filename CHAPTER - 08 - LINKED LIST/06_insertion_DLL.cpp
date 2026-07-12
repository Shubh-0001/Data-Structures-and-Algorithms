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

Node* inserting_head(Node* head ,int value){
    Node* newHead = new Node(value,head,nullptr);
    head->back=newHead;
    return newHead;
}

Node* inserting_tail(Node* head , int value){
    Node* temp = head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    Node*prev = temp->back;
    Node* newNode = new Node(value,temp,prev);
    temp->back=newNode;
    prev->next=newNode;
    return head;
}

Node* inserting_kth(Node*head , int k , int value){
    if(head == NULL){
        Node*newNode = new Node(value);
        return newNode;
    }
    else if(k==1){
        return inserting_head(head , value);
    }
    else if(k==lenght_of_DLL(head)){
        return inserting_tail(head, value);
    }
    Node* temp = head ;
    int count = 0;
    while(count!=k-1){
        temp= temp->next;
        count++;
    }
    Node* prev = temp->back;
    Node* newNode = new Node(value,temp,prev);
    temp->back=newNode;
    prev->next=newNode;
    return head;
}

Node* inserting_node(Node* head , int value , int node){
    Node* temp = head ; 
    while(temp->data != node){
        temp=temp->next;
    }
    Node* prev = temp->back;
    Node* newNode = new Node(value,temp,prev);
    prev->next=newNode;
    temp->back=newNode;
    return head;
}

int main(){
    vector<int> arr = {3,1,12,7};
    Node* head = changing_arr_to_DLL(arr);
    head = inserting_node(head,4,12);
    print(head);
    return 0;
}
    