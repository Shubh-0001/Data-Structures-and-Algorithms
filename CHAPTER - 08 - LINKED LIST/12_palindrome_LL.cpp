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

bool palindrome(Node* head){
    Node* fast = head ;
    Node* slow = head ; 
    while(fast->next!=NULL && fast->next->next!=NULL){
        fast = fast->next->next;
        slow = slow->next;
    }
    Node* newHead = reverse_LL(slow->next);
    Node* ptr1 = head;
    Node* ptr2 = newHead;
    while(ptr2!=NULL){
        if(ptr1->data==ptr2->data){
            ptr1 = ptr1->next;
            ptr2 = ptr2->next;
        }
        else return false; 
    }
    newHead = reverse_LL(newHead);
    return true;
}

int main(){
    vector<int> arr = {1,3,7,4,7,3};
    Node* head = changing_arr_to_LL(arr);
    cout<<palindrome(head);
}