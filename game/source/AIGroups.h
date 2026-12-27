// The groups of AI characters: an encounter has platoons, a platoon has squads, a squad has characters.
// Only what the files here use so far.
#pragma once

#include "AI.h"

namespace gaia
{
class Platoon;

class Squad : public AI
{
public:
    void PassScriptOrder(int order);                                   // 0x005a42c0
    void MarkSquads();                                                 // 0x005a3940
    // The place of the platoon is found through a virtual function; the name is a guess.
    ObjectHandle<Platoon>* GetPlatoonHandle() { return (ObjectHandle<Platoon>*)Vf66(); }
};

class Platoon : public AI
{
public:
    Squad* FindSquad(const SharedWString& name);                       // 0x005a2f90
    void PassScriptOrder(int order);                                   // 0x005a3130
    void MarkSquads();                                                 // 0x005a31a0
};

class Encounter : public AI
{
public:
    Platoon* FindPlatoon(const SharedWString& name);                   // 0x0059bc90
    void PassScriptOrder(int order);                                   // 0x0059bdb0
    void MarkSquads();                                                 // 0x0059be20
};
}
