//
//  tennis.cpp
//  athlete.cpp
//
//  Created by Jovhems Jean-Baptiste on 10/6/25.
//

#include "tennis.h"

Tennis::Tennis() : m_serveSpeed(0) {}
Tennis::Tennis(int speed) : m_serveSpeed(speed) {}

int  Tennis::getServeSpeed() const { return m_serveSpeed; }
void Tennis::setServeSpeed(int s)  { m_serveSpeed = s; }
