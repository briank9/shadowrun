// The resource manager of the game: the package "game" is in the folder "resources" beside the exe.
#pragma once

#include "ArrayList.h"
#include "ResourceManager.h"

namespace sr
{
// A place where packages are looked for. All names are ours.
class ResourceFolder
{
public:
    ResourceFolder(SharedString package, SharedString folder, bool unknown);   // 0x0071d260

private:
    SharedString m_package;                                            // +0x00
    SharedString m_folder;                                             // +0x04
    bool         m_unknown08;                                          // +0x08
};

// The name comes from the exe.
class srResourceManager : public ResourceManager
{
public:
    // It is no Node, the two do nothing.
    static void RegisterClass();                                       // 0x0071d0d0
    static void UnregisterClass();                                     // 0x0071d0e0

    srResourceManager();                                               // 0x0071d660
    ~srResourceManager();                                              // 0x0071d830

    virtual SharedWString GetRootFolder();                             // 0x0071d800
    virtual SharedWString GetPath(const SharedString& name);           // 0x0071d3b0

private:
    ArrayList<ResourceFolder*> m_folders;                              // +0x38
    float                      m_unknown48;                            // +0x48
};
extern srResourceManager* g_srResourceManager;                         // 0x01942e5c
}
