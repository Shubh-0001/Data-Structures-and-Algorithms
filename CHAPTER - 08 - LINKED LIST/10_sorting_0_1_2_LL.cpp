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

Node* sorting_LL(Node* head){
    Node* zeros = new Node(-1);
    Node* current_0 = zeros;
    
    Node* ones = new Node(-1);
    Node* current_1 = ones;

    Node* twos = new Node(-1);
    Node* current_2 = twos;
    
    Node* temp = head;
    while(temp!=NULL){
        if(temp->data==0){
            current_0->next=temp;
            current_0 = current_0->next;
        }
        else if(temp->data==1){
            current_1->next=temp;
            current_1 = current_1->next;
        }
        else if(temp->data==2){
            current_2->next=temp;
            current_2 = current_2->next;
        }
        temp = temp->next;
    }
    current_0->next=(ones->next)?ones->next:twos->next;
    current_1->next=twos->next;
    current_2->next=NULL;
    return zeros->next;
}

int main(){
    vector<int> arr = {1,0,1,2,0,2,1};
    Node* head = changing_arr_to_LL(arr);
    head = sorting_LL(head);
    print(head);
}