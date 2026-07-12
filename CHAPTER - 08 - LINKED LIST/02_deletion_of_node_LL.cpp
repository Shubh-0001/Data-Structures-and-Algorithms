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
Node* deleting_head(Node* head){
    if(head == NULL) return head;
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}
Node* deleting_tail(Node* head){
    if(head==NULL || head->next==NULL) return NULL;
    Node* temp = head ; 
    while(temp->next->next!=NULL){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
    return head;
}
Node* deleting_kth_node(Node* head , int k){
    if(head==NULL) return NULL;
    if(k==1){
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
    }
    Node* temp = head ;
    int count = 0;
    Node* prev = NULL;
    while(temp!=NULL){
        count++;
        if(count==k){
            prev->next=temp->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
Node* deleting_value(Node* head , int val){
    if(head==NULL) return NULL;
    if(head->data==val){
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
    }
    Node* temp = head ;
    Node* prev = NULL;
    while(temp!=NULL){
        if(temp->data==val){
            prev->next=temp->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
int main(){
    vector<int> arr = {3,1,12,7};
    Node* head = changing_arr_to_LL(arr);
    head = deleting_value(head , 3);
    print(head);
}