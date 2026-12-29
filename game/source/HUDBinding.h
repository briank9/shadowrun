// The selection wheel for magic, tech and things to throw. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HUDElement.h"
#include "ResourceId.h"
#include "SharedWString.h"
#include "Vec2.h"
#include "Vec4.h"
#include <vector>

namespace sr
{
class HUDBitmap;

class HUDBinding : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDBinding(ClassData* classData);
    virtual ~HUDBinding();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Opens the wheel at the first page, or closes it, with a sound.
    virtual void SetVisible(bool isVisible);                           // 0x00912640
    virtual void Draw();                                               // 0x00911a70
    // The direction chooses an entry; one that leads to another page opens it at once.
    virtual bool OnStickMoved(float x, float y, bool isMouse);          // 0x0090e2e0
    virtual bool OnMouseMoved(float x, float y, bool isMouse);          // 0x0090f240
    virtual bool OnButton(int button, float unknown1, float unknown2, bool isUnknown3);   // 0x0090efd0
    virtual int GetNumber();                                           // 0x00911670
    virtual int GetLayerColor();                                       // 0x00911660

    // The middle of the ring in the window.
    Vec2 GetScreenPosition();                                          // 0x0090e640
    // Whether the wheel is closed, nothing is chosen or it shows the first page.
    bool IsWithoutAbility();                                           // 0x0090e040
    // The ability that is chosen in the wheel, -1 for none, and whether there is one.
    bool HasMagic();                                                   // 0x0090e060
    bool HasTech();                                                    // 0x0090e0a0
    bool HasItem();                                                    // 0x0090e0e0
    int GetMagic();                                                    // 0x0090e120
    int GetTech();                                                     // 0x0090e160
    int GetItem();                                                     // 0x0090e1a0
    void SetUnknownC3(bool value);                                     // 0x0090e1e0
    bool IsAtFirstPage();                                              // 0x0090e1f0
    void PlayAssignSound();                                            // 0x0090e250
    void PlayRemoveSound();                                            // 0x0090e2c0
    // The product of its own size at +0x188 and the first scale of the panel.
    // INLINE: 0076a270 ?GetRadius@HUDBinding@sr@@QBEMXZ
    float GetRadius() const { float radius = m_radius * m_scale.x; return radius; }

    bool IsMagicSelected();                                            // 0x0090e060
    bool IsItemSelected();                                             // 0x0090e0a0
    bool IsTechSelected();                                             // 0x0090e0e0
    int  GetSelectedMagic();                                           // 0x0090e120
    int  GetSelectedTech();                                            // 0x0090e160
    int  GetSelectedItem();                                            // 0x0090e1a0
    bool IsNothingSelected();                                          // 0x0090e1f0
    void ConfirmSelection();                                           // 0x0090e250
    void ClearSelection();                                             // 0x0090e2c0

    static NodeClassData* s_class;                                     // 0x0195a1a4

private:
    typedef std::vector<HUDBitmap*> Bitmaps;
    static HUDBinding* Create(HandlePool pool);

    struct Angle
    {
        Angle(float angle) : m_angle(angle) {}
        Angle(const Angle& other) : m_angle(other.m_angle) {}

        float m_angle;
    };
    struct __declspec(align(16)) Color
    {
        float x, y, z, w;
    };
    struct Entry
    {
        int           m_page;                                          // +0x00  that it leads to, -1 for none
        SharedWString m_name;                                          // +0x04
        Vec4          m_color;                                         // +0x10
        int           m_tech;                                          // +0x20  -1 for none, like the next two
        int           m_magic;                                         // +0x24
        int           m_item;                                          // +0x28
    };
    struct Page
    {
        const wchar_t* m_name;                                         // +0x00
        Color          m_color;                                        // +0x10  of the name
        int            m_numEntries;                                   // +0x20
        Entry*         m_entries;                                      // +0x24
        float          m_angle;                                        // +0x28  of the first entry
    };
    // What the player can do with an entry.
    struct EntryState
    {
        bool m_isOwned;                                                // +0x00
        bool m_lacksEssence;                                           // +0x01
        bool m_isMagicBusy;                                            // +0x02
        bool m_isUsedUp;                                               // +0x03
        int  m_count;                                                  // +0x04  of things to throw
    };

    static Entry s_firstEntries[18];                                   // 0x01105ca0
    static Entry s_techEntries[7];                                     // 0x01106000
    static Entry s_magicEntries[7];                                    // 0x01106150
    static Page  s_pages[3];                                           // 0x011062a0

