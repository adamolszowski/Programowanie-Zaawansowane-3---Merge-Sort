#include "pch.h"
#include "mergeSort.h"
#include <vector>

using std::vector;

TEST(MergeSortTest, SortedArrayRemainsSorted) {
    mergeSort<int> sorter;
    vector<int> arr = { 1, 2, 3, 4, 5 };

    sorter.sort(arr);

    EXPECT_EQ(arr, (vector<int>{1, 2, 3, 4, 5}));
}

TEST(MergeSortTest, ReverseArrayGetsSorted) {
    mergeSort<int> sorter;
    vector<int> arr = { 5,4,3,2,1 };

    sorter.sort(arr);

    EXPECT_EQ(arr, (vector<int>{1, 2, 3, 4, 5}));
}

TEST(MergeSortTest, RandomArraySortsCorrectly) {
    mergeSort<int> sorter;
    vector<int> arr = { 3,8,1,4,7,2 };

    sorter.sort(arr);

    EXPECT_EQ(arr, (vector<int>{1, 2, 3, 4, 7, 8}));
}

TEST(MergeSortTest, NegativeNumbersSortCorrectly) {
    mergeSort<int> sorter;
    vector<int> arr = { -5, -1, -10, -3 };

    sorter.sort(arr);

    EXPECT_EQ(arr, (vector<int>{-10, -5, -3, -1}));
}

TEST(MergeSortTest, MixedPositiveNegativeSortsCorrectly) {
    mergeSort<int> sorter;
    vector<int> arr = { 5, -2, 3, -1, 0 };

    sorter.sort(arr);

    EXPECT_EQ(arr, (vector<int>{-2, -1, 0, 3, 5}));
}

TEST(MergeSortTest, EmptyArrayDoesNotThrow) {
    mergeSort<int> sorter;
    vector<int> arr;

    EXPECT_NO_THROW(sorter.sort(arr));
    EXPECT_TRUE(arr.empty());
}

TEST(MergeSortTest, SingleElementArrayRemainsSame) {
    mergeSort<int> sorter;
    vector<int> arr = { 42 };

    sorter.sort(arr);

    EXPECT_EQ(arr, (vector<int>{42}));
}

TEST(MergeSortTest, DuplicatesAreSortedCorrectly) {
    mergeSort<int> sorter;
    vector<int> arr = { 4, 2, 2, 4, 1 };

    sorter.sort(arr);

    EXPECT_EQ(arr, (vector<int>{1, 2, 2, 4, 4}));
}

TEST(MergeSortTest, NegativeWithDuplicates) {
    mergeSort<int> sorter;
    vector<int> arr = { -3, -1, -1, -5, -2 };

    sorter.sort(arr);

    EXPECT_EQ(arr, (vector<int>{-5, -3, -2, -1, -1}));
}

TEST(MergeSortTest, MixedWithDuplicates) {
    mergeSort<int> sorter;
    vector<int> arr = { 3, -1, 2, -1, 3, 0 };

    sorter.sort(arr);

    EXPECT_EQ(arr, (vector<int>{-1, -1, 0, 2, 3, 3}));
}

TEST(MergeSortTest, TwoElementArraySorted) {
    mergeSort<int> sorter;
    vector<int> arr = { 5, 1 };

    sorter.sort(arr);

    EXPECT_EQ(arr, (vector<int>{1, 5}));
}

TEST(MergeSortTest, LargeArrayOver100Elements) {
    mergeSort<int> sorter;
    vector<int> arr;

    for (int i = 200; i >= 0; i--) arr.push_back(i);

    sorter.sort(arr);

    for (int i = 0; i < 201; i++) {
        EXPECT_EQ(arr[i], i);
    }
}

TEST(MergeSortTest, LargeArrayMixedSign) {
    mergeSort<int> sorter;
    vector<int> arr;

    for (int i = 100; i >= -100; i--) arr.push_back(i);

    sorter.sort(arr);

    for (int i = 0; i < 201; i++) {
        EXPECT_EQ(arr[i], -100 + i);
    }
}
