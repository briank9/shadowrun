// A place in the code that writes into the log for programs. Only what the visits of a player use. The names are ours.
#pragma once

struct GameLogCategory;

class BinaryLogSource
{
public:
    BinaryLogSource(int level, const char* category);                  // 0x00473020

    // How often the player has been in the menu or in a match.
    void WriteNumVisits(int numVisits);                                // 0x00472330

private:
    GameLogCategory* m_category;                                       // +0x00
    int              m_level;                                          // +0x04
};
