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
int lenght_of_LL(Node* head){
    Node* temp = head;
    int count = 0 ;
    while(temp){
        temp= temp->next;
        count++;
    }
    return count;
}
int check_value_in_LL(Node* head , int val){
    Node* temp = head;
    while(temp){
        if(temp->data==val){
            return 1;
            break;
        }
        temp = temp->next;
    }
    return 0;
}
int main(){
    vector<int> arr = {3,1,12,7};
    Node* head = changing_arr_to_LL(arr);
    cout<<check_value_in_LL(head , 12);
    return 0;
}