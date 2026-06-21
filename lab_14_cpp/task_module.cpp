#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include <map>



void TaskOne(const std::vector<int>& V0 =  {1, 2, 2, 3}, 
                           const std::vector<std::vector<int>>& vectors = {
        {1, 2, 2, 3, 4, 5}, 
        {1, 2, 3, 4},        
        {2, 2, 2, 1, 3},     
        {1, 1, 2, 3}         
    }) {

    
      std::cout<<"v0 : \n" ; 
      for(int i = 0 ; i < V0.size() ; i++) {
        std::cout<<V0[i] <<',' ; 
      }
      std::cout<<std::endl ; 
      std::cout<<"vectors : " ; 
      
      for(int i = 0 ; i < vectors.size() ; i++) {
        std::cout<<i+1<<')' ; 
        for(int j = 0 ; j <vectors[i].size() ; j++) { 
          std::cout<<vectors[i][j] <<',' ; 
        }
        std::cout<<std::endl ; 
      }






    int N = vectors.size();
    int count = 0;
    
    
    std::multiset<int> multisetV0(V0.begin(), V0.end());
    
    
    for (int i = 0; i < N; ++i) {
        
        std::multiset<int> currentMultiset(vectors[i].begin(), vectors[i].end());
        
        
        if (std::includes(currentMultiset.begin(), currentMultiset.end(),
                          multisetV0.begin(), multisetV0.end())) {
            ++count;
        }
    }
    
    std::cout<<"\nКол-во векторов : " << count ;
}





void TaskTwo() {
    
    std::vector<int> V = {5, 1, 2, 5, 3, 1, 5, 2, 4};


    std::cout<<"vector : \n" ; 
    for(int i = 0 ; i < V.size() ; i++) {
      std::cout<<V[i] <<',' ; 
    }
    std::cout<<std::endl ; 

    
    std::map<int, int> M;

    
    for (std::vector<int>::iterator it = V.begin(); it != V.end(); ++it) {
        M[*it]++; 
    }

    
    std::cout << "Элемент : Количество повторений" << std::endl;
    
    for (std::map<int, int>::iterator it = M.begin(); it != M.end(); ++it) {
        
        std::cout << it->first << " : " << it->second << std::endl;
    }

    
}




#include <string>


void TaskThree() {
    
    std::vector<std::string> V = {"APPLE", "BANANA", "CHERRY", "DOG", "EGG", "FIG", "GRAPE"};

    
    std::multimap<char, std::string> M;

    
    for (const std::string& word : std::vector<std::string>(V.rbegin(), V.rend())) {
        if (!word.empty()) {
            char lastLetter = word.back(); 
            M.insert({lastLetter, word}); 
        }
    }

    
    std::cout << "Ключ (последняя буква) -> Слово:" << std::endl;
    for (auto pair= M.begin(); pair != M.end() ; pair++) {
        
        std::cout << (*pair).first << " : " << (*pair).second << std::endl;
    }
  
    
}