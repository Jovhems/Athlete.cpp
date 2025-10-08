//
//  golf.h
//  athlete.cpp
//
//  Created by Jovhems Jean-Baptiste on 10/6/25.
//

#ifndef GOLF_H
#define GOLF_H

#include <string>
#include "athlete.h"

class Golf : public Athlete {
private:
    std::string m_clubType;

public:
    Golf();                          
    Golf(const std::string& club);

    
    Golf(int height, char g);

    std::string getClubType() const;
    void setClubType(const std::string& c);

    
    void setClubtype(const std::string& c) { setClubType(c); }
};

#endif
