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

Node* nth_element(Node* head , int n){
    Node* fast = head;
    Node* slow = head ; 
    for(int i = 0 ; i < n ; i++) fast = fast->next;
    if(fast ==NULL) return head->next;
    while(fast->next!=NULL){
        slow = slow->next;
        fast = fast->next;
    }
    Node* store = slow->next;
    slow->next=slow->next->next;
    delete(store);
    return head;
}

int main(){
    vector<int> arr = {3,7,11,2,1};
    Node* head = changing_arr_to_LL(arr);
    head = nth_element(head , 3);
    print(head);
}