#include "function.h"



void homework::fillArray(std::vector<int>& array) {
    for (int& i : array) {
        i = rand() % 100;
    }
}
void homework::showArray(std::vector<int>& array) {
    for (const int& i : array) {
        std::cout << i << ' ';
    }
}

int& homework::findMin(std::vector<int>& array) {
    uint8_t idx = 0;

    for (uint8_t i = 0 ; i < array.size();i++) {
        if (array.at(i) < array[idx])
            idx = i;
    }

    return array[idx];
}

int& homework::findMax(std::vector<int>& array) {
    uint8_t idx = 0;

    for (uint8_t i = 0 ; i < array.size();i++) {
        if (array.at(i) > array[idx])
            idx = i;
    }

    return array[idx];
}

void homework::sortArray(std::vector<int>& array) {
    std::sort(array.begin(),array.end());
}


void homework::editArray(std::vector<int>& array,uint8_t idx,int newElement) {
    if (idx >= array.size()) {
        std::cout << "error";
        return;
    }

    array[idx] = newElement;
}