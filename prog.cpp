#define INTEGER
#include "function.h"

int main() {
    srand(time(0));
    std::vector<int> vec(10);

    fill(vec);

    show(vec);

    std::cout << std::endl;

    std::cout << "Min: " << min(vec) << std::endl;
    std::cout << "Max: " << max(vec) << std::endl;

    sort(vec);

    show(vec);

    std::cout << std::endl;

    edit(vec,5,233);

    std::cout << std::endl;

    show(vec);
}