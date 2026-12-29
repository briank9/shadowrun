// The weapon in the hand of the player and its ammunition. It also holds the pictures of the weapons that HUDBuy shows. The name of
// the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HeapAllocator.h"
#include <vector>
#include "Dictionary.h"
#include "HUDElement.h"
#include "WeaponKind.h"

namespace sr
{
class HUDBitmap;

class HUDWeapon : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDWeapon(ClassData* classData);
    virtual ~HUDWeapon();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x00919c50
    virtual int GetNumber();                                           // 0x0091aec0

    // The pictures for HUDBuy, 0 for none.
    HUDBitmap* GetIconForCarrying(WeaponKind weapon);                  // 0x00919b90
    HUDBitmap* GetIcon(WeaponKind weapon);                             // 0x00919bd0  the first picture of what Draw shows
    HUDBitmap* GetIconForBuying(WeaponKind weapon);                    // 0x00919c10

    static NodeClassData* s_class;                                     // 0x0195a1ac

private:
    typedef std::vector<HUDBitmap*> Bitmaps;

    static HUDWeapon* Create(HandlePool pool);

    // What lies behind the picture of a weapon.
    struct Background
    {
        Vec2    m_size;                                                // +0x00
        Bitmaps m_bitmaps;                                             // +0x08
    };
    struct Icon
    {
        int     m_background;                                          // +0x00
        Bitmaps m_bitmaps;                                             // +0x04
    };
    typedef Dictionary<int, Background*, std::less<int>, HeapAllocator<std::pair<const int, Background*> > > Backgrounds;
    typedef Dictionary<WeaponKind, Icon*, std::less<WeaponKind>, HeapAllocator<std::pair<const WeaponKind, Icon*> > > Icons;
    typedef Dictionary<WeaponKind, HUDBitmap*, std::less<WeaponKind>, HeapAllocator<std::pair<const WeaponKind, HUDBitmap*> > >
        WeaponBitmaps;

    Vec2          m_bitmapPlace;                                       // +0xb0
    Vec2          m_iconPlace;                                         // +0xb8  the right edge of the picture
    Vec2          m_ammoPlace;                                         // +0xc0
    int           m_ammoColor;                                         // +0xc8  its number in the window
    double        m_flashStart;                                        // +0xd0  -1 while the ammunition does not flash
    Vec4          m_lowAmmoColor1;                                     // +0xe0  the ammunition flashes between these two
    Vec4          m_lowAmmoColor2;                                     // +0xf0
    Vec4          m_noAmmoColor;                                       // +0x100
    float         m_flashPeriod;                                       // +0x110
    Bitmaps       m_bitmaps;                                           // +0x114
    Backgrounds   m_backgrounds;                                       // +0x124
    Icons         m_icons;                                             // +0x138
    WeaponBitmaps m_carryIcons;                                        // +0x14c
    WeaponBitmaps m_buyIcons;                                          // +0x160
};
}
