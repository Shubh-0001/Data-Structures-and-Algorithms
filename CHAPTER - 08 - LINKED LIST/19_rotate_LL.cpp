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

int lenght_of_ll(Node* head){
    Node* temp = head;
    int count = 0 ;
    while(temp!=NULL){
        temp = temp->next;
        count++;
    }
    return count;
}

Node* rotate(Node* head , int k){
    if(head == NULL ) return NULL;
    if(head->next==NULL) return head;
    int len = lenght_of_ll(head);
    int n = k%len;
    if(n==0) return head;
    Node* fast = head;
    Node* slow = head;
    for(int i = 0 ; i < n ; i++) fast = fast->next;
    while(fast->next!=NULL){
        slow = slow->next;
        fast=fast->next;
    }
    Node* temp = slow->next;
    slow->next=NULL;
    fast->next=head;
    return temp;
}

int main(){
    vector<int> arr = {1,2,3,4,5,6};
    Node* head = changing_arr_to_LL(arr);
    head = rotate(head , 2);
    print(head);
}