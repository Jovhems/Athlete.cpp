//
//  golf.cpp
//  athlete.cpp
//
//  Created by Jovhems Jean-Baptiste on 10/6/25.
//

#include "golf.h"

Golf::Golf() : m_clubType("") {}
Golf::Golf(const std::string& club) : m_clubType(club) {}
Golf::Golf(int height, char g) : Athlete(height, g), m_clubType("") {}

std::string Golf::getClubType() const { return m_clubType; }
void Golf::setClubType(const std::string& c) { m_clubType = c; }
