#include <iostream>
#include <algorithm> // std::min için bu kütüphane de kullanılabilir.

// İki tamsayıdan küçük olanı geri döndüren fonksiyon
int kucuguDondur(int a, int b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}

int main() {
    int sayi1 = 15;
    int sayi2 = 8;
    int kucuk = kucuguDondur(sayi1, sayi2);

    std::cout << "Gonderilen sayilar: " << sayi1 << " ve " << sayi2 << std::endl;
    std::cout << "Kucuk olan: " << kucuk << std::endl;

    return 0;
}