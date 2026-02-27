#include <bits/stdc++.h>
using namespace std;

//implementated Linked list
class Node{
    
    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};

  void insertathead(Node*& head,int d){
        
        //new node create
        Node*temp = new Node(d);
        temp->next = head;
        head = temp;
    }
    
    void insertattail(Node* tail, int d){
        //new node create
        Node*temp = new Node(d);
        tail->next = temp;
        tail = temp;
    }
    
    void insertatposition(int position , int d){
        
    }
       void print(Node*&head){
        Node* temp = head;
        while(temp!= NULL){
            cout<<temp->data<<" ";
            temp = temp -> next;
        }
        
        cout<<endl;
        
    }
    
    
int main() {
	// your code goes here
	Node* node1 = new Node(10);
	
	//head pointed at node1-
	Node*head =  node1;
	Node* tail = node1;
	print(head);
	
	insertathead(head,12);
	
	print(head);
	
	insertathead(head,15);
	
	print(head);
	
	
	insertattail(tail,13);
	
	print(tail);
	

}
