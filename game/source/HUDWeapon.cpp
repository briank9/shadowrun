// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDWeapon.cpp - the name comes from the class, the exe does not give the original one away.
// The picture of the weapon in the hand and its ammunition. The functions are at 0x00916450-0x0091b981 in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDWeapon.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDBitmap.h"
#include "HUDWindow.h"
#include "SharedWString.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "Stream.h"
#include "WeaponModel.h"

namespace sr
{
NodeClassData* HUDWeapon::s_class;

static const unsigned short s_versions[] = { 0, 1, 5, 6 };             // 0x00f5f0c8

// FUNCTION: 00916490 ?UnregisterClass@HUDWeapon@sr@@SAXXZ
void HUDWeapon::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00919230 ?Save@HUDWeapon@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDWeapon::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_bitmapPlace);
        IO::WriteValue(stream, m_iconPlace);
        IO::WriteValue(stream, m_ammoPlace);
        IO::WriteValue(stream, m_ammoColor);
        stream->WriteBytes(&m_lowAmmoColor1, sizeof(m_lowAmmoColor1));
        stream->WriteBytes(&m_lowAmmoColor2, sizeof(m_lowAmmoColor2));
        stream->WriteBytes(&m_noAmmoColor, sizeof(m_noAmmoColor));
        IO::WriteValue(stream, m_flashPeriod);
        int count = m_bitmaps.size();
        IO::WriteValue(stream, count);
        for (int i = 0; i < count; ++i)
            m_bitmaps[i]->SaveWithLength(stream, errors);
        int size = m_backgrounds.GetCount();
        IO::WriteValue(stream, size);
        Backgrounds::Iterator backgroundPlace;
        for (backgroundPlace = m_backgrounds.BeginByCall(); !backgroundPlace.IsAtEnd(); ++backgroundPlace)
        {
            Background* background = backgroundPlace.GetValue();
            IO::WriteValue(stream, backgroundPlace.GetKey());
            IO::WriteValue(stream, background->m_size);
            count = background->m_bitmaps.size();
            IO::WriteValue(stream, count);
            for (int k = 0; k < count; ++k)
                background->m_bitmaps[k]->SaveWithLength(stream, errors);
        }
        size = m_icons.GetCount();
        IO::WriteValue(stream, size);
        Icons::Iterator iconPlace;
        for (iconPlace = m_icons.BeginByCall(); !iconPlace.IsAtEnd(); ++iconPlace)
        {
            Icon* icon = iconPlace.GetValue();
            stream->WriteBytes(&iconPlace.GetKey(), sizeof(WeaponKind));
            IO::WriteValue(stream, icon->m_background);
            count = icon->m_bitmaps.size();
            IO::WriteValue(stream, count);
            for (int k = 0; k < count; ++k)
                icon->m_bitmaps[k]->SaveWithLength(stream, errors);
        }
        int number = m_carryIcons.GetCount();
        IO::WriteValue(stream, number);
        WeaponBitmaps::Iterator carryPlace;
        for (carryPlace = m_carryIcons.BeginByCall(); !carryPlace.IsAtEnd(); ++carryPlace)
        {
            stream->WriteBytes(&carryPlace.GetKey(), sizeof(WeaponKind));
            carryPlace.GetValue()->SaveWithLength(stream, errors);
        }
        number = m_buyIcons.GetCount();
        IO::WriteValue(stream, number);
        WeaponBitmaps::Iterator buyPlace;
        for (buyPlace = m_buyIcons.BeginByCall(); !buyPlace.IsAtEnd(); ++buyPlace)
        {
            stream->WriteBytes(&buyPlace.GetKey(), sizeof(WeaponKind));
            buyPlace.GetValue()->SaveWithLength(stream, errors);
        }
    }
}

// 0 for a place that Find has not found.
template <class Iterator>
static inline HUDBitmap* GetBitmap(const Iterator& i)
{
    if (i.IsNowhere())
        return 0;
    return i.GetValue();
}

// FUNCTION: 00919b90 ?GetIconForCarrying@HUDWeapon@sr@@QAEPAVHUDBitmap@2@W4WeaponKind@2@@Z
HUDBitmap* HUDWeapon::GetIconForCarrying(WeaponKind weapon) { return GetBitmap(m_carryIcons.FindByCall(weapon)); }

