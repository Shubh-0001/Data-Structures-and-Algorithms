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

Node* remove_duplicates(Node* head)
{
    if(head==NULL)return NULL;
    if(head->next==NULL) return head;
    Node* temp = head;
    Node* front = head->next;
    Node* prev = NULL;
    while(front!=NULL){
        if(temp->data==front->data){
            if(temp==head)head = head->next;
            temp->next=NULL;
            if(prev!=NULL) prev->next=front;
            delete(temp);
            temp=front;
            front = temp->next;
        }
        else{
            prev = temp;
            front = front->next;
            temp = temp->next;
        }
    }
    return head;
    
}
int main(){
    vector<int> arr = {1,1,2};
    Node* head = changing_arr_to_LL(arr);
    head = remove_duplicates(head);
    print(head);
}