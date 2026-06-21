#include <iostream>

struct Node {
  int x ;
  Node* next ;
} ;
typedef Node* Pnode ;



void Add (Pnode& Last , Pnode& Head , int x ) {
  Pnode Temp ;
  if(Head == nullptr) {
    Head = new Node ;
    Last = Head ;
    Head->next = nullptr ;

  }

  else{
    Temp = new Node ;
    Last->next = Temp ;
    Last = Temp ;
    Last->next = nullptr ;

  }
  Last->x = x ;
}


void Show(Pnode Head){
  Node *Temp ;
  Temp = Head ;
  while (Temp != nullptr) {
    std::cout<<Temp->x ;
    Temp = Temp->next ;
  }
}

Node* Find (Node *Head , int find_x) {
  Node *q = Head ;
  while(q && q->x != find_x) {
    q= q->next ;
  }
  return q ;

}


void AddAfter(Pnode p , int x) {
  Pnode NewNode = new Node ;
  NewNode -> next = p->next ;
  p->next = NewNode ; 
  NewNode->x = x ;
}

void AddLast (Pnode Head , int x) { 
  Pnode Temp = Head ;
  while(Temp->next){
    Temp = Temp->next ;
  }
  Pnode NewNode = new Node ;
  NewNode ->x = x ; 
  Temp->next = NewNode ;

}



int main () {



  return 0;
}