    void Rotate(float x, float y, Vec2& result, float angle);          // 0x0090e5d0
    void GetEntryState(const Entry& entry, EntryState& state);         // 0x00910af0
    // Asks the settings of the character for the names of the entries.
    void LoadNames();                                                  // 0x00911680
    // Tells why the entry that was chosen with the mouse cannot be used.
    void DrawMessage();                                                // 0x00910c50
    // A part of the ring with the picture, the points and the name of its entry. Left out, it is not matched yet.
    void DrawSegment(const Vec2& place, Angle angle, bool isChosen, bool isOwned, const Entry& entry);   // 0x0090f600
    bool IsMagicChosen() const
    {
        if (m_entry == -1)
            return false;
        return s_pages[m_page].m_entries[m_entry].m_magic != -1;
    }
    __forceinline void OpenPage(int page)
    {
        int& entry = m_entry;
        entry = -1;
        m_page = page;
        m_choiceTime = 0.0;
    }

    int           m_page;                                              // +0xb0  number in s_pages
    int           m_entry;                                             // +0xb4  the chosen one, -1 for none
    double        m_choiceTime;                                        // +0xb8  when it was chosen, 0 for none
    bool          m_hasNames;                                          // +0xc0
    bool          m_isTechChosen;                                      // +0xc1  with the mouse
    bool          m_isMagicChosen;                                     // +0xc2  the same
    bool          m_isUnknownC3;                                       // +0xc3  the name is not known
    float         m_unknownC4;                                         // +0xc4  a time that adds up while m_isUnknownC3 is not set
    double        m_drawTime;                                          // +0xc8
    Vec2          m_mousePlace;                                        // +0xd0
    int           m_layerColor;                                        // +0xd8  for GetLayerColor
    Vec2          m_backgroundPlace;                                   // +0xdc
    Vec2          m_titlePlace;                                        // +0xe4
    Bitmaps       m_background;                                        // +0xec
    Vec2          m_middlePlace;                                       // +0xfc
    Bitmaps       m_chosenMiddle;                                      // +0x104  when an entry is chosen
    Bitmaps       m_middle;                                            // +0x114  when none is chosen
    Vec2          m_unknown124;                                        // +0x124
    Bitmaps       m_unknown12C;                                        // +0x12c
    Vec2          m_unknown13C;                                        // +0x13c
    Bitmaps       m_unknown144;                                        // +0x144
    float         m_unknown154;                                        // +0x154
    Vec2          m_unknown158;                                        // +0x158
    Vec2          m_unknown160;                                        // +0x160
    Bitmaps       m_unknown168;                                        // +0x168
    Vec2          m_unknown178;                                        // +0x178
    Vec2          m_center;                                            // +0x180  of the ring
    float         m_radius;                                            // +0x188
    Bitmaps       m_segment;                                           // +0x18c
    Bitmaps       m_unknown19C;                                        // +0x19c
    Bitmaps       m_unknown1AC;                                        // +0x1ac
    Bitmaps       m_unknown1BC;                                        // +0x1bc
    int           m_unknown1CC;                                        // +0x1cc
    int           m_unknown1D0;                                        // +0x1d0
    int           m_unknown1D4;                                        // +0x1d4
    int           m_unknown1D8;                                        // +0x1d8
    int           m_unknown1DC;                                        // +0x1dc
    int           m_unknown1E0;                                        // +0x1e0
    int           m_unknown1E4;                                        // +0x1e4
    int           m_unknown1E8;                                        // +0x1e8
    int           m_unknown1EC;                                        // +0x1ec
    Vec2          m_unknown1F0;                                        // +0x1f0
    Vec2          m_unknown1F8;                                        // +0x1f8
    Vec2          m_unknown200;                                        // +0x200
    Vec2          m_unknown208;                                        // +0x208
    float         m_unknown210;                                        // +0x210
    float         m_unknown214;                                        // +0x214
    Bitmaps       m_unknown218;                                        // +0x218
    Bitmaps       m_unknown228;                                        // +0x228
    Bitmaps       m_unknown238;                                        // +0x238
    Vec2          m_messagePlace;                                      // +0x248  see DrawMessage
    Bitmaps       m_messageBitmaps;                                    // +0x250
    Vec2          m_messageTextPlace;                                  // +0x260
    int           m_messageFont;                                       // +0x268
    int           m_messageColor;                                      // +0x26c  for HUDWindow::GetColor
    SharedWString m_startSound;                                        // +0x270
    SharedWString m_endSound;                                          // +0x274
    SharedWString m_magicSound;                                        // +0x278  an entry with a magic is chosen
    SharedWString m_otherSound;                                        // +0x27c  any other entry
    SharedWString m_assignSound;                                       // +0x280  see PlayAssignSound
    SharedWString m_emptySound;                                        // +0x284  the same without a tech
    SharedWString m_removeSound;                                       // +0x288
    ResourceId    m_firstItem;                                         // +0x290  the things to throw
    ResourceId    m_secondItem;                                        // +0x298
    Vec4          m_unknown2A0;                                        // +0x2a0
    Vec4          m_unknown2B0;                                        // +0x2b0
    Vec4          m_unknown2C0;                                        // +0x2c0
};
}
