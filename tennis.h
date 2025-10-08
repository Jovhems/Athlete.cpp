//
//  tennis.h
//  athlete.cpp
//
//  Created by Jovhems Jean-Baptiste on 10/6/25.
//

#ifndef TENNIS_H
#define TENNIS_H

#include "athlete.h"

class Tennis : public Athlete {
private:
    int m_serveSpeed;

public:
    Tennis();            // UML: Tennis()
    Tennis(int speed);   // UML: Tennis(int)

    int  getServeSpeed() const; // UML: getServeSpeed(): int
    void setServeSpeed(int s);  // UML: setServeSpeed(int): void

    // Compatibility for the main() typo: getServerSpeed()
    int  getServerSpeed() const { return getServeSpeed(); }
};

#endif
