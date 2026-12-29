// One of the three places for magic, tech and things that the player has at hand: its picture, how far it is loaded and what it
// costs. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HeapAllocator.h"
#include <vector>
#include "HUDElement.h"

namespace sr
{
class HUDBitmap;

class HUDControl : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDControl(ClassData* classData);
    virtual ~HUDControl();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x00913d60
    virtual int GetNumber();                                           // 0x00915620

    static NodeClassData* s_class;                                     // 0x0195a1a8

private:
    typedef std::vector<HUDBitmap*> Bitmaps;

    static HUDControl* Create(HandlePool pool);

    enum State { kClosed, kClosing, kOpen, kOpening };

    struct Part
    {
        Part() {}
        // The original surely has none; its Vec2 copies the two numbers one by one.
        Part& operator=(const Part& other)
        {
            m_closedPlace.Set(other.m_closedPlace);
            m_openPlace.Set(other.m_openPlace);
            m_isOnlyOpen = other.m_isOnlyOpen;
            m_hasName = other.m_hasName;
            m_hasStatus = other.m_hasStatus;
            m_unknown14 = other.m_unknown14;
            m_unknown18 = other.m_unknown18;
            m_unknown1C = other.m_unknown1C;
            m_unknown20 = other.m_unknown20;
            m_unknown24 = other.m_unknown24;
            m_unknown28 = other.m_unknown28;
            m_unknown2C = other.m_unknown2C;
            m_unknown30 = other.m_unknown30;
            m_bitmaps = other.m_bitmaps;
            return *this;
        }

        Vec2    m_closedPlace;                                         // +0x00
        Vec2    m_openPlace;                                           // +0x08
        bool    m_isOnlyOpen;                                          // +0x10
        bool    m_hasName;                                             // +0x11
        bool    m_hasStatus;                                           // +0x12  the picture, the bar and the points
        float   m_unknown14;                                           // +0x14
        float   m_unknown18;                                           // +0x18
        float   m_unknown1C;                                           // +0x1c
        float   m_unknown20;                                           // +0x20
        float   m_unknown24;                                           // +0x24
        float   m_unknown28;                                           // +0x28
        float   m_unknown2C;                                           // +0x2c
        float   m_unknown30;                                           // +0x30
        Bitmaps m_bitmaps;                                             // +0x34
    };
    typedef std::vector<Part> Parts;

    int     m_slot;                                                    // +0xb0  of the player, 3 for none
    float   m_openTime;                                                // +0xb4
    float   m_closeTime;                                               // +0xb8
    int     m_font;                                                    // +0xbc
    Vec2    m_unknownC0;                                               // +0xc0
    int     m_unknownC8;                                               // +0xc8
    int     m_unknownCC;                                               // +0xcc
    // The numbers are for HUDWindow::GetColor.
    int     m_barColor;                                                // +0xd0
    int     m_missingColor;                                            // +0xd4  of the points that the player lacks
    int     m_pointColor;                                              // +0xd8
    int     m_readyColor;                                              // +0xdc
    int     m_activeColor;                                             // +0xe0
    int     m_notReadyColor;                                           // +0xe4
    Vec2    m_barPlace;                                                // +0xe8
    Vec2    m_barSize;                                                 // +0xf0
    Vec2    m_iconPlace;                                               // +0xf8
    Vec2    m_iconSize;                                                // +0x100
    Vec2    m_pointsPlace;                                             // +0x108
    Vec2    m_pointSize;                                               // +0x110
    float   m_gap;                                                     // +0x118  between two points
    Vec2    m_unknown11C;                                              // +0x11c
    int     m_unknown124;                                              // +0x124
    int     m_unknown128;                                              // +0x128
    Bitmaps m_techPoint;                                               // +0x12c
    Bitmaps m_magicPoint;                                              // +0x13c
    Bitmaps m_itemPoint;                                               // +0x14c
    Parts   m_parts;                                                   // +0x15c
    int     m_state;                                                   // +0x16c
    double  m_lastTime;                                                // +0x170
    float   m_timeLeft;                                                // +0x178  of the state
    float   m_unknown17C;                                              // +0x17c
    bool    m_isUnknown180;                                            // +0x180
};
}
