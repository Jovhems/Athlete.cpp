//
//  athlete.h
//  athlete.cpp
//
//  Created by Jovhems Jean-Baptiste on 10/6/25.
//

#ifndef ATHLETE_H
#define ATHLETE_H

class Athlete {
private:
    int  m_height;   // per UML
    char m_gender;   // per UML

public:
    Athlete();                     // UML: Athlete()
    Athlete(int height, char g);   // UML: Athlete(int, char)

    // Extra overload so the provided main() compiles (it passes 3 args).
    Athlete(int height, int /*ignored*/, char g);

    int  getHeight() const;
    void setHeight(int h);

    char getGender() const;   // UML says int, but gender is a char field
    void setGender(char g);
};

#endif //