template <class Iterator>
static inline HUDBitmap* GetFirstBitmap(const Iterator& i)
{
    if (i.IsNowhere())
        return 0;
    return i.GetValue()->m_bitmaps[0];
}

// FUNCTION: 00919bd0 ?GetIcon@HUDWeapon@sr@@QAEPAVHUDBitmap@2@W4WeaponKind@2@@Z
HUDBitmap* HUDWeapon::GetIcon(WeaponKind weapon) { return GetFirstBitmap(m_icons.FindByCall(weapon)); }

// FUNCTION: 00919c10 ?GetIconForBuying@HUDWeapon@sr@@QAEPAVHUDBitmap@2@W4WeaponKind@2@@Z
HUDBitmap* HUDWeapon::GetIconForBuying(WeaponKind weapon) { return GetBitmap(m_buyIcons.FindByCall(weapon)); }

// The picture of the weapon on its background and "rounds in the clip/in reserve". The numbers flash when the clip is nearly empty,
// and have a color of their own when there is no ammunition at all.
// FUNCTION: 00919c50 ?Draw@HUDWeapon@sr@@UAEXXZ
void HUDWeapon::Draw()
{
    HUDElement::Draw();
    if (!m_isVisible)
        return;
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!player)
        return;
    Biped* biped = player->GetBiped().Get();
    if (!biped)
        return;
    const ObjectHandle<Weapon>* hand = biped->GetWeaponInHand();
    if (!hand)
        return;
    Weapon* weapon = hand->Get();
    if (!weapon)
        return;
    WeaponModel* model = ((const NodeReference<WeaponModel>&)weapon->GetModelReference()).GetByCall();
    Vec2 scale;
    scale.Set(m_scale);
    Vec2 origin;
    GetPlace(origin);
    Vec2 place;
    place.x = m_bitmapPlace.x + origin.x;
    place.y = m_bitmapPlace.y + origin.y;
    for (unsigned i = 0; i < m_bitmaps.size(); ++i)
        m_bitmaps[i]->Draw(place, scale, m_window, kHUDStart, kHUDStart, -1.0f);
    Icons::Iterator iconPlace;
    iconPlace = m_icons.FindByCall((WeaponKind)weapon->GetKind());
    if (iconPlace.IsNowhere())
        return;
    Icon* icon = iconPlace.GetValue();
    Backgrounds::Iterator backgroundPlace;
    backgroundPlace = m_backgrounds.FindByCall(icon->m_background);
    if (backgroundPlace.IsNowhere())
        return;
    Background* background = backgroundPlace.GetValue();
    Vec2 offset;
    offset.SetProduct(m_iconPlace, scale);
    place.SetSum(offset, origin);
    place.x -= background->m_size.x * scale.x;
    for (unsigned i = 0; i < background->m_bitmaps.size(); ++i)
        background->m_bitmaps[i]->Draw(place, scale, m_window, kHUDStart, kHUDStart, -1.0f);
    for (unsigned i = 0; i < icon->m_bitmaps.size(); ++i)
        icon->m_bitmaps[i]->Draw(place, scale, m_window, kHUDStart, kHUDStart, -1.0f);
    if (!weapon->UsesAmmo())
        return;
    {
        SharedWString text;
        Vec4 color = m_window->GetColor(m_ammoColor);
        Format(text, L"%d/%d", weapon->GetRoundsInClip(), weapon->GetReserve());
        {
            Vec2 size;
            Vec2 offset;
            m_window->MeasureText(0, text, size, 1.0f);
            offset.SetProduct(scale, m_ammoPlace);
            place += offset;
            place.y += (background->m_size.y - size.y) * scale.y;
        }
        if (!weapon->GetTotalRounds() && !weapon->IsReloading() && !biped->IsUnknown834Not7())
        {
            color = m_noAmmoColor;
            m_flashStart = -1.0;
        }
        else if (weapon->GetRoundsInClip() <= model->m_lowAmmo && !weapon->IsReloading() && !biped->IsUnknown834Not7())
        {
            if (m_flashStart < 0.0)
                m_flashStart = g_gameClock->GetExactTime();
            double time = g_gameClock->GetExactTime() - m_flashStart;
            if (time > m_flashPeriod)
            {
                time -= m_flashPeriod;
                m_flashStart += m_flashPeriod;
            }
            double part = time / m_flashPeriod * 2.0;
            if (part > 1.0)
                part = 2.0 - part;
            float b = (float)part;
            float a = 1.0f - b;
            color.x = m_lowAmmoColor1.x * a + m_lowAmmoColor2.x * b;
            color.y = m_lowAmmoColor1.y * a + m_lowAmmoColor2.y * b;
            color.z = m_lowAmmoColor1.z * a + m_lowAmmoColor2.z * b;
            color.w = m_lowAmmoColor1.w * a + m_lowAmmoColor2.w * b;
        }
        else
            m_flashStart = -1.0;
        m_window->DrawText(5, place, text, color, 0, 1.0f);
    }
}

