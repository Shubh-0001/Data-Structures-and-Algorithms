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

Node* adding_two_number(Node* head1 , Node* head2){
    Node* dummyNode = new Node(-1);
    Node* current = dummyNode;
    Node* t1 = head1;
    Node* t2 = head2;
    int carry = 0;
    while(t1!=NULL || t2!= NULL){
        int sum = carry;
        if(t1) sum+=t1->data;
        if(t2)sum+=t2->data;
        Node* newNode = new Node(sum%10);
        carry = sum/10;
        
        current->next=newNode;
        current = current->next;

        if(t1) t1 = t1->next;
        if(t2) t2 = t2->next;
    }
    if(carry){
        Node* newNode = new Node(carry);
        current->next=newNode;
    }
    return dummyNode->next;
}

int main(){
    vector<int> arr1 = {3,1,12,7};
    vector<int> arr2 = {2,4,6,1};
    Node* head1 = changing_arr_to_LL(arr1);
    Node* head2 = changing_arr_to_LL(arr2);
    Node* head3 = adding_two_number(head1,head2);
    print(head3);
}