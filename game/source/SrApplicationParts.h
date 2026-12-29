// What the application of Shadowrun uses of classes whose files are not built yet: the movies, the free camera and the pictures of a
// frame. The class names FlyGhost, HUDSnapshot and MultipassSnapshot are those of the exe, all other names are ours.
#pragma once

#include "BackgroundTasks.h"
#include "ElementalRenderTargets.h"
#include "ElementalSnapshot.h"
#include "HudRenderer.h"
#include "ViewCamera.h"

namespace Adept { class Entity; }

// A switch for the programmers, off at the start. All of them stand in a list.
class DebugSwitch;
void AddDebugSwitch(DebugSwitch* debugSwitch);                         // 0x004f6d50
void RemoveDebugSwitch(DebugSwitch* debugSwitch);                      // 0x004f69c0
class DebugSwitch
{
public:
    DebugSwitch(const char* name) : m_name(name), m_isOn(false), m_isListed(true) { AddDebugSwitch(this); }
    ~DebugSwitch() { RemoveDebugSwitch(this); }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    static void* operator new(unsigned int size) { return ::operator new(size, g_adeptHeapReference); }

    const char* m_name;                                                // +0x00
    bool        m_isOn;                                                // +0x04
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

// Shows the movies that fill the whole screen.
class MoviePlayer
{
public:
    void Close();                                                      // 0x007318b0
    unsigned GetPicture();                                             // 0x00731870  the number of the one that is shown
    void ReleaseGraphics();                                            // 0x00732220  before the graphics card is reset
    bool RestoreGraphics();                                            // 0x00732290
    bool ShowNextPicture();                                            // 0x00732300  false when the movie is over
};
extern MoviePlayer* g_moviePlayer;                                     // 0x01943528

namespace sr
{
// The pictures of this game that can be drawn into.
class srRenderTargetManager : public Elemental::RenderTargetManager
{
public:
    void CreateTargets(int unknown, int width, int height, bool isFullScreen); // 0x00732e60
};

// A camera that flies on its own, for the programmers.
class FlyGhost : public CameraController
{
public:
    static void* operator new(unsigned int size) { return ::operator new(size); }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    FlyGhost(bool unknown);                                            // 0x007c0b60
    void Follow(Adept::Entity* entity);                                // 0x007c27e0

    bool m_isOn;                                                       // +0x04
    char m_unknown05[0x84];                                            // +0x05
    bool m_unknown89;                                                  // +0x89
    bool m_unknown8A;                                                  // +0x8a
    char m_unknown8B[0x325];                                           // +0x8b
};

// What is drawn for one player.
class MultipassSnapshot : public Elemental::Snapshot
{
public:
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    MultipassSnapshot(int numCommands, int unknown1, int unknown2, int unknown3, int unknown4, int unknown5); // 0x007ccaa0
    virtual ~MultipassSnapshot();                                      // 0x007cc630

    int m_unknown2F0[0x58];                                            // +0x2f0
};

// What is drawn for the HUD.
class HUDSnapshot : public Elemental::Snapshot
{
public:
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    HUDSnapshot(int numCommands, int unknown1, int unknown2, int unknown3, int unknown4); // 0x007c9b00
    virtual ~HUDSnapshot();

    int m_unknown2F0[4];                                               // +0x2f0
};
}
