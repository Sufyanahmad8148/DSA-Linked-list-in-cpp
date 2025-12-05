#include<iostream>
using namespace std;
template<typename t>
class Node{
public:
 t  data;
 Node<t> *next;
 Node<t> *prev;

 Node(){
  next=nullptr;
  prev=nullptr;
 }

 Node(t val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};
template <typename t>
class CDLL{
private:
  Node<t> *head;
public:
  CDLL(){
    head=nullptr; 
  }

  void insertathead(t val){
    Node<t> *temp=new Node<t>(val);
    if(head==nullptr){
        head=temp;
        head->next=temp;
        head->prev=temp;
    }
    else{

    temp->next=head;
    temp->prev=head->prev;
    head->prev->next=temp;
    head->prev=temp;
    head=temp;
  }
}

void insertattail(t val){
    Node<t>*temp=new Node<t>(val);
   if(head==nullptr){
    head=temp;
    head->next=temp;
    head->prev=temp;
    return;
   }
    temp->next=head;
    temp->prev=head->prev;
    head->prev->next=temp;
    head->prev=temp;

}

void removeathead(){
    Node<t>*temp=head;
    if(head==nullptr){
        return;
    }
    if(head->next==head){
        delete head;
        head=nullptr;
        return;
    }
    head->prev->next=head->next;
    head->next->prev=head->prev;
    head=head->next;
    delete temp;
}

void removeattail(){
    if(head==nullptr){
        return;
    }
    if(head->next==head){
        delete head;
        head=nullptr;
        return;
    }
     Node<t> *temp=head->prev;
     temp->prev->next=head;
     head->prev=temp->prev;
     delete temp;
}

bool search(t val){
    if(head==nullptr){
        return false;
    }
    Node<t> *temp=head;
    do
    {
    
      if (temp->data==val){
       return true;
      
      }
      temp=temp->next;
    }
      while(temp!=head);
    return false;
}

void update(t key,t val){
    if(head==nullptr){
        return ;
    }
    Node<t>* temp=head;
    do {
        if(temp->data==key){
          temp->data=val;
        }
        temp=temp->next;
    }
    while (temp!=head);
     
}

int countnodes(){
    if(head==nullptr){
        return 0;
    }
    Node<t>*temp=head;
    int count=0;
    do{
        count+=1; 
        temp=temp->next;
    }
    while(temp!=head);
    return count;
}

 void remove(t val){  
     if(head==nullptr){
         return;
    }
    if(head->next==head && head->data==val){
        delete head;
        head=nullptr;;
        return;
    }
    if(head->data==val){
        Node<t> *temp=head;
     head->prev->next=head->next;      
        head->next->prev=head->prev;
       
        head=head->next;
        delete temp;
        return;
    }
    Node<t>* temp=head->next;
    while(temp!=head){
        if(temp->data==val){
            temp->prev->next=temp->next;
            temp->next->prev=temp->prev;
            delete temp;
            return;
        }
        temp=temp->next;
    }
     cout << "Value " << val << " not found in list." << endl;
}

 void display(){
  if(head==nullptr){
    cout<<"List is empty"<<endl;
    return ; 
  }
  Node<t>*temp=head;
  while(true){
    cout<<temp->data<<" "<<"->";
    temp=temp->next;
    if(head==temp){
        break;
    }
  }
  cout<<"HEAD"<<endl;
 }

 void merge(CDLL<t>&list1,CDLL <t>&list2){
    Node<t>*temp1=list1.head;
    Node<t>*temp2=list2.head;
    Node<t>*tail=head;


    
     if(temp1==nullptr || temp2==nullptr){
        return;
     }
     do
     {
       if(temp1->data<temp2->data){
        tail=temp1->data;
        temp1=temp1->next;
       }
       else{
        this->data=temp2->data;
        temp2=temp2->next;
       }
     } while (temp1!=head && temp2!=head);
       
}


};
int main(){
    CDLL<int> list;
   
    list.insertathead(4);
    list.insertathead(35);
    list.insertathead(43);
    list.insertathead(22);
    list.insertattail(23);
    list.insertattail(24);
    list.update(35,56);
    list.remove(23);
    list.removeathead();
    list.removeattail();
    cout<<"Toatal no of nodes:"<< list.countnodes()<<endl;
    cout<<"element is present"<<" "<<list.search(4)<<endl;
    list.display();


}