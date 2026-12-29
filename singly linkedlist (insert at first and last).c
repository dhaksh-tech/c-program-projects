#include<stdio.h>
#include<stdlib.h>
int size=0;
struct node *head=NULL;
struct node{
    int data;
    struct node *next;
};
//creating a node
struct node *create(int data){
    struct node *temp=malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    return temp;
}
//inserting at first
void insertfirst(int data){
    struct node *newnode=create(data);
    if(head==NULL){
        head=newnode;
    }
    else{
        newnode->next=head;
        head=newnode;
    }
    size++;
}
//printing values
void print(){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d-->",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
//inserting at last
void append(int data)
{
    struct node *newnode=create(data);
    if(head==NULL){
        head=newnode;
    }
    else{
        struct node *temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
        size++;
    }
}
//main function(gettig i/p from user)
void main(){
    int n;
    scanf("%d",&n);
    //insert first i/p
    for(int i=0;i<n;i++){
        int num;
        scanf("%d",&num);
        insertfirst(num);
    }
        print();
        //insert last i/p
        for(int i=0;i<n;i++){
            int num;
            scanf("%d",&num);
             append(num);
        }
        print();
}

