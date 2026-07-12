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

void print(Node* head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head = head->next;
    }
    cout<<endl;
}

Node* deleting_key(Node* head , int key){
    Node* temp = head;
    if(head==NULL) return NULL;
    while(temp!=NULL){
        if(temp==head && temp->data==key){
            Node* prev = NULL;
            Node* front = temp->next;
            head = head->next;
            if(head!=NULL) head->back=NULL;
            front->back=prev;
            Node* current = temp;
            temp = front; 
            delete(current);
        }
        else if(temp->next==NULL && temp->data==key){
            Node* prev = temp->back;
            Node* front = NULL;
            prev->next=front;
            Node* current = temp;
            temp = front; 
            delete(current);
        }
        else if(temp->data==key){
            Node* prev = temp->back;
            Node* front = temp->next;
            prev->next=front;
            front->back=prev;
            Node* current = temp;
            temp = front; 
            delete(current);
        }
        else{
            temp=temp->next;
        }
    }
    return head;
}

int main(){
    vector<int> arr = {10,4,10,10,6};
    Node* head = changing_arr_to_DLL(arr);
    head = deleting_key(head , 10);
    print(head);
    return 0;
}