// Half white, with full opacity.
inline const Vec4& Grey()
{
    static const Vec4 grey(0.5f, 0.5f, 0.5f, 1.0f);                    // 0x0195a1b0
    return grey;
}

// FUNCTION: 0091ac20 ??0HUDWeapon@sr@@QAE@PAVClassData@@@Z
HUDWeapon::HUDWeapon(ClassData* classData) : HUDElement(classData)
{
    m_lowAmmoColor1 = Vec4::Red();
    m_lowAmmoColor2 = Vec4::SecondWhite();
    m_noAmmoColor = Grey();
}

// FUNCTION: 0091aec0 ?GetNumber@HUDWeapon@sr@@UAEHXZ
int HUDWeapon::GetNumber() { return 15; }

// FUNCTION: 0091aed0 ?Create@HUDWeapon@sr@@CAPAV12@W4HandlePool@@@Z
HUDWeapon* HUDWeapon::Create(HandlePool pool) { return new (pool) HUDWeapon(s_class); }

// FUNCTION: 0091af00 ?Load@HUDWeapon@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDWeapon::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_bitmapPlace);
    IO::ReadValue(stream, m_iconPlace);
    IO::ReadValue(stream, m_ammoPlace);
    IO::ReadValue(stream, m_ammoColor);
    if (key.GetVersion() >= 6)
    {
        stream->ReadBytes(&m_lowAmmoColor1, sizeof(m_lowAmmoColor1));
        stream->ReadBytes(&m_lowAmmoColor2, sizeof(m_lowAmmoColor2));
        stream->ReadBytes(&m_noAmmoColor, sizeof(m_noAmmoColor));
        IO::ReadValue(stream, m_flashPeriod);
    }
    int count;
    int size;
    HUDBitmap* bitmap;
    int i;
    int k;
    IO::ReadValue(stream, count);
    m_bitmaps.reserve(count);
    for (i = 0; i < count; i++)
    {
        bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_bitmaps.push_back(bitmap);
    }
    IO::ReadValue(stream, size);
    for (k = 0; k < size; k++)
    {
        Background* background = new Background;
        int number;
        IO::ReadValue(stream, number);
        IO::ReadValue(stream, background->m_size);
        IO::ReadValue(stream, count);
        background->m_bitmaps.reserve(count);
        for (i = 0; i < count; i++)
        {
            bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            background->m_bitmaps.push_back(bitmap);
        }
        m_backgrounds.Set(number, background);
    }
    IO::ReadValue(stream, size);
    for (k = 0; k < size; k++)
    {
        Icon* icon = new Icon;
        WeaponKind weapon;
        stream->ReadBytes(&weapon, sizeof(weapon));
        IO::ReadValue(stream, icon->m_background);
        IO::ReadValue(stream, count);
        icon->m_bitmaps.reserve(count);
        for (i = 0; i < count; i++)
        {
            bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            icon->m_bitmaps.push_back(bitmap);
        }
        m_icons.Set(weapon, icon);
    }
    if (key.GetVersion() >= 5)
    {
        int number;
        IO::ReadValue(stream, number);
        for (i = 0; i < number; i++)
        {
            WeaponKind weapon;
            stream->ReadBytes(&weapon, sizeof(weapon));
            bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_carryIcons.Set(weapon, bitmap);
        }
        IO::ReadValue(stream, number);
        for (i = 0; i < number; i++)
        {
            WeaponKind weapon;
            stream->ReadBytes(&weapon, sizeof(weapon));
            bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_buyIcons.Set(weapon, bitmap);
        }
    }
}

