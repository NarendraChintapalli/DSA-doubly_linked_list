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

node * insert_at_end(node*head,int val){
  node *temp=new node(val);
  if(head==NULL){
    return temp;
  }

  node*p=head;
  while(p->nx!=NULL){
    p=p->nx;
  }
  p->nx=temp;
  temp->pv=p;

  return head;
}

node * reverse(node *head){
  if(head==NULL || head->nx ==NULL){
    return head;
  }

/*  node*curr=head;
  while(curr->nx!=NULL){   // method 1 
    node*temp=curr->nx;
    curr->nx=curr->pv;
    curr->pv=temp;
    
    curr=curr->pv;
  }

  curr->nx=curr->pv;
  curr->pv=NULL;
  
  return curr;
*/

  node *prevnode =NULL;
  node*curr=head;
  while(curr!=NULL){
    node*temp= curr->nx;
    curr->nx=curr->pv;
    curr->pv=temp;

    prevnode=curr;
    
    curr=temp;
  }

  return prevnode;
}

int main(){
  node *head=NULL;
  
 int nodes;
  cout<<"enter the no of nodes = ";
  cin>>nodes;

  for(int i=0;i<nodes;i++){
    int x;
    cout<<"enter the value that to be added to the doubly linked list at end = ";
    cin>>x;
    
    head=insert_at_end(head,x);

  }
  
  node *curr=head;
  cout<<"before reverse"<<endl;
  while(curr!=NULL){
    cout<<curr->data<<"->";
    curr=curr->nx;
  }
  cout<<"NULL"<<endl;


  cout<<"after reverse"<<endl;
  head=reverse(head);
  
  node*p=head;
  while(p!=NULL){
    cout<<p->data<<"->";
    p=p->nx;
  }
  cout<<"NULL"<<endl;

  return 0;
}