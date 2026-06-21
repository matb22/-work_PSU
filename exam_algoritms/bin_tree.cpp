struct Node {
  int key ;
  Node * left , *right ;
} ; 

typedef Node *Pnode ; 


Pnode MakeTree(int mas[] , int n , int from) {
  if (n == 0 ) {
    return nullptr ;
  }
  Pnode Tree = new Node ; 
  Tree->key = mas[from] ;
  int n1 = n / 2 ;
  int n2 = n - n1 - 1 ; 
  Tree->left = MakeTree(mas , n1 , from + 1) ;
  Tree->right = MakeTree(mas , n2 , from + 1 + n1) ; 
  return Tree ;

}




int main() {


  return 1 ;
}