#include <iostream>
#include "Tree.h"
#include <cstdlib>
#include <ctime>
#include <vector>
#include "check.h"



// template<typename T>
// class Node {
// protected:
//     T data;
//     Node* left;
//     Node* right;
// public :
//     Node(const T& value) : data(value), left(nullptr), right(nullptr) {}
//     template<typename U>
//     friend class BST;
// };

// template<typename T>
// class BST {
// private:
//     Node<T>* root;
    
//     // Рекурсивная вставка
//     Node<T>* insert(Node<T>* node, const T& value) {
//         if (!node) return new Node<T>(value);
        
//         if (value < node->data) {
//             node->left = insert(node->left, value);
//         } else if (value > node->data) {
//             node->right = insert(node->right, value);
//         }
//         return node;
//     }
    
//     // Рекурсивный вывод в убывающем порядке
//     void printDescending(Node<T>* node) const {
//         if (!node) return;
        
//         printDescending(node->right);  // сначала большие
//         std::cout << node->data << " "; // потом корень
//         printDescending(node->left);    // потом меньшие
//     }
    
//     // Рекурсивное удаление всех узлов (для деструктора)
//     void clear(Node<T>* node) {
//         if (!node) return;
//         clear(node->left);
//         clear(node->right);
//         delete node;
//     }
    
// public:
//     // Конструктор
//     BST() : root(nullptr) {}
    
//     // Деструктор (ВАЖНО! Освобождаем память)
//     ~BST() {
//         clear(root);
//     }
    
//     // Запрещаем копирование (чтобы избежать двойного удаления)
//     BST(const BST&) = delete;
//     BST& operator=(const BST&) = delete;
    
//     // Разрешаем перемещение
//     BST(BST&& other) noexcept : root(other.root) {
//         other.root = nullptr;
//     }
    
//     BST& operator=(BST&& other) noexcept {
//         if (this != &other) {
//             clear(root);
//             root = other.root;
//             other.root = nullptr;
//         }
//         return *this;
//     }
    
//     void insert(const T& value) {
//         root = insert(root, value);
//     }
    
//     void printDescending() const {
//         printDescending(root);
//         std::cout << std::endl;
//     }
    
//     bool isEmpty() const {
//         return root == nullptr;
//     }
// };




int GetNumber(int min_number , int max_number) { 
  int task_number;



  while (true) {
    if (!(std::cin >> task_number)) {
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      std::cerr << "Ошибка! Введите число от " <<min_number << " до " <<max_number<<" :\n";
      std::cout<<"Чтобы выйти введите '"<<0 <<"'\n>>"  ; 
      continue;
    }

    if (task_number == 0) { 
      break;
    }
    if (task_number > max_number || task_number < min_number) { 
      std::cerr << "Ошибка! Введите число от " <<min_number << " до " <<max_number<<" :\n";
      std::cout<<"Чтобы выйти введите '"<<0 <<"'\n>>"  ; 
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      continue;
    }
    
    break ;
  }
  return task_number ;
}


void RandomInt(std::vector<int>&mas) { 
    srand(time(NULL));
    for (int i = 0; i < 7; i++) {
        int num = rand() % 100;
        mas.push_back(num) ;
    }
}


BST InputMenu() { 
    // int menu_number ;
    // std::cout<<"введите номер варианта ввода дерева : \n" ;
    // std::cout<<"1)цифры от 1 до 7 умноженные на 10 и цифра 1 \n2)рандомные 6 чисел \n3)ручной ввод 5 чисел"; 
    // checkNumber validator_menu;
    // validator_menu()
    
    std::cout<<"введите номер варианта ввода дерева : \n" ;
    std::cout<<"1)рандомные 6 чисел \n2)ручной ввод 5 чисел"; 
    
    int task_number = GetNumber(1 , 2) ;
    BST test ;
    
    if (task_number == 1) { 
        std::vector<int> mas ;
        RandomInt(mas) ;
        for(int i = 0 ; i < 7 ; i++) {
            test.insert(mas[i]);
        }
    }else if(task_number == 2 ) { 
        checkNumber validator;

        for(int i = 0 ; i < 6 ; i ++) { 
            int num = validator.NumberInput();
            test.insert(num) ;
        }
    }
    else{
        std::cout<<"ввод некорректный"; 
    }

    // switch (task_number)
    // {
    // case 1:
    //     std::vector<int> mas ;
    //     RandomInt(mas) ;
    //     for(int i = 0 ; i < 7 ; i++) {
    //         test.insert(mas[i]);
    //     }
    //     break;
    
    // default:
    //     break;
    // }
    return test ;
}








void TaskOne() { 

    
    //////////
    // for(int i = 1 ; i < 7 ; i++) { 
    //     test.insert(i*10) ;
    // }
    // test.insert(1);

    


    /////////



    

    ////////////

    // checkNumber validator;

    // for(int i = 0 ; i < 6 ; i ++) { 
    //     int num = validator.NumberInput();
    //     test.insert(num) ;
    // }

    BST test =InputMenu() ;

    test.printTreeSimple() ; 
    std::cout<<std::endl ;
    test.printDescending();
}


void TaskTwo() { 
    BST test =InputMenu() ;


    test.printTreeSimple() ; 
    std::cout<<std::endl ;
    int value = test.getDepth() ; 
    std::cout<<"Глубина дерева = " << value   << std::endl  ;
    

}



void TaskThree() { 
    BST test =InputMenu() ;
    int num = 2;
    test.printTreeSimple() ; 
    std::cout<<std::endl ;

    test.printLevel(num) ;


    
}