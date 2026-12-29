// Shows the HUD: it has the windows of up to four players at this machine and draws what their panels have ordered. All names are ours.
#pragma once

#include "GameMemory.h"
#include "ClassData.h"
#include <vector>
#include "Array.h"
#include "HeapAllocator.h"
#include "HudDrawItem.h"
#include "HUDWindow.h"
#include "ObjectHandle.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "SharedWString.h"
#include "Thread.h"
#include "Vec2.h"

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace Elemental
{
class ParameterScope;
class Snapshot;
}

namespace sr
{
class HUDElement;
class HUDPicture;
class humanPlayer;

// A critical section of Windows without the counter of Generic::Lock.
struct HudLock
{
    void Enter() { EnterCriticalSection(m_section); }
    void Leave() { LeaveCriticalSection(m_section); }

    int m_section[6];
};
class HudLockGuard
{
public:
    HudLockGuard(void* section) : m_section(section) { EnterCriticalSection(m_section); }
    ~HudLockGuard() { LeaveCriticalSection(m_section); }

private:
    void* m_section;
};

// A picture that has to be loaded.
struct PendingPicture
{
    PendingPicture(HUDPicture* picture) : m_picture(picture) {}

    HUDPicture* m_picture;
};

struct QuadVertex
{
    Vec3     m_place;
    unsigned m_color;                                                  // alpha, red, green, blue
    Vec2     m_texture;
};

class HudRenderer
{
public:
    enum { kNumVariants = 7 };

    static void Create();                                              // 0x006fb420
    static void Destroy();                                             // 0x006fb470

    HudRenderer();                                                     // 0x006faae0
    ~HudRenderer();                                                    // 0x006fa5b0

    // The data package with the files of the HUD for the size of the screen.
    int OpenPackage(bool isMouse);                                     // 0x006f8800
    void ClosePackage();                                               // 0x006f7680

    // Which file of a list is for the size of the screen and the controls of the player: 0, or 4 for mouse and keyboard, 5 and 6 are
    // the same for a small screen. When it is missing the next one.
    int ChooseVariant(const Array<ResourceId>& files, humanPlayer* player);   // 0x006f88f0
    // list: the file with the numbers of the files. 0 when there is none.
    HUDElement* LoadElement(const ResourceId& list, humanPlayer* player);   // 0x006f9c40
    HUDWindow* LoadWindow(const ResourceId& list, humanPlayer* player);     // 0x006f9e40

    void AddWindow(HUDWindow* window);                                 // 0x006faf50
    void SetNumPlayers(int count);                                     // 0x006f9260
    // The argument is not used.
    void UpdateScreenSize(int unused);                                 // 0x006f9bd0
    void ReleaseWindows();                                             // 0x006f89b0
    void Clear();                                                      // 0x006fa1f0

    // The HUD of the first player at this machine that has one.
    HUDWindow* GetFirstWindow();                                       // 0x00442090
    void SetVisible(bool isVisible);                                   // 0x006f8a20
    // To all windows, see HUDWindow.
    void AddMessage(int area, const SharedWString& text, bool unknown, double duration);   // 0x006f8a90
    void ClearMessages(int area);                                      // 0x006f8b10
    void DrawWindows();                                                // 0x006f8b80

    // A new empty order, and the way to hand it over for the next picture.
    HudDrawItem* NewItem();                                            // 0x006fb5a0
    void AddItem(HudDrawItem* item);                                   // 0x006fb520
    // From here on the orders of the last time are drawn, and new ones are collected.
    void SwapItems();                                                  // 0x006fb6f0
    void Render(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x006fb030

    // The pictures are loaded when the HUD is drawn the next time.
    void AddPendingPicture(HUDPicture* picture);                       // 0x006fb7b0
    void RemovePendingPicture(HUDPicture* picture);                    // 0x006fa680

    // The size of a point of the screen in the space from -1 to 1.
    Vec2 GetPointSize() const;                                         // 0x006f7e60
    // From -1 to 1, as the graphics card wants it, to the screen.
    Vec2 FromClipSpace(const Vec2& point);                             // 0x006f7f50
    // The layout is made for a wide screen; a small one shows it without moving parts to the edges.
    bool IsSmallScreen() const { return m_isSmallScreen; }

private:
    enum { kNumWindows = 4, kNumRingSteps = 100, kNoVariant = kNumVariants };
    typedef std::vector<HudDrawItem*, HeapAllocator<HudDrawItem*> > Items;
    typedef std::vector<PendingPicture, HeapAllocator<PendingPicture> > Pictures;

    void PlaceWindow(int number);                                      // 0x006f8610
    void DrawQuad(Elemental::Snapshot* snapshot, HudDrawItem* item, Elemental::ParameterScope* scope);   // 0x006f92e0
    void DrawRing(Elemental::Snapshot* snapshot, HudDrawItem* item, Elemental::ParameterScope* scope);   // 0x006f8c50
    void SetVertex(QuadVertex& vertex, const HudDrawItem* item, int corner);
    void FreeItem(HudDrawItem* item);                                  // 0x006fb4a0
    Items& GetFinishedItems() { return (&m_items[1])[-m_currentItems]; }
    Vec3 ToClipSpace(const Vec2& point)
    {
        Vec3 out;
        out.x = (point.x - 0.5) / (m_width * 0.5) - 1.0;
        out.y = (m_height - (point.y - 0.5)) / (m_height * 0.5) - 1.0;
        out.z = 1.0f;
        return out;
    }

    ObjectHandle<HUDWindow> m_windows[kNumWindows];                    // +0x00
    int              m_package;                                        // +0x10  0: none is open
    int              m_numPlayers;                                     // +0x14
    float            m_width;                                          // +0x18  of the screen
    float            m_height;                                         // +0x1c
    int              m_variant;                                        // +0x20  kNoVariant: ChooseVariant has to look for it
    bool             m_isSmallScreen;                                  // +0x24
    Pictures         m_pendingPictures;                                // +0x28
    Items            m_items[2];                                       // +0x38
    HudLock          m_lock;                                           // +0x58  for all lists
    // The list that collects. The thread of the game collects with AddItem, the one that draws changes it in SwapItems and reads it in Render.
    volatile int     m_currentItems;                                   // +0x70
    Items            m_freeItems;                                      // +0x74
    ObjectList<HUDWindow> m_newWindows;                                // +0x84  their fonts are not loaded yet
    int              m_currentPlayer;                                  // +0x94
    Array<Vec2>      m_ringPoints;                                     // +0x98  the strip of triangles of a ring: how far around, inside or outside
};
extern HudRenderer* g_hudRenderer;                                     // 0x01942c18
}

// This name is a guess: without decals and without the HUD, only the first files of the HUD count.
extern bool g_isDedicatedServer;                                       // 0x01942c0c
