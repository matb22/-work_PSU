#include <iostream>
#include <fstream>
#include <vector>
#include <climits>

using namespace std;

int N, Z;
vector<int> weights;
vector<int> taxes;
vector<bool> chosen;
vector<bool> bestChosen;
int bestWeight = 0;
int bestTax = INT_MAX;

void backtrack(int index, int sumWeight, int sumTax) {
    if (index == N) {
        if (sumWeight > Z) {
            if (sumTax < bestTax) {
                bestTax = sumTax;
                bestWeight = sumWeight;
                bestChosen = chosen;
            }
        }
        return;
    }

    backtrack(index + 1, sumWeight, sumTax);

    if (sumTax + taxes[index] >= bestTax) {
        return;
    }

    chosen[index] = true;
    backtrack(index + 1, sumWeight + weights[index], sumTax + taxes[index]);
    chosen[index] = false;
}

int main() {
    ifstream fin("wd7kw9.txt");
    fin >> N >> Z;

    weights.resize(N);
    taxes.resize(N);
    chosen.resize(N, false);
    bestChosen.resize(N, false);

    for (int i = 0; i < N; i++) fin >> weights[i];
    for (int i = 0; i < N; i++) fin >> taxes[i];
    fin.close();

    backtrack(0, 0, 0);

    cout << "Номера артефактов: ";
    for (int i = 0; i < N; i++) {
        if (bestChosen[i]) {
            cout << i + 1 << " ";
        }
    }
    cout << endl;
    cout << "Суммарный вес = " << bestWeight << endl;
    cout << "Налоговое бремя = " << bestTax << endl;

    return 0;
}