#include<iostream>
using namespace std;
template<typename t>
class Node{
  public:
     t data;
     Node *next;
   Node(){      
        next=nullptr;
     }
     Node(t val) {  
        data = val;
        next= nullptr;
    }
 };
template<typename t>
class Linkedlist{
private:
  Node <t>*head;
public: 
  Linkedlist(){
    head=nullptr;
  }

void insertathead(t v){
   Node<t> *temp=new Node<t>(v);
   temp ->next=head;
   head=temp;

}

void insertattail(t v){
     Node<t> *temp=new Node<t>(v);
     if(head==nullptr){
        head=temp;
        return ;
     }
     Node<t> *current=head;
     while(current ->next!=nullptr){
        current=current ->next;
     }
     current ->next=temp;
}

void insertafter(t key,t value){
     Node<t> *temp=head;
     while(temp!=0){
      if(temp->data==key){
         Node<t> *newnode=new Node<t>(value);
         newnode->next=temp->next;
         temp->next=newnode;
         break;
      }
      temp=temp->next;
     }    
}
void insertbefore(t key,t value){
    if(head!=0 && head->data==key){
       Node<t>*newnode=new Node<t>(value);
       newnode->next=head;
       head=newnode;
       return;
    }
   Node<t>*temp=head;
   Node<t>*prev=nullptr;
   while (temp->next!=0){
       if(temp->data==key){
         Node<t>*newnode=new Node<t>(value);
         newnode->next=temp;
         prev->next=newnode;
         break;
       }
       prev=temp;
       temp=temp->next;      
   }
}

void removehead(){
   if(head==nullptr){
      return;
   }
   Node<t>*temp=head->next;
   delete head;
   head=temp;
}

void removetail(){
   
   if(head==nullptr){
      return;
   }
   if(head->next==nullptr){
      delete head;
      head=nullptr;
      return;
   }
   Node<t> *temp=head;
   while(temp->next->next!=nullptr){

      temp=temp->next;
   }
    delete temp->next;
    temp->next=nullptr;    
   }

void removeafter(t value){
    if (head==0)
    {
      return;
    }
    Node<t> *temp=head;
    Node<t>prev=
    
}



void display() {
    Node<t>* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

};
   


int main() {
    Linkedlist<int> list;

    list.insertathead(30);
    list.insertathead(20);
    list.insertathead(10);

    list.insertattail(10);
    list.insertattail(20);
    list.insertattail(30);

    list.insertafter(20,50);

    list.insertbefore(50,40);

    list.removehead();

    list.removetail();

    cout << "Linked List after inserting at head:\n";
    list.display();
     
    return 0;
}