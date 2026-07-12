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

Node* deleting_head(Node* head){
    if(head == NULL){
        return NULL;
    }
    Node* prev = head;
    head = head->next;
    head->back = nullptr;
    prev->next = nullptr;
    delete prev;
    return head;
}


Node* deleting_tail(Node* head){
    Node* temp = head;
    Node* prev = nullptr;
    while(temp->next!=NULL){
        prev = temp ;
        temp = temp->next;
    }
    prev->next=nullptr;
    temp->back=nullptr;
    delete temp;
    return head;
}

Node* deleting_kth(Node* head , int k){
    if(head == NULL) return NULL;
    if(k==1){
    Node* prev = head;
    head = head->next;
    head->back = nullptr;
    prev->next = nullptr;
    delete prev;
    return head;
    }
    Node* temp = head;
    int count = 0 ;
    while(temp!=NULL){
        count++;
        if(count == k){
            break;
        }
        temp = temp->next;
    }
    Node* prev = temp->back;
    Node* front = temp->next;
    if(prev == NULL && front == NULL){
        delete temp;
        return head;
    }
    else if(prev == NULL){
        return deleting_head(head);
    }
    else if(front == NULL){
        return deleting_tail(head);
    }
    else{
        prev->next = front;
        front->back=prev;
        temp->next=nullptr;
        temp->back=nullptr;
        delete temp;
    }
    return head;
}

void deleting_node(Node* temp){
    Node* prev = temp->back;
    Node* front = temp->next;
    if(front==NULL){
        prev->next=nullptr;
        temp->back=nullptr;
        free(temp);
        return;
    }
    prev->next=front;
    front->back=prev;

    temp->back=nullptr;
    temp->next=nullptr;
    free(temp);
}

int main(){
    vector<int> arr = {3,1,12,7};
    Node* head = changing_arr_to_DLL(arr);
    deleting_node(head->next);
    print(head);
    return 0;
}