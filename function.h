#pragma once
#include <cstdint>
#include <vector>
#include <cstdlib>
#include <iostream>
#include <algorithm>

namespace homework {
    void fillArray(std::vector<int>& array);
    void showArray(std::vector<int>& array);

    int& findMin(std::vector<int>& array);
    int& findMax(std::vector<int>& array);

    void sortArray(std::vector<int>& array);

    void editArray(std::vector<int>& array,uint8_t idx,int newElement);
}

#ifdef INTEGER

#define fill homework::fillArray
#define show homework::showArray

#define min homework::findMin
#define max homework::findMax

#define sort homework::sortArray
#define edit homework::editArray

#endif