// FUNCTION: 0091b450 ??1HUDWeapon@sr@@UAE@XZ
// FUNCTION: 0091b960 ??_GHUDWeapon@sr@@UAEPAXI@Z
HUDWeapon::~HUDWeapon()
{
    for (unsigned i = 0; i < m_bitmaps.size(); ++i)
        m_bitmaps[i]->Release();
    Backgrounds::Iterator backgroundPlace;
    for (backgroundPlace = m_backgrounds.BeginByCall(); !backgroundPlace.IsAtEnd(); ++backgroundPlace)
    {
        Background* background = backgroundPlace.GetValue();
        for (unsigned k = 0; k < background->m_bitmaps.size(); ++k)
            background->m_bitmaps[k]->Release();
        delete background;
    }
    Icons::Iterator iconPlace;
    for (iconPlace = m_icons.BeginByCall(); !iconPlace.IsAtEnd(); ++iconPlace)
    {
        Icon* icon = iconPlace.GetValue();
        for (unsigned k = 0; k < icon->m_bitmaps.size(); ++k)
            icon->m_bitmaps[k]->Release();
        delete icon;
    }
    WeaponBitmaps::Iterator carryPlace;
    for (carryPlace = m_carryIcons.BeginByCall(); !carryPlace.IsAtEnd(); ++carryPlace)
        carryPlace.GetValue()->Release();
    WeaponBitmaps::Iterator buyPlace;
    for (buyPlace = m_buyIcons.BeginByCall(); !buyPlace.IsAtEnd(); ++buyPlace)
        buyPlace.GetValue()->Release();
}

// FUNCTION: 0091b860 ?RegisterClass@HUDWeapon@sr@@SAXXZ
void HUDWeapon::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDWeapon", HUDElement::s_class, kClassGroupShadowrun, 412, 7, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}

