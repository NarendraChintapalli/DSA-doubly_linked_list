#include<bits/stdc++.h>
using namespace std;

struct node{
  int data;
  node *nx;
  node *pv;
  node(int x){
    data=x;
    nx=NULL;
    pv=NULL;
  }

};

node *insert_at_begin(node *head,int val){
  node *temp = new node(val);
 /*  temp->nx=head;  // method 1
  if(head!=NULL){
    head->pv=temp;
  }
  return temp; */

  if(head==NULL){
    return temp;   //method 2
  }
  temp->nx=head;
  head->pv=temp;
  return temp;
}

node *insert_at_end(node*head,int val){
  node *temp=new node(val);
  if(head==NULL){
    return temp;
  }
  node *curr = head;
  while(curr->nx!=NULL){
    curr=curr->nx;
  }
  curr->nx=temp;
  temp->pv=curr;

  return head;
}
int main(){
  node *head=NULL;
  
 int nodes;
  cout<<"enter the no of nodes = ";
  cin>>nodes;

  for(int i=0;i<nodes;i++){
    int x;
    cout<<"enter the value that to be added to the doubly linked list at begining = ";
    cin>>x;
    
    head=insert_at_begin(head,x);

  }
  
  cout<<"doubly linked list after inserting at begining"<<endl;
  node *curr=head;
  cout<<"NULL";
  while(curr!=NULL){
    cout<<"<-"<<curr->data<<"->";
    curr=curr->nx;
  }
  cout<<"NULL"<<endl;

  int value;
  cout<<"enter the value that to be added to the doubly linked list at end = ";
  cin>>value; 
  
  cout<<"doubly linked list after inserting at end"<<endl;
  head=insert_at_end(head,value);

  node* p=head;
  cout<<"NULL";
  while(p!=NULL){
    cout<<"<-"<<p->data<<"->";
    p=p->nx;
  }
  cout<<"NULL";

  return 0;

}