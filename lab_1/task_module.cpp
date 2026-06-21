#include <fstream>
#include <iostream>
#include <string> 
#include <vector>
#include <sstream>
#include <climits>
#include <iomanip>
#include <cmath>
void TaskOne() {
    std::string filename = "task_1.txt";
    
    
    std::ifstream file(filename);
    
    
    int N;
    double Z;
    file >> N >> Z;
    
    std::vector<double> weights(N);
    std::vector<int> taxes(N);
    
    // Чтение весов
    for (int i = 0; i < N; i++) {
        file >> weights[i];
    }
    
    // Чтение налогов
    for (int i = 0; i < N; i++) {
        file >> taxes[i];
    }
    
    file.close();
    
    // Для хранения лучшего решения
    std::vector<int> bestCombination;
    double bestWeight = 0;
    int bestTax = INT_MAX;
    
    // Перебор всех возможных подмножеств (2^N комбинаций)
    int totalCombinations = 1 << N; // 2^N
    
    for (int mask = 1; mask < totalCombinations; mask++) {
        double currentWeight = 0;
        int currentTax = 0;
        std::vector<int> currentItems;
        
        // Проверяем каждый бит маски
        for (int i = 0; i < N; i++) {
            if (mask & (1 << i)) {
                currentWeight += weights[i];
                currentTax += taxes[i];
                currentItems.push_back(i + 1); // +1 для вывода номеров (1-based)
            }
        }
        
        // Если вес превышает Z и налог меньше лучшего
        if (currentWeight > Z && currentTax < bestTax) {
            bestTax = currentTax;
            bestWeight = currentWeight;
            bestCombination = currentItems;
        }
    }
    
    // Вывод результатов
    if (bestCombination.empty()) {
        std::cout << "Нет подмножества с весом > " << Z << " кг" << std::endl;
    } else {
        std::cout << "Порядковые номера вещей: ";
        for (size_t i = 0; i < bestCombination.size(); i++) {
            std::cout << bestCombination[i];
            if (i < bestCombination.size() - 1) {
                std::cout << ", ";
            }
        }
        std::cout << std::endl;
        
        std::cout << "Суммарный вес: " << bestWeight << " кг" << std::endl;
        std::cout << "Общее налоговое бремя: " << bestTax << std::endl;
    }
    
    
}








void TaskTwo() {
    std::ifstream fin("task_2_in.txt");
    
    
    int N;
    fin >> N;
    
    
    std::vector<std::vector<int>> a(N, std::vector<int>(N));
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            fin >> a[i][j];
        }
    }
    fin.close();
    
  
    std::vector<std::vector<int>> dp(N, std::vector<int>(N));
    
    
    
    // первый элемент
    dp[0][N-1] = a[0][N-1];
    
    // Заполняем первую строку (движение только влево)
    for (int j = N-2; j >= 0; j--) {
        dp[0][j] = dp[0][j+1] + a[0][j];
    }
    
    // Заполняем первый столбец (движение только вниз)
    for (int i = 1; i < N; i++) {
        dp[i][0] = dp[i-1][0] + a[i][0];
    }
    
    // Заполняем остальные клетки
    for (int i = 1; i < N; i++) {
        for (int j = N-2; j >= 0; j--) {
            // Можно прийти сверху (i-1, j) или справа (i, j+1)
            dp[i][j] = std::min(dp[i-1][j], dp[i][j+1]) + a[i][j];
        }
    }
    
    // Минимальная сумма в левом нижнем углу (ответ )
    int minSum = dp[N-1][0];
    
    // Восстанавливаем путь
    std::string path;
    int i = N-1, j = 0;
    
    while (!(i == 0 && j == N-1)) {
        if (i == 0) {
            // В первой строке - только влево
            path = 'L' + path;
            j++;
        }
        else if (j == N-1) {
            // В последнем столбце - только вниз (но мы идем снизу вверх)
            path = 'D' + path;
            i--;
        }
        else {
            // Выбираем направление с меньшей стоимостью
            if (dp[i-1][j] < dp[i][j+1]) {
                path = 'D' + path;
                i--;
            } else {
                path = 'L' + path;
                j++;
            }
        }
    }
    
    std::ofstream fout("task_2_out.txt");
    fout << minSum << std::endl;
    fout << path << std::endl;
    fout.close();
    
    std::cout << "Минимальная сумма: " << minSum << std::endl;
    std::cout << "Путь: " << path << std::endl;
}


void TaskThree() { 
  
    int K, N;
    std::cout << "Введите основание системы счисления K (2-10): ";
    std::cin >> K;
    std::cout << "Введите количество разрядов N (1<N<20, N+K<26): ";
    std::cin >> N;
    
    if (K < 2 || K > 10 || N <= 1 || N >= 20 || N + K >= 26) {
        std::cout << "Некорректные входные данные!" << std::endl;
        return ;
    }
    
    std::vector<std::vector<double>> dp(N + 1, std::vector<double>(3, 0.0));
    
    dp[1][0] = K - 1;
    dp[1][1] = 0;
    dp[1][2] = 0;
    
    for (int i = 2; i <= N; i++) {
        dp[i][0] = (dp[i-1][0] + dp[i-1][1] + dp[i-1][2]) * (K - 1);
        dp[i][1] = dp[i-1][0];
        dp[i][2] = dp[i-1][1] + dp[i-1][2] * K;
    }
    
    double result = dp[N][2];
    double total = (K - 1) * std::pow(K, N - 1);
    
    std::cout << std::fixed << std::setprecision(10);
    std::cout << "Количество чисел с двумя и более подряд идущими нулями: " << result << std::endl;
    std::cout << "Общее количество N-разрядных K-ичных чисел: " << total << std::endl;
    
   

}