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

node *insert_at_begin(node*head,int x){
  node *temp=new node(x);
  if(head==NULL){
    temp->nx=temp;
    temp->pv=temp;
    return temp;
  }

/*  if(head->nx==head){
    head->nx=temp;
    temp->nx=head;  //no need
    temp->pv=head;
    head->pv=temp;

    return temp;
  }*/
  

  temp->nx=head->nx;
  head->nx->pv=temp;

  head->nx=temp;
  temp->pv=head;

  int t=temp->data;
  temp->data=head->data;
  head->data=t;

  return head;
  
}
int main(){
  node *head=NULL;
  
 int nodes;
  cout<<"enter the no of nodes = ";
  cin>>nodes;

  for(int i=0;i<nodes;i++){
    int x;
    cout<<"enter the value that to be added to the doubly linked list at begin = ";
    cin>>x;
    
    head=insert_at_begin(head,x);

  }
  node*p=head;
  do{
    cout<<p->data<<"->";
    p=p->nx;
  }while(p!=head);

  return 0;
}
