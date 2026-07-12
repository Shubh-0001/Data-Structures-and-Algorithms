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

Node* sorted(Node* head1 , Node* head2){
    Node* dummy = new Node(0);
    Node* t1 = head1;
    Node* t2 = head2;
    Node* prev = NULL;
    if(head1==NULL) return head2;
    if(head2==NULL) return head1;
    while(t1!=NULL && t2!=NULL){
        if(t1->data <= t2->data){
            if(t1==head1 && t2==head2){
                dummy->next=t1;
            }
            else prev->next=t1;
            prev = t1;
            t1 = t1->next;
        }
        else if(t2->data < t1->data){
            if(t1==head1 && t2==head2){
                dummy->next=t2;
            }
            else prev->next=t2;
            prev = t2;
            t2 = t2->next;
        }
        if(t1==NULL){
            prev->next=t2;
            break;
        }
        if(t2==NULL){
            prev->next=t1;
            break;
        }
    }
    return dummy->next;
}

int main(){
    vector<int> arr1 = {2,4,8,10};
    vector<int> arr2 = {1,3,3,6,11,14};
    Node* head1 = changing_arr_to_LL(arr1);
    Node* head2 = changing_arr_to_LL(arr2);
    Node* head3 = sorted(head1 , head2);
    print(head3);
}