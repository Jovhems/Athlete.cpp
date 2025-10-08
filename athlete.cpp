//
//  athlete.cpp
//  athlete.cpp
//
//  Created by Jovhems Jean-Baptiste on 10/6/25.
//

#include "athlete.h"

Athlete::Athlete() : m_height(0), m_gender('U') {}
Athlete::Athlete(int height, char g) : m_height(height), m_gender(g) {}
Athlete::Athlete(int height, int /*ignored*/, char g) : m_height(height), m_gender(g) {}

int  Athlete::getHeight() const { return m_height; }
void Athlete::setHeight(int h)  { m_height = h; }

char Athlete::getGender() const { return m_gender; }
void Athlete::setGender(char g) { m_gender = g; }
