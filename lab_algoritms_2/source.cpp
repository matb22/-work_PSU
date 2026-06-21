#include <fstream>
#include <iostream>
#include <string>
#include <iomanip>
#include <stack>
#include <vector>

using namespace std;

struct TNode{
    int Data;
    TNode *Left, *Right;
};
typedef TNode* PNode;

int Trans(string str)
{
    if (str == "+") return -1;
    if (str == "-") return -2;
    if (str == "*") return -3;
    if (str == "/") return -4;
    return stoi(str);
}

char Printing(int x)
{
    if (x == -1) return '+';
    if (x == -2) return '-';
    if (x == -3) return '*';
    if (x == -4) return '/';
}

void Print(PNode Root, int level)
{
    if (Root != NULL)
    {
        Print(Root->Right, level + 1);
        for (int i = 0; i < level; i++) cout << "    ";
        if (Root->Data < 0)
            cout << Printing(Root->Data) << endl;
        else
            cout << Root->Data << endl;
        Print(Root->Left, level + 1);
    }
}

int Calc(PNode Root)
{
    if (Root == NULL) return 0;
    if (Root->Data >= 0) return Root->Data;
    switch (Root->Data)
    {
        case -1: return Calc(Root->Left) + Calc(Root->Right);
        case -2: return Calc(Root->Left) - Calc(Root->Right);
        case -3: return Calc(Root->Left) * Calc(Root->Right);
        case -4: return Calc(Root->Left) / Calc(Root->Right);
        default: return 0;
    }
}

void Del(PNode Root)
{
    if (Root != NULL)
    {
        Del(Root->Left);
        Del(Root->Right);
        delete Root;
    }
}


PNode Transform(PNode node)
{
    if (node == NULL) return NULL;
    if (node->Data >= 0) return node;

    
    node->Left = Transform(node->Left);
    node->Right = Transform(node->Right);

    
    if (node->Data == -1 || node->Data == -2) {
        
        int val = Calc(node);
        Del(node-> Left) ; 
        Del(node->Right) ; //eуу
        node->Left = node -> Right = NULL ; 
        node->Data = val;
        
    }
   

    return node;
}

int main() {
    ifstream f("3.txt");
    vector<string> tokens;
    string str;
    while (f >> str)
    {
        tokens.push_back(str);
    }
    f.close();

    
    stack<PNode> st;
    PNode Root = NULL;
    for (int i = tokens.size() - 1; i >= 0; i--) {
        int op = Trans(tokens[i]);
        PNode t = new TNode;
        t->Data = op;
        t->Left = t->Right = NULL;
        if (op >= 0) {
            st.push(t);
        } else {
            t->Left = st.top(); st.pop();   
            t->Right = st.top(); st.pop(); 
            st.push(t);
        }
    }
    if (!st.empty())
    {
        Root = st.top();
    }

    cout << "Исходное дерево:" << endl;
    Print(Root, 0);
    cout << "Значение: " << Calc(Root) << endl;

    // Убираем сложение и вычитание
    Root = Transform(Root);

    cout << "\nДерево после преобразования:" << endl;
    Print(Root, 0);
    cout << "Значение: " << Calc(Root) << endl;

    Del(Root);
    return 0;
}