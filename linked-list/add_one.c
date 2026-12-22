#include <stdio.h>
#include <stdlib.h>
struct node 
{
    int data;
    struct node *link;
};


//first code
struct node *add_one(struct node *head)
{
    struct node *prev=NULL;
    struct node *ptr=head;
    struct node *next=NULL;
    while(ptr!=NULL)
    {
        next=ptr->link;
        ptr->link=prev;
        prev=ptr;
        ptr=next;
    }
    ptr=prev;
    int carry=1;
    while(ptr!=NULL && carry!=0)
    {
        int sum = ptr->data+carry;
        ptr->data=sum%10;
        carry=sum/10;
        ptr=ptr->link;
    }
    if(carry!=0)
    {
        struct node *child=(struct node *)malloc(sizeof(struct node));
        if(child==NULL)
        {
            printf("memory allocation failed");
            return prev;
        }
        child->data=carry;
        child->link=NULL;
        ptr=prev;
        while(ptr->link!=NULL)
        {
            ptr=ptr->link;
        }
        ptr->link=child;
    }
    ptr=prev;
    prev=NULL;
    next=NULL;
    while(ptr!=NULL)
    {
        next=ptr->link;
        ptr->link=prev;
        prev=ptr;
        ptr=next;
    }
    return prev;
}

//second code

struct node *reverse(struct node *head)
{
    struct node *prev=NULL;
    struct node *ptr=head;
    struct node *next=NULL;
    while(ptr!=NULL)
    {
        next=ptr->link;
        ptr->link=prev;
        prev=ptr;
        ptr=next;
    }
    return prev;
}
struct node *add_one(struct node *head)
{
    if(head==NULL)
    {
        struct node *child=(struct node *)malloc(sizeof(struct node));
        if(child==NULL)
        {
            printf("memory allocation failed");
            return NULL;
        }
        child->data=1;
        child->link=NULL;
        return child;
    }
    struct node *reversed_head=reverse(head);
    struct node *ptr=reversed_head;
    int carry =1;
    while(ptr!=NULL && carry!=0)
    {
        int sum=ptr->data+carry;
        ptr->data=sum%10;
        carry=sum/10;
        ptr=ptr->link;
    }
    if(carry!=0)
    {
        struct node *child =
            (struct node *)malloc(sizeof(struct node));

        if (child == NULL)
        {
            printf("memory allocation failed");
            reverse(reversed_head);
            return head;
        }

        child->data = carry;
        child->link = NULL;

        ptr = reversed_head;  
        while (ptr->link != NULL)
        {
            ptr = ptr->link;
        }

        ptr->link = child;
    }
    return reverse(reversed_head);
}