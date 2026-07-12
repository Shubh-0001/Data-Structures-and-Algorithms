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
    Node* dummy = new Node(0);
    dummy->next=head;
    Node* prev = dummy;
    Node* curr = head;
    while(curr!=NULL){
        bool duplicate = false;

        while(curr->next!=NULL && curr->data==curr->next->data){
            duplicate=true;
            Node* temp = curr;
            curr = curr->next;
            delete(temp);
        }
        if(duplicate){
            Node* temp = curr;
            curr = curr->next;
            delete temp;
            prev->next = curr;
        }
        else {
            prev = curr;
            curr=curr->next;
        }
    }
    return dummy->next;
}
int main(){
    vector<int> arr = {1,1,1,2,3,3};
    Node* head = changing_arr_to_LL(arr);
    head = remove_duplicates(head);
    print(head);
}