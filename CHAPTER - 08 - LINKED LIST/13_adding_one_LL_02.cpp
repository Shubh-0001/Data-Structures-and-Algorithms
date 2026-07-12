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

Node* reverse_LL(Node* head){
    if(head == NULL || head->next==NULL) return head ;
    Node* newHead =  reverse_LL(head->next);
    Node* front = head->next;
    front->next=head;
    head->next=NULL;
    return newHead;
}

int healper(Node* temp){
    if(temp==NULL) return 1;
    int carry = healper(temp->next);
    temp->data=temp->data+carry;
    if(temp->data<10) return 0;
    else{
        temp->data=0;
        return 1;
    }
}

Node* adding_one(Node* head){
    Node* temp = head;
    int carry = healper(temp);
    if(carry == 0 ) return head;
    else {
        Node* newhead = new Node(carry);
        newhead->next=head;
        return newhead;
    }
}

int main(){
    vector<int> arr = {1,4,7,9};
    Node* head = changing_arr_to_LL(arr);
    head=adding_one(head);
    print(head);
}