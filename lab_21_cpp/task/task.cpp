#include "task.h"


void Task::TaskOneImpl(){
  std::string FileName1, FileName2;
    
    
    FileName1 = "files/FileName1.txt" ;
    FileName2 = "files/FileName2.txt" ; 

    
    GraphIncidenceMatrix graph;
    
    
    if (!graph.readGraph(FileName1)) {
        std::cerr << "Ошибка при чтении графа из файла " << FileName1 << std::endl;
        return ;
    }
    
    std::cout << "Граф успешно прочитан." << std::endl;
    std::cout << "Количество вершин: " << graph.getVerticesCount() << std::endl;
    std::cout << "Количество ребер: " << graph.getEdgesCount() << std::endl;
    
  
    // graph.printAdjacencyMatrix();
    
    
    std::cout << "\nПостроенная матрица инцидентности:" << std::endl;
    graph.printIncidenceMatrix();
    
    
    if (graph.writeIncidenceMatrix(FileName2)) {
        std::cout << "Матрица инцидентности успешно записана в файл " << FileName2 << std::endl;
    } else {
        std::cerr << "Ошибка при записи матрицы инцидентности в файл " << FileName2 << std::endl;
        return ;
    }
    
    return ;
  
  


  

}


void Task::TaskTwoImpl() { 
  std::string FileName1;
    int K1, K2, L;
    FileName1 = "files/FileName.txt" ; 
    
    
    
    
    // std::cout << "Введите номер первой штаб-квартиры (K1): ";
    // std::cin >> K1;
    
    // std::cout << "Введите номер второй штаб-квартиры (K2): ";
    // std::cin >> K2;
    
    // std::cout << "Введите максимальное количество промежуточных городов (L): ";
    // std::cin >> L;
    K1=1, K2=4, L=1 ; 
    

    Graph_2 graph;
    
    
    if (!graph.readGraph(FileName1)) {
        std::cerr << "Ошибка при чтении графа из файла " << FileName1 << std::endl;
        return ;
    }
    
    std::cout << "\nГраф успешно прочитан." << std::endl;
    std::cout << "Количество городов: " << graph.getVerticesCount() << std::endl;
    std::cout << "Количество дорог: " << graph.getEdgesCount() << std::endl;
    
    
    char showMatrix;
    std::cout << "\nПоказать матрицу смежности? (y/n): ";
    std::cin >> showMatrix;
    if (showMatrix == 'y' || showMatrix == 'Y') {
        graph.printAdjacencyMatrix();
    }
    
    
    
    std::cout << "\n--- Решение задачи о разделении сфер влияния ---" << std::endl;
    
    
    graph.solveHeadquartersProblem(K1, K2, L) ; 
  return ; 
}