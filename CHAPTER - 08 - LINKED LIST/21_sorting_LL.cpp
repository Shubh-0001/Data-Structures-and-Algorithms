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

Node* get_middle(Node* head){
    Node* slow = head ;
    Node* fast = head;
    if(head->next==NULL) return head;
    while(fast->next!=NULL && fast->next->next!=NULL){
        fast = fast->next->next;
        slow = slow->next;
    }
    return slow ;
}

Node* merge(Node* head1 , Node* head2){
    Node* t1 = head1;
    Node* t2 = head2;
    if(head1==NULL) return head2;
    if(head2==NULL) return head1;
    Node* dummy = new Node(0);
    Node* prev = dummy;
    while(t1!=NULL && t2!=NULL){
        if(t1->data<t2->data){
            prev->next=t1;
            prev=t1;
            t1 = t1->next;
        }
        else{
            prev->next=t2;
            prev= t2;
            t2 = t2->next;
        }
    }
    if(t1)prev->next=t1;
    if(t2) prev->next=t2;
    return dummy->next;
}

Node* sort_merge(Node* head){
    if(head==NULL || head->next==NULL) return head;
    Node* middle = get_middle(head);
    Node* right = middle->next;
    middle->next=NULL;
    Node* left = head;

    left = sort_merge(left);
    right = sort_merge(right);

   return merge(left,right);
}

int main(){
    vector<int> arr = {3,5,1,6,7,2,7};
    Node* head = changing_arr_to_LL(arr);
    head = sort_merge(head);
    print(head);
}