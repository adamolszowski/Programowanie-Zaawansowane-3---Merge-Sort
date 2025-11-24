#include <iostream>
#include "mergeSort.h"
#include <vector>
using namespace std;

int main() {
    mergeSort<int> sortInt;
    mergeSort<long> sortLong;
    mergeSort<float> sortFloat;
    mergeSort<double> sortDouble;

    vector<int>    v1 = { 5, 2, 8, 1 };
    vector<long>   v2 = { 100, 20, 5, 40 };
    vector<float>  v3 = { 3.14f, 1.1f, -2.5f, 0.0f };
    vector<double> v4 = { 9.99, 3.3, 7.7, 2.2 };

    cout << "===== PRZED SORTOWANIEM ===== \n";

    cout << "Nieposortowane int: ";
    for (auto x : v1) cout << x << " ";
    cout << "\n";

    cout << "Nieposortowane long: ";
    for (auto x : v2) cout << x << " ";
    cout << "\n";

    cout << "Nieposortowane float: ";
    for (auto x : v3) cout << x << " ";
    cout << "\n";

    cout << "Nieposortowane double: ";
    for (auto x : v4) cout << x << " ";
    cout << "\n\n";

    cout << "===== PO SORTOWANIU ===== \n";

    sortInt.sort(v1);
    sortLong.sort(v2);
    sortFloat.sort(v3);
    sortDouble.sort(v4);

    cout << "Posortowane int: ";
    for (auto x : v1) cout << x << " ";
    cout << "\n";

    cout << "Posortowane long: ";
    for (auto x : v2) cout << x << " ";
    cout << "\n";

    cout << "Posortowane float: ";
    for (auto x : v3) cout << x << " ";
    cout << "\n";

    cout << "Posortowane double: ";
    for (auto x : v4) cout << x << " ";
    cout << "\n";

    return 0;
}
