// The open data packages of the game. Only what the files here use; the name of the class is ours.
#pragma once

class ResourceManager
{
public:
    // While a saved game is loaded the objects keep the state they were saved with.
    bool IsLoadingSavedGame() const { return m_isLoadingSavedGame; }

private:
    char m_unknown00[0x20];                                            // +0x00
    bool m_isLoadingSavedGame;                                         // +0x20
};
extern ResourceManager* g_resourceManager;                             // 0x0126de9c
