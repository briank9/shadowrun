// The open data packages of the game. Only what the files here use; the name of the class is ours.
#pragma once

#include "SharedString.h"

class ResourceManager
{
public:
    virtual void Vf00();
    // The whole path of a file.
    virtual SharedWString GetPath(const SharedString& name);

    // While a saved game is loaded the objects keep the state they were saved with. It is also set while one is written.
    bool IsLoadingSavedGame() const { return m_isLoadingSavedGame; }
    void SetLoadingSavedGame(bool isLoading) { m_isLoadingSavedGame = isLoading; }

private:
    char m_unknown04[0x1c];                                            // +0x04
    bool m_isLoadingSavedGame;                                         // +0x20
};
extern ResourceManager* g_resourceManager;                             // 0x0126de9c

// Whether a data package is on the list of those that must not be opened.
bool IsPackageBlocked(const SharedString& name);                       // 0x00483cf0
