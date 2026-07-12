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

Node* return_kth_node(Node* temp , int k){
    k-=1;
    while(temp!=NULL && k>0){
        k--;
        temp=temp->next;
    }
    return temp;
}

Node* reverse_LL(Node* head){
    if(head == NULL || head->next==NULL) return head ;
    Node* newHead =  reverse_LL(head->next);
    Node* front = head->next;
    front->next=head;
    head->next=NULL;
    return newHead;
}


Node* reverse_node(Node* head,int k){
    if(head==NULL) return NULL;
    Node* temp = head;
    Node* prev =  NULL;
    while(temp!=NULL){
        Node* kth_node = return_kth_node(temp,k);
        if(kth_node==NULL){
            if(prev) prev->next=temp;
            break;
        }
        Node* front = kth_node->next;
        kth_node->next=NULL;
        reverse_LL(temp);
        if(temp==head){
            head=kth_node;
        }
        else{
            prev->next=kth_node;
        }
        prev = temp;
        temp = front;
    }
    return head;
}

int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,9,10};
    Node* head = changing_arr_to_LL(arr);
    head = reverse_node(head,3);
    print(head);
}