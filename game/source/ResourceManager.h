// The open data packages of the game. Only what the files here use; the name of the class is ours.
#pragma once

#include "ArrayList.h"
#include "ResourceId.h"
#include "SharedString.h"

namespace IO { class PackageSet; }

class ResourceManager
{
public:
    ResourceManager();                                                 // 0x00483d60
    ~ResourceManager();                                                // 0x00483e50

    virtual SharedWString GetRootFolder();                             // the other paths start here
    // The whole path of a file.
    virtual SharedWString GetPath(const SharedString& name);

    // While a saved game is loaded the objects keep the state they were saved with. It is also set while one is written.
    bool IsLoadingSavedGame() const { return m_isLoadingSavedGame; }
    void SetLoadingSavedGame(bool isLoading) { m_isLoadingSavedGame = isLoading; }

    // Returns a number for ClosePackage. The last three arguments are not understood.
    int OpenPackage(const SharedString& name, int unknown1, int unknown2, int unknown3);   // 0x004840d0
    void ClosePackage(int package);                                    // 0x004838b0
    // The package that holds a file.
    IO::PackageSet* FindPackage(const ResourceId& id);                 // 0x00483ad0
    // A critical section of Windows.
    void* GetLock() { return m_unknown04; }
    // The open packages.
    ArrayList<int>& GetPackages() { return m_packages; }

private:
    char m_unknown04[0x1c];                                            // +0x04
    bool m_isLoadingSavedGame;                                         // +0x20
    int  m_unknown24;                                                  // +0x24
    ArrayList<int> m_packages;                                         // +0x28
};
extern ResourceManager* g_resourceManager;                             // 0x0126de9c

// Whether a data package is on the list of those that must not be opened.
bool IsPackageBlocked(const SharedString& name);                       // 0x00483cf0
