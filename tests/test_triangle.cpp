#include <cassert>
#include <iostream>
#include "../src/triangle.h"


int main(){

    assert(tri::isInRange(1.0) == true);
    assert(tri:: isInRange(200.0) == true);
    assert(tri:: isInRange(0.9) == true);
    assert(tri:: isInRange(200.1) == false);
    assert(tri:: isInRange(250.0)== false);
    assert(tri:: isInRange( -5.3)== false);
    assert(tri:: isInRange(100.0)== true);

    assert(tri::triangleType(3.0, 3.0,3.0)== "tebriklerr, bu bir eskenar ucgen.\n" );
    assert(tri::triangleType(3.0, 4.0, 4.0)== "bir ikiz kenar ucgeniniz var efenim\n" );
    assert(tri::triangleType(3.0, 4.0, 5.0)== "tespitimce bu ucgen bir cesit kenardir.\n" );
    assert(tri::triangleType(3.0, 2.0, 1.0)== "daha bir ucgen bile olamiyor ki bu sey.\n" );
    assert(tri::triangleType(250.0, 4.0, 5.0)== "daha dogru aralikta bile degil ki bu sey.\n" );


    std::cout << "✅ All modular triangle tests passed successfully!\n";
    return 0;



}