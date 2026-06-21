#ifndef GRAF_2_H
#define GRAF_2_H
#include "../graf_1/graf.h"
#include "queue"
#include "set"


class Graph_2: public GraphIncidenceMatrix {
  private:
    std::set<int> getReachableVertices(int startVertex, int maxIntermediate) {
        std::set<int> reachable;
        
        
        if (maxIntermediate < 0) {
            reachable.insert(startVertex);
            return reachable;
        }
        
        int maxPathLength = maxIntermediate + 1;
        
         
        std::queue<std::pair<int, int>> q;
        std::vector<bool> visited(n, false);
        
       
        q.push({startVertex, 0});
        visited[startVertex] = true;
        reachable.insert(startVertex);
        
        while (!q.empty()) {
            auto [currentVertex, distance] = q.front();
            q.pop();
            
            
            if (distance >= maxPathLength) {
                continue;
            }
            
            
            for (int neighbor = 0; neighbor < n; neighbor++) {
                if (adjacencyMatrix[currentVertex][neighbor] == 1 && !visited[neighbor]) {
                    visited[neighbor] = true;
                    reachable.insert(neighbor);
                    q.push({neighbor, distance + 1});
                }
            }
        }
        
        return reachable;
    }
    int cityToIndex(int cityNumber) {
        return cityNumber - 1;
    }
    
    
    int indexToCity(int index) {
        return index + 1;
    }

  public :
    void solveHeadquartersProblem(int k1, int k2, int L) {
        
        if (k1 < 1 || k1 > n || k2 < 1 || k2 > n) {
            std::cerr << "Ошибка: номера городов должны быть в диапазоне от 1 до " << n << std::endl;
            return ;
        }
        
        
        int start1 = cityToIndex(k1);
        int start2 = cityToIndex(k2);
        
       
        std::set<int> reachableFrom1 = getReachableVertices(start1, L);
        std::set<int> reachableFrom2 = getReachableVertices(start2, L);
        
        
        std::set<int> intersection;
        for (int city : reachableFrom1) {
            if (reachableFrom2.find(city) != reachableFrom2.end()) {
                intersection.insert(city);
            }
        }
        
        
        
        
        if (intersection.empty()) {
            std::cout << -1 << std::endl;
            std::cout << "Нет городов, достижимых из обеих штаб-квартир." << std::endl;
        } else {
            
            for (int cityIndex : intersection) {
                std::cout << indexToCity(cityIndex) << " ";
            }
            std::cout << std::endl;
            
            
            std::cout << "Города, достижимые из обеих штаб-квартир: ";
            for (int cityIndex : intersection) {
                std::cout << indexToCity(cityIndex) << " ";
            }
            std::cout << std::endl;
        }
        
        
        return ;
    }

};



#include "graf_2.cpp"
#endif