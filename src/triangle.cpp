#include "triangle.h"


namespace tri{

    bool isInRange(double side){

        return (  0 <side && side <= 200);}

    bool isItTriangle( double x, double y, double z){

        return( x+y>z && x+z>y && y+z>x);
    }

    std:: string triangleType( double x, double y, double z){

        if(!( tri::isInRange(x)&&  tri::isInRange(y) &&  tri::isInRange(z))){

            return "daha dogru aralikta bile degil ki bu sey.\n";
        }

        if( ! tri:: isItTriangle( x, y, z)){

            return "daha bir ucgen bile olamiyor ki bu sey.\n";
        } else {

            if(x==y && y==z){

                return "tebriklerr, bu bir eskenar ucgen.\n";
            }

            else if(x==y || y==z ){

                return "bir ikiz kenar ucgeniniz var efenim\n";
            }else{

                return "tespitimce bu ucgen bir cesit kenardir.\n";
            }
        }


    }
        
}