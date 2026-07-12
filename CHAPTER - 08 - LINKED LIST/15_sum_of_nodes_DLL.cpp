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

Node* find_tail(Node* head){
    Node* temp = head;
    while(temp!=NULL && temp->next!=NULL){
        if(temp->next->next==NULL) temp=temp->next;
        else temp = temp->next->next;
    }
    return temp;
}

vector<vector<int>> sum_of_DLL(Node* head , int sum){
    vector<vector<int>> ans ;
    vector<vector<int>> alter = {{-1,-1}};
    if(head==NULL) return alter;
    else if(head->next==NULL) return alter;
    Node* ptr1 = head ; Node* ptr2 = find_tail(head);;
    while(ptr1->data<ptr2->data){
        if(ptr1->data+ptr2->data==sum){
            ans.push_back({ptr1->data,ptr2->data});
            ptr1=ptr1->next;
            ptr2=ptr2->back;
        }
        else if(ptr1->data+ptr2->data<sum){
            ptr1 = ptr1->next;
        }
        else ptr2 = ptr2->back;
    }
    return ans;
}

int main(){
    vector<int> arr = {1,3,5,7,9,11};
    Node* head = changing_arr_to_DLL(arr);
    vector<vector<int>> ans = sum_of_DLL(head , 14);
    for (int i = 0; i < ans.size(); i++) {
    cout << ans[i][0] << " " << ans[i][1] << endl;
}
    return 0;
}