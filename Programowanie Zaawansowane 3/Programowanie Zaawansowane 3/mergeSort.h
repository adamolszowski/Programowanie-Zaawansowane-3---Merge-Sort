#pragma once
#include <vector>

/**
 * @brief Klasa implementujaca algorytm Merge Sort z uzyciem szablonow.
 *
 * @tparam T Typ danych przechowywanych w wektorze (int, float, double, itd.).
 */
template <typename T>
class mergeSort {
public:
    /**
     * @brief Glowwna funkcja sortujaca wektor rosnaco.
     *
     * @param arr Referencja do wektora, ktory ma zostac posortowany.
     */
    void sort(std::vector<T>& arr) {
        if (arr.size() <= 1) {        
            // Jesli rozmiar wektora jest mniejszy lub rowny 
            //1 to nic nie trzeba sortowaæ
            return;
        }
        mergeSortHelper(arr, 0, arr.size() - 1);   
        //Start rekursywnego sortowania, przekazujemy tablice, pierwszy element
        //czyli o indeksie 0, oraz indeks ostatniego elementu czyli rozmiar tablicy - 1
    }

private:

    /**
     * @brief Funkcja rekurencyjna realizujaca podzia³ tablicy na mniejsze tablice.
     *
     * @param arr Wektor z danymi
     * @param left Indeks poczatku zakresu
     * @param right Indeks konca zakresu
     */
    void mergeSortHelper(std::vector<T>& arr, int left, int right) {
        if (left >= right) {          
            return;
        }
        // jesli przekazana tablica jest jednoelementowa lub nie ma elementow
        // to przestajemy dzielic dalej i wracamy

        int middle = left + (right - left) / 2; 
        // Wyznaczamy indeks œrodkowego elementu
        mergeSortHelper(arr, left, middle);     
        // Ponownie dzielimy lewa polowke tablicy
        mergeSortHelper(arr, middle + 1, right);
        // Ponownie dzielimy prawa polowke tablicy
        merge(arr, left, middle, right);        
        // Scalanie dwóch polowek
    }

    /**
     * @brief Funkcja scalajaca dwa posortowane podwektory.
     *
     * @param arr Wektor zrodlowy
     * @param left Lewa granica
     * @param middle srodek dziel¹cy dwie czesci
     * @param right Prawa granica
     */
    void merge(std::vector<T>& arr, int left, int middle, int right) {
        std::vector<T> temp; // Tymczasowy wektor do scalenia
        int i = left;        // Poczatek lewej polowy
        int j = middle + 1;  // Poczatek prawej polowy

        // Porownujemy elementy obu polowek i wstawiamy mniejsze do temp
        while (i <= middle && j <= right) {
            if (arr[i] <= arr[j]) {
                temp.push_back(arr[i++]);
            }
            else {
                temp.push_back(arr[j++]);
            }
        }

        // Jesli zostaly elementy z lewej polowy
        while (i <= middle) {
            temp.push_back(arr[i++]);
        }

        // Jesli zostaly elementy z prawej polowy
        while (j <= right) {
            temp.push_back(arr[j++]);
        }

        // Przepisanie scalonych elementow z temp z powrotem do arr
        for (int k = 0; k < temp.size(); k++) {
            arr[left + k] = temp[k];
        }
    }
};