// Copies of small functions and templates that the exe has of its own.
// INLINE: 00916960 ?_Rrotate@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00916a00 ?_Rrotate@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00916aa0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00916bc0 ?_Max@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00916c20 ?_Max@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00916c80 ?_Max@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00916ce0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00916d40 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00916da0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00916e00 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@2@D@Z
// INLINE: 00916e40 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@2@D@Z
// INLINE: 00916e80 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@2@D@Z
// INLINE: 00917140 ?_Lbound@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@2@ABH@Z
// INLINE: 00917180 ?_Lbound@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@2@ABW4WeaponKind@sr@@@Z
// INLINE: 009171c0 ?_Lbound@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@ABW4WeaponKind@sr@@@Z
// INLINE: 00917200 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00917250 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 009172a0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00917300 ?_Lrotate@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00917360 ?_Lrotate@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@2@@Z
// INLINE: 009173c0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00917440 ?_Erase@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00917490 ?_Erase@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@2@@Z
// INLINE: 009174e0 ?_Erase@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@@Z
// INLINE: 009176f0 ?lower_bound@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 00917730 ?lower_bound@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABW4WeaponKind@sr@@@Z
// INLINE: 00917770 ?lower_bound@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABW4WeaponKind@sr@@@Z
// INLINE: 00917800 ?clear@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00917840 ?clear@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 00917880 ?clear@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 009178c0 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00917910 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00917960 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00917cb0 ?erase@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 00917f60 ?_Buynode@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00917fd0 ?_Buynode@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@2@D@Z
// INLINE: 00918040 ?erase@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 009182f0 ?_Buynode@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00918360 ?_Buynode@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@2@D@Z
// INLINE: 009183d0 ?erase@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 00918680 ?_Buynode@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@XZ
// INLINE: 009186f0 ?_Buynode@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@2@D@Z
// INLINE: 009187c0 ??1Background@HUDWeapon@sr@@QAE@XZ
// INLINE: 009187f0 ??1Icon@HUDWeapon@sr@@QAE@XZ
// INLINE: 00918970 ?erase@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00918a30 ?_Init@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00918a60 ?_Insert@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@2@@Z
// INLINE: 00918c50 ?erase@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00918d10 ?_Init@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00918d40 ?_Insert@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@2@@Z
// INLINE: 00918f30 ?erase@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 00918ff0 ?_Init@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00919020 ?_Insert@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@2@@Z
// INLINE: 009196a0 ??_GBackground@HUDWeapon@sr@@QAEPAXI@Z
// INLINE: 009196f0 ??_GIcon@HUDWeapon@sr@@QAEPAXI@Z
// INLINE: 00919800 ??0?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@H@1@ABV?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@@Z
// INLINE: 00919830 ?_Tidy@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00919870 ??0?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@W4WeaponKind@sr@@@1@ABV?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@@Z
// INLINE: 009198a0 ?_Tidy@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 009198e0 ??0?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@W4WeaponKind@sr@@@1@ABV?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@@Z
// INLINE: 00919910 ?_Tidy@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00919950 ?insert@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@2@@Z
// INLINE: 00919a10 ?insert@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@2@@Z
// INLINE: 00919ad0 ?insert@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@2@@Z
// INLINE: 0091a2c0 ??1?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0091a300 ??1?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0091a340 ??1?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 0091a380 ?insert@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@2@@Z
// INLINE: 0091a4f0 ?insert@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@2@@Z
// INLINE: 0091a660 ?insert@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@2@@Z
// INLINE: 0091a7d0 ??1?$map@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@@std@@QAE@XZ
// INLINE: 0091a810 ??1?$map@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@@std@@QAE@XZ
// INLINE: 0091a850 ??1?$map@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@@std@@QAE@XZ
// INLINE: 0091a890 ??0?$map@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@@std@@QAE@XZ
// INLINE: 0091a8c0 ??A?$map@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@@std@@QAEAAPAUBackground@HUDWeapon@sr@@ABH@Z
// INLINE: 0091a930 ??0?$map@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@@std@@QAE@XZ
// INLINE: 0091a960 ??A?$map@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@@std@@QAEAAPAUIcon@HUDWeapon@sr@@ABW4WeaponKind@4@@Z
// INLINE: 0091a9d0 ??0?$map@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@@std@@QAE@XZ
// INLINE: 0091aa00 ??A?$map@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@@std@@QAEAAPAVHUDBitmap@sr@@ABW4WeaponKind@3@@Z
// INLINE: 0091aa70 ??0?$Dictionary@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@@@QAE@XZ
// INLINE: 0091aaa0 ??1?$Dictionary@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@@@QAE@XZ
// INLINE: 0091ab00 ??0?$Dictionary@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@@@QAE@XZ
// INLINE: 0091ab30 ??1?$Dictionary@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@@@QAE@XZ
// INLINE: 0091ab90 ??0?$Dictionary@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@@@QAE@XZ
// INLINE: 0091abc0 ??1?$Dictionary@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@@@QAE@XZ
// INSTANTIATE: template class Dictionary<int, sr::HUDWeapon::Background*, std::less<int>, HeapAllocator<std::pair<const int, sr::HUDWeapon::Background*> > >;
// INSTANTIATE: template class Dictionary<sr::WeaponKind, sr::HUDWeapon::Icon*, std::less<sr::WeaponKind>, HeapAllocator<std::pair<const sr::WeaponKind, sr::HUDWeapon::Icon*> > >;
// INSTANTIATE: template class Dictionary<sr::WeaponKind, sr::HUDBitmap*, std::less<sr::WeaponKind>, HeapAllocator<std::pair<const sr::WeaponKind, sr::HUDBitmap*> > >;
// INLINE: 00916930 ?_Min@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 009169d0 ?_Min@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00916a70 ?_Min@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00917b30 ?find@?$_Tree@V?$_Tmap_traits@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 00917ba0 ?find@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABW4WeaponKind@sr@@@Z
// INLINE: 00917c10 ?find@?$_Tree@V?$_Tmap_traits@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABW4WeaponKind@sr@@@Z
// INLINE: 00918820 ?BeginByCall@?$Dictionary@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@@@QAE?AVIterator@1@XZ
// INLINE: 00918840 ?BeginByCall@?$Dictionary@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@@@QAE?AVIterator@1@XZ
// INLINE: 00918860 ?BeginByCall@?$Dictionary@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@@@QAE?AVIterator@1@XZ
// INLINE: 00919740 ?FindByCall@?$Dictionary@HPAUBackground@HUDWeapon@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAUBackground@HUDWeapon@sr@@@std@@@@@@QAE?AVIterator@1@ABH@Z
// INLINE: 00919780 ?FindByCall@?$Dictionary@W4WeaponKind@sr@@PAUIcon@HUDWeapon@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAUIcon@HUDWeapon@2@@std@@@@@@QAE?AVIterator@1@ABW4WeaponKind@sr@@@Z
// INLINE: 009197c0 ?FindByCall@?$Dictionary@W4WeaponKind@sr@@PAVHUDBitmap@2@U?$less@W4WeaponKind@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4WeaponKind@sr@@PAVHUDBitmap@2@@std@@@@@@QAE?AVIterator@1@ABW4WeaponKind@sr@@@Z
