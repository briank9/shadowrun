// What the application of Shadowrun uses of classes whose files are not built yet: the movies, and the free camera.
// The class name FlyGhost is that of the exe, all other names are ours.
#pragma once

#include "FlyGhost.h"
#include "BackgroundTasks.h"
#include "ElementalRenderTargets.h"
#include "MoviePlayer.h"
#include "SrRenderTargets.h"
#include "ElementalSnapshot.h"
#include "HUDSnapshot.h"
#include "HudRenderer.h"
#include "MultipassSnapshot.h"
#include "ViewCamera.h"

namespace Adept { class Entity; }

// A switch for the programmers, off at the start. All of them stand in a list.
class DebugSwitch;
void AddDebugSwitch(DebugSwitch* debugSwitch);                         // 0x004f6d50
void RemoveDebugSwitch(DebugSwitch* debugSwitch);                      // 0x004f69c0
class DebugSwitch
{
public:
    DebugSwitch(const char* name) : m_name(name), m_isSilent(false), m_isListed(true) { AddDebugSwitch(this); }
    ~DebugSwitch() { RemoveDebugSwitch(this); }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    static void* operator new(unsigned int size) { return ::operator new(size, g_adeptHeapReference); }

    const char* m_name;                                                // +0x00
    bool        m_isSilent;                                            // +0x04  comments under this name are not written, see Spew.cpp
    bool        m_isListed;                                            // +0x05
};

// A package of game data; ResourceManager gives out its address as a number.
class ResourcePackage
{
public:
    void LoadPreloads();                                               // 0x004871c0  what is marked for loading in advance, and waits for it
};

// Tells the menus where the picture is.
void SetMenuArea(int x, int y, int width, int height);                 // 0x00410180
// Frees what other threads have handed over for it.
struct DeletedGraphics
{
    void SetNew() { m_hasNew = true; }

    char m_unknown00[0x28];                                            // +0x00
    bool m_hasNew;                                                     // +0x28
};
void FlushDeletedGraphics(DeletedGraphics* graphics);                          // 0x004d31e0
// Writes the packages that are open into the log.
void LogOpenPackages();                                                // 0x00489b50
// Whether a game type has been loaded since the last question (a guess).
void SetGameTypeLoaded();                                              // 0x00711bd0

// Whether no file is being asked for at the moment.
bool IsLoadingDone();                                                  // 0x00474e10

namespace sr
{
}
