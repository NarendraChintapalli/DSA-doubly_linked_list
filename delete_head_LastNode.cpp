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

node *delete_head(node*head){
  if(head==NULL){
    return NULL;
  }
  if(head->nx==NULL){
    delete head;
    return NULL;
  }

  node *temp=head;
  head=head->nx;
  head->pv=NULL;
  delete temp;

  return head;
}

node *delete_last_node(node*head){
  if(head==NULL){
    return NULL;
  }
  if(head->nx==NULL){
    delete head;
    return NULL;
  }

  node*cur=head;
  while(cur->nx->nx!=NULL){
    cur=cur->nx;
  }
  node* del =cur->nx;
  cur->nx=NULL;
  delete del;

  return head;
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
  cout<<"before delete head"<<endl;
  while(curr!=NULL){
    cout<<curr->data<<"->";
    curr=curr->nx;
  }
  cout<<"NULL"<<endl;
  
  

  head=delete_head(head);
  node*p=head;
  cout<<"after delete head"<<endl;
  while(p!=NULL){
    cout<<p->data<<"->";
    p=p->nx;
  }
  cout<<"NULL"<<endl;  

  head=delete_last_node(head);
  node*q=head;
  cout<<"after delete last node"<<endl;
  while(q!=NULL){
    cout<<q->data<<"->";
    q=q->nx;
  }
  cout<<"NULL"<<endl;  
  return 0;

}