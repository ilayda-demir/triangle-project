#include <iostream>
#include "triangle.h"

main(){


 double x, y, z;

  // Cin/cout'u global İngilizce locale'e alıyoruz (nokta ondalık)
    std::locale::global(std::locale("C"));
    std::cin.imbue(std::locale("C"));
    std::cout.imbue(std::locale("C"));
 
 std:: cout<< "bana ucgeninin kenarlarini soyle sana ucgenin kim oldugunu soyleyeyim.\n";

 std::cin>> x>> y>> z;
 std::cout << "Girdigin degerler: " << x << " " << y << " " << z << "\n";

 std::string result = tri::triangleType(x, y, z);

 std::cout<< result << std::endl;

 return 0;
}