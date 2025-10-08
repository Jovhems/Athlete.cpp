//  This program demonstrates the use of object-oriented programming in C++
//  by implementing and testing classes related to athletes. It creates
//  objects from the Athlete, Tennis, and Golf classes.
//
//  Created by Jovhems Jean-Baptiste on 10/6/25.
//

#include <iostream>
#include "athlete.h"
#include "tennis.h"
#include "golf.h"
using namespace std;

int main() {
    Athlete sport(72, 140, 'M');
    cout << "Athlete: " << sport.getHeight() << " " << sport.getGender() << endl;

    Tennis martina;
    martina.setServeSpeed(100);
    martina.setGender('F');
    Tennis bjorn(150);
    bjorn.setGender('M');
    if (martina.getGender() == 'F')
        cout << "Martina serve speed: " << martina.getServerSpeed() << endl; 

    Golf woods;
    woods.setGender('M');
    woods.setClubType("Taylor Made");
    cout << "Woods uses " << woods.getClubType() << " clubs" << endl;

    Golf thitikul(64, 'F');
    thitikul.setClubType("Callaway");
    if (thitikul.getGender() == 'F')
        cout << "Thitikul uses " << thitikul.getClubType() << " clubs" << endl;

    return 0;
}
