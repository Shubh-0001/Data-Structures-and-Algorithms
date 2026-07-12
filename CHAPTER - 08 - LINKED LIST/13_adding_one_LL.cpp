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

Node* adding_one(Node* head){
    int carry = 1;
    head = reverse_LL(head);
    Node* temp = head;
    Node* prev = NULL;
    while(temp!=NULL){
        int sum = carry;
        sum+=temp->data;
        temp->data=sum%10;
        carry = sum/10;
        prev = temp;
        temp=temp->next;
    }
    if(carry){
        Node* newNode = new Node(carry);
        prev->next=newNode;
        newNode->next=NULL;
    }
    return reverse_LL(head);
}

int main(){
    vector<int> arr = {1,4,7,9};
    Node* head = changing_arr_to_LL(arr);
    head=adding_one(head);
    print(head);
}