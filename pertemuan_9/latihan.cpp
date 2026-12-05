#include <iostream>

bool bagi(int a, int b, int* hasil) {
    if(b == 0 || hasil == nullptr) {
        return false;
    }

    *hasil = a / b;
    return true;
}

int main() {

    int hasil;
    if(bagi(10, 2, &hasil)) {
        std::cout << hasil;
    }

    return 0;
}