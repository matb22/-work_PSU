

#include "convert_to_bst.h"



Node* ListToBSTConverter::sortedListToBST(Node*& head, int start, int end) {
        if (start > end) return nullptr;
        
        int mid = start + (end - start) / 2;
        
            
        Node* left = sortedListToBST(head, start, mid - 1);
        
            
        Node* root = head;
        root->left = left;
        
        
        head = head->right;
        
        
        root->right = sortedListToBST(head, mid + 1, end);
        
        return root;
    }