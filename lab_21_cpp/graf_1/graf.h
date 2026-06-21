#ifndef GRAF_H
#define GRAF_H

#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

class GraphIncidenceMatrix {
private:
    friend class Graph_2 ;

    int n; 
    int m; 
    std::vector<std::vector<int>> adjacencyMatrix; 
    std::vector<std::vector<int>> incidenceMatrix; 

    
    int countEdges() {
        int edges = 0;
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) { 
                if (adjacencyMatrix[i][j] == 1) {
                    edges++;
                }
            }
        }
        return edges;
    }

   
    void buildIncidenceMatrix() {
        m = countEdges();
        
        
        incidenceMatrix.assign(n, std::vector<int>(m, 0));
        
        int edgeIndex = 0;
        
        
        for (int i = 0; i < n; i++) {
            
            for (int j = 0; j < n; j++) {
                if (i != j && adjacencyMatrix[i][j] == 1) {
                   
                    if (i < j) {
                        incidenceMatrix[i][edgeIndex] = 1;
                        incidenceMatrix[j][edgeIndex] = 1;
                        edgeIndex++;
                    }
                }
            }
        }
    }

public:
    
    bool readGraph(const std::string& filename) {
        std::ifstream inputFile(filename);
        
        if (!inputFile.is_open()) {
            std::cerr << "Ошибка: не удалось открыть файл " << filename << std::endl;
            return false;
        }
        
       
        inputFile >> n;
        
        if (n <= 0) {
            std::cerr << "Ошибка: некорректное количество вершин" << std::endl;
            return false;
        }
        
        
        adjacencyMatrix.assign(n, std::vector<int>(n, 0));
        
        
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                inputFile >> adjacencyMatrix[i][j];
               
                if (adjacencyMatrix[i][j] != 0 && adjacencyMatrix[i][j] != 1) {
                    std::cerr << "Ошибка: матрица смежности должна содержать только 0 и 1" << std::endl;
                    return false;
                }
            }
        }
        
        
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (adjacencyMatrix[i][j] != adjacencyMatrix[j][i]) {
                    std::cerr << "Предупреждение: матрица смежности не симметрична. "
                              << "Граф будет обработан как неориентированный." << std::endl;
                    
                    adjacencyMatrix[j][i] = adjacencyMatrix[i][j];
                }
            }
        }
        
        inputFile.close();
        
        
        buildIncidenceMatrix();
        
        return true;
    }
    
    
    bool writeIncidenceMatrix(const std::string& filename) {
        std::ofstream outputFile(filename);
        
        if (!outputFile.is_open()) {
            std::cerr << "Ошибка: не удалось создать файл " << filename << std::endl;
            return false;
        }
        
        
        outputFile << n << " " << m << std::endl;
        
        
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                outputFile << incidenceMatrix[i][j];
                if (j < m - 1) {
                    outputFile << " ";
                }
            }
            outputFile << std::endl;
        }
        
        outputFile.close();
        return true;
    }
    
   
    void printAdjacencyMatrix() {
        std::cout << "Матрица смежности:" << std::endl;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                std::cout << adjacencyMatrix[i][j] << " ";
            }
            std::cout << std::endl;
        }
    }
    
    void printIncidenceMatrix() {
        std::cout << "Матрица инцидентности (" << n << " x " << m << "):" << std::endl;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                std::cout << incidenceMatrix[i][j] << " ";
            }
            std::cout << std::endl;
        }
    }
    
    
    int getVerticesCount() const { return n; }
    
    
    int getEdgesCount() const { return m; }
};


#include "graf.cpp"
#endif