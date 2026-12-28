// The AI of the world: it is above all other AI objects. Only what the files here use so far.
#pragma once

#include "AI.h"
#include "AIMap.h"

namespace gaia
{
class WorldAI : public AI
{
public:
    void AddCharacter(AI* character);                                  // 0x005c3b20, in MoverAI.cpp
    // By its name; 0 for an empty one.
    AI* FindEncounter(const SharedWString& name);                      // 0x005bbad0

    // Whether a Tree of Life stands in the area or near it.
    bool IsTreeNear(AreaOfOperation* area);                            // 0x005bc090

    bool IsPaused() const { return m_isPaused; }
    ObjectList<AI>& GetCharacters() { return m_characters; }
    bool HasGrid(int size) const { return m_map->HasGrid(size); }
    AIMap* GetMap() const { return m_map; }

private:
    bool           m_isPaused;                                         // +0x178  no AI thinks
    ObjectList<AI> m_characters;                                       // +0x17c
    char           m_unknown18C[0x234];                                // +0x18c
    AIMap*         m_map;                                              // +0x3c0
};
extern WorldAI* g_worldAI;                                             // 0x01279d80
}
