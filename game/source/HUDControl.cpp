// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDControl.cpp - the name comes from the class, the exe does not give the original one away.
// One of the places for what the player has at hand. The functions are at 0x009134d0-0x0091644f in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDControl.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDBitmap.h"
#include "HudDrawItem.h"
#include "HUDWindow.h"
#include "Magic.h"
#include "SharedWString.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"
#include "Tech.h"

namespace sr
{
NodeClassData* HUDControl::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 5, 8 };       // 0x00f5f03c

// FUNCTION: 009134d0 ?UnregisterClass@HUDControl@sr@@SAXXZ
void HUDControl::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 009138b0 ?Save@HUDControl@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDControl::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    int i;
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_slot);
        IO::WriteValue(stream, m_font);
        IO::WriteValue(stream, m_unknownC8);
        IO::WriteValue(stream, m_unknownCC);
        IO::WriteValue(stream, m_openTime);
        IO::WriteValue(stream, m_closeTime);
        IO::WriteValue(stream, m_unknownC0);
        IO::WriteValue(stream, m_barColor);
        IO::WriteValue(stream, m_missingColor);
        IO::WriteValue(stream, m_pointColor);
        IO::WriteValue(stream, m_readyColor);
        IO::WriteValue(stream, m_activeColor);
        IO::WriteValue(stream, m_notReadyColor);
        IO::WriteValue(stream, m_barPlace);
        IO::WriteValue(stream, m_barSize);
        IO::WriteValue(stream, m_iconPlace);
        IO::WriteValue(stream, m_iconSize);
        IO::WriteValue(stream, m_pointsPlace);
        IO::WriteValue(stream, m_pointSize);
        IO::WriteValue(stream, m_gap);
        IO::WriteValue(stream, m_unknown11C);
        IO::WriteValue(stream, m_unknown124);
        IO::WriteValue(stream, m_unknown128);
        int count = m_techPoint.size();
        IO::WriteValue(stream, count);
        for (i = 0; i < count; i++)
            m_techPoint[i]->SaveWithLength(stream, errors);
        count = m_magicPoint.size();
        IO::WriteValue(stream, count);
        for (i = 0; i < count; i++)
            m_magicPoint[i]->SaveWithLength(stream, errors);
        count = m_itemPoint.size();
        IO::WriteValue(stream, count);
        for (i = 0; i < count; i++)
            m_itemPoint[i]->SaveWithLength(stream, errors);
        int numParts = m_parts.size();
        IO::WriteValue(stream, numParts);
        for (int j = 0; j < numParts; j++)
        {
            IO::WriteValue(stream, m_parts[j].m_closedPlace);
            IO::WriteValue(stream, m_parts[j].m_openPlace);
            IO::WriteValue(stream, m_parts[j].m_isOnlyOpen);
            IO::WriteValue(stream, m_parts[j].m_hasName);
            IO::WriteValue(stream, m_parts[j].m_hasStatus);
            IO::WriteValue(stream, m_parts[j].m_unknown14);
            IO::WriteValue(stream, m_parts[j].m_unknown1C);
            IO::WriteValue(stream, m_parts[j].m_unknown18);
            IO::WriteValue(stream, m_parts[j].m_unknown20);
            IO::WriteValue(stream, m_parts[j].m_unknown24);
            IO::WriteValue(stream, m_parts[j].m_unknown2C);
            IO::WriteValue(stream, m_parts[j].m_unknown28);
            IO::WriteValue(stream, m_parts[j].m_unknown30);
            count = m_parts[j].m_bitmaps.size();
            IO::WriteValue(stream, count);
            for (int k = 0; k < count; k++)
                m_parts[j].m_bitmaps[k]->SaveWithLength(stream, errors);
        }
    }
}

// The places are open while the wheel or the panel of the pause is visible. On the way nothing is drawn.
// FUNCTION: 00913d60 ?Draw@HUDControl@sr@@UAEXXZ
void HUDControl::Draw()
{
    HUDElement::Draw();
    if (!m_isVisible || m_slot == 3)
        return;
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!player)
        return;
    Biped* biped = player->GetBiped().Get();
    if (!biped)
        return;
    Vec2 scale;
    scale.Set(m_scale);
    Vec2 origin;
    GetPlace(origin);
    float elapsed = m_lastTime == 0.0 ? 0.0f : (float)(g_gameClock->GetExactTime() - m_lastTime);
    m_lastTime = g_gameClock->GetExactTime();
    if (m_timeLeft > 0.0f)
    {
        m_timeLeft -= elapsed;
        m_timeLeft = m_timeLeft < 0.0f ? 0.0f : m_timeLeft;
    }
    switch (m_state)
    {
    case kClosed:
        if (m_window->IsBindingWheelVisible() || m_window->IsPauseVisible())
        {
            m_timeLeft = m_openTime;
            m_state = kOpen;
        }
        break;
    case kOpen:
        if (!m_window->IsBindingWheelVisible() && !m_window->IsPauseVisible())
        {
            m_state = kClosed;
            m_timeLeft = m_closeTime;
        }
        break;
    case kClosing:
        if (!m_window->IsBindingWheelVisible() && !m_window->IsPauseVisible())
        {
            if (m_timeLeft == 0.0f)
                m_state = kClosed;
        }
        else
            m_state = kOpening;
        break;
    case kOpening:
        if (!m_window->IsBindingWheelVisible() && !m_window->IsPauseVisible())
            m_state = kClosing;
        else if (m_timeLeft == 0.0f)
            m_state = kOpen;
        break;
    }
    for (unsigned j = 0; j < m_parts.size(); ++j)
    {
        Part& part = m_parts[j];
        Vec2 offset;
        switch (m_state)
        {
        case kClosed:
            if (part.m_isOnlyOpen)
                continue;
            offset = part.m_closedPlace;
            break;
        case kOpen:
            offset = part.m_openPlace;
            break;
        case kClosing:
        case kOpening:
            return;
        }
        float& x = offset.x;
        x *= scale.x;
        offset.y *= scale.y;
        Vec2 place;
        place.SetSum(origin, offset);
        for (unsigned i = 0; i < part.m_bitmaps.size(); ++i)
            part.m_bitmaps[i]->Draw(place, scale, m_window, kHUDStart, kHUDStart, -1.0f);
        if (part.m_hasStatus)
        {
            Vec2 middle;
            middle.Set(place);
            bool isActive = false;
            float progress = 0.0f;
            bool isReady = true;
            int numTechPoints = 0;
            int numMagicPoints = 0;
            int numItems = 0;
            int numMissing = 0;
            HUDBitmap* icon = 0;
            int techNumber = player->m_quickSlots[1][m_slot].m_tech;
            Tech* tech = biped->GetTech(techNumber);
            int magicNumber = player->m_quickSlots[1][m_slot].m_magic;
            Magic* magic = biped->GetMagic(magicNumber);
            int item = player->m_quickSlots[1][m_slot].m_item;
            if (tech)
            {
                isActive = tech->IsOn();
                progress = tech->GetRechargeProgress();
                if (progress < 1.0f)
                    isReady = false;
                numTechPoints = tech->GetEssenceCost();
                icon = m_window->GetTechIconSmall(techNumber);
            }
            else if (magic)
            {
                int essence = (int)biped->GetEssence();
                if (magic->GetState() >= 0 && (magic->GetState() <= 2 || magic->GetState() == 4))
                    isActive = true;
                progress = magic->GetRechargeProgress();
                if (progress < 1.0f)
                    isReady = false;
                numMagicPoints = (int)magic->GetEssenceCost();
                if (essence < numMagicPoints)
                {
                    numMissing = numMagicPoints - essence;
                    numMagicPoints = essence;
                    isReady = false;
                }
                icon = m_window->GetMagicIconSmall(magicNumber);
            }
            else if (item != -1)
            {
                progress = 1.0f;
                numItems = biped->CountThrowables(item);
                if (!numItems)
                    isReady = false;
                icon = m_window->GetItemIconSmall((HUDItem)item);
            }
            Vec2 size;
            size.x = m_barSize.x * scale.x;
            size.y = m_barSize.y * progress * scale.y;
            Vec2 barOffset;
            barOffset.x = m_barPlace.x * scale.x;
            barOffset.y = m_barPlace.y * scale.y;
            place.SetSum(middle, barOffset);
            place.y += (1.0f - progress) * m_barSize.y * scale.y;
            m_window->DrawRectangle(place, size, m_window->GetColor(m_barColor));
            if (icon)
            {
                CornerPoints corners;
                Vec2& corner1 = corners.m_points[0];
                Vec2& corner2 = corners.m_points[1];
                Vec2& corner3 = corners.m_points[2];
                Vec2& corner4 = corners.m_points[3];
                offset.SetProduct(m_iconPlace, scale);
                corner1.SetSum(middle, offset);
                corner2.x = corner1.x + m_iconSize.x * scale.x;
                corner2.y = corner1.y;
                corner3.x = corner2.x;
                corner3.y = corner1.y + m_iconSize.y * scale.y;
                corner4.x = corner1.x;
                corner4.y = corner3.y;
                if (isActive)
                {
                    const Vec4& color = m_window->GetColor(m_activeColor);
                    icon->DrawCorners(corner1, corner2, corner3, corner4, color, m_window, 1.0f);
                }
                else if (isReady)
                {
                    const Vec4& color = m_window->GetColor(m_readyColor);
                    icon->DrawCorners(corner1, corner2, corner3, corner4, color, m_window, 1.0f);
                }
                else
                {
                    const Vec4& color = m_window->GetColor(m_notReadyColor);
                    icon->DrawCorners(corner1, corner2, corner3, corner4, color, m_window, 0.0f);
                }
            }
            offset.SetProduct(m_pointsPlace, scale);
            place.SetSum(middle, offset);
            place.y += (m_gap + m_pointSize.y) * 3.0f * scale.y;
            for (int number = 0; number < numTechPoints; ++number)
            {
                for (unsigned i = 0; i < m_techPoint.size(); ++i)
                    m_techPoint[i]->Draw(place, scale, m_window, kHUDStart, kHUDStart, -1.0f);
                place.y -= (m_gap + m_pointSize.y) * scale.y;
            }
            for (int number = 0; number < numMagicPoints; ++number)
            {
                for (unsigned i = 0; i < m_magicPoint.size(); ++i)
                {
                    const Vec4& color = m_window->GetColor(m_pointColor);
                    m_magicPoint[i]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, -1.0f);
                }
                place.y -= (m_gap + m_pointSize.y) * scale.y;
            }
            for (int number = 0; number < numItems; ++number)
            {
                for (unsigned i = 0; i < m_itemPoint.size(); ++i)
                {
                    const Vec4& color = m_window->GetColor(m_pointColor);
                    m_itemPoint[i]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, -1.0f);
                }
                place.y -= (m_gap + m_pointSize.y) * scale.y;
            }
            for (int number = 0; number < numMissing; ++number)
            {
                for (unsigned i = 0; i < m_magicPoint.size(); ++i)
                {
                    const Vec4& color = m_window->GetColor(m_missingColor);
                    m_magicPoint[i]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, -1.0f);
                }
                place.y -= (m_gap + m_pointSize.y) * scale.y;
            }
        }
        if (part.m_hasName)
        {
            int techNumber = player->m_quickSlots[1][m_slot].m_tech;
            Tech* tech = biped->GetTech(techNumber);
            int magicNumber = player->m_quickSlots[1][m_slot].m_magic;
            Magic* magic = biped->GetMagic(magicNumber);
            int item = player->m_quickSlots[1][m_slot].m_item;
            SharedWString text;
            if (tech)
                text = tech->GetDisplayName();
            else if (magic)
                text = magic->GetDisplayName();
            else if (item != -1)
            {
                const wchar_t* name = biped->GetThrowableName(item);
                if (name)
                    text = name;
            }
            if (!text.IsBlank())
                m_window->DrawText(0, place, text, Vec4::White(), m_font, 1.0f);
        }
    }
}

// FUNCTION: 00915560 ??0HUDControl@sr@@QAE@PAVClassData@@@Z
HUDControl::HUDControl(ClassData* classData) : HUDElement(classData)
{
    m_state = kClosed;
    m_isUnknown180 = false;
    m_timeLeft = 0.0f;
    m_lastTime = 0.0;
    m_unknown17C = 0.0f;
}

// FUNCTION: 00915620 ?GetNumber@HUDControl@sr@@UAEHXZ
int HUDControl::GetNumber() { return 3; }

// FUNCTION: 00915630 ?Create@HUDControl@sr@@CAPAV12@W4HandlePool@@@Z
HUDControl* HUDControl::Create(HandlePool pool) { return new (pool) HUDControl(s_class); }

// FUNCTION: 00915660 ??1HUDControl@sr@@UAE@XZ
// FUNCTION: 009159d0 ??_GHUDControl@sr@@UAEPAXI@Z
HUDControl::~HUDControl()
{
    for (unsigned i = 0; i < m_techPoint.size(); ++i)
        m_techPoint[i]->Release();
    for (unsigned i = 0; i < m_magicPoint.size(); ++i)
        m_magicPoint[i]->Release();
    for (unsigned i = 0; i < m_itemPoint.size(); ++i)
        m_itemPoint[i]->Release();
    for (unsigned i = 0; i < m_parts.size(); ++i)
    {
        for (unsigned j = 0; j < m_parts[i].m_bitmaps.size(); ++j)
            m_parts[i].m_bitmaps[j]->Release();
    }
}

// FUNCTION: 009158d0 ?RegisterClass@HUDControl@sr@@SAXXZ
void HUDControl::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDControl", HUDElement::s_class, kClassGroupShadowrun, 414, 9, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 00915e40 ?Load@HUDControl@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDControl::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int count;
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_slot);
    IO::ReadValue(stream, m_font);
    IO::ReadValue(stream, m_unknownC8);
    IO::ReadValue(stream, m_unknownCC);
    IO::ReadValue(stream, m_openTime);
    IO::ReadValue(stream, m_closeTime);
    IO::ReadValue(stream, m_unknownC0);
    IO::ReadValue(stream, m_barColor);
    IO::ReadValue(stream, m_missingColor);
    IO::ReadValue(stream, m_pointColor);
    IO::ReadValue(stream, m_readyColor);
    IO::ReadValue(stream, m_activeColor);
    IO::ReadValue(stream, m_notReadyColor);
    IO::ReadValue(stream, m_barPlace);
    IO::ReadValue(stream, m_barSize);
    IO::ReadValue(stream, m_iconPlace);
    IO::ReadValue(stream, m_iconSize);
    IO::ReadValue(stream, m_pointsPlace);
    IO::ReadValue(stream, m_pointSize);
    IO::ReadValue(stream, m_gap);
    if (key.GetVersion() >= 8)
    {
        IO::ReadValue(stream, m_unknown11C);
        IO::ReadValue(stream, m_unknown124);
        IO::ReadValue(stream, m_unknown128);
    }
    int i;
    IO::ReadValue(stream, count);
    m_techPoint.reserve(count);
    for (i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_techPoint.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_magicPoint.reserve(count);
    for (i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_magicPoint.push_back(bitmap);
    }
    if (key.GetVersion() >= 5)
    {
        IO::ReadValue(stream, count);
        m_itemPoint.reserve(count);
        for (i = 0; i < count; i++)
        {
            HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_itemPoint.push_back(bitmap);
        }
    }
    int numParts;
    IO::ReadValue(stream, numParts);
    m_parts.resize(numParts);
    for (int j = 0; j < numParts; j++)
    {
        IO::ReadValue(stream, m_parts[j].m_closedPlace);
        IO::ReadValue(stream, m_parts[j].m_openPlace);
        IO::ReadValue(stream, m_parts[j].m_isOnlyOpen);
        IO::ReadValue(stream, m_parts[j].m_hasName);
        IO::ReadValue(stream, m_parts[j].m_hasStatus);
        IO::ReadValue(stream, m_parts[j].m_unknown14);
        IO::ReadValue(stream, m_parts[j].m_unknown1C);
        IO::ReadValue(stream, m_parts[j].m_unknown18);
        IO::ReadValue(stream, m_parts[j].m_unknown20);
        IO::ReadValue(stream, m_parts[j].m_unknown24);
        IO::ReadValue(stream, m_parts[j].m_unknown2C);
        IO::ReadValue(stream, m_parts[j].m_unknown28);
        IO::ReadValue(stream, m_parts[j].m_unknown30);
        IO::ReadValue(stream, count);
        m_parts[j].m_bitmaps.reserve(count);
        for (i = 0; i < count; i++)
        {
            HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_parts[j].m_bitmaps.push_back(bitmap);
        }
    }
}
}
// Runs the destructor of the part, the memory stays.
// INLINE: 009134f0 ?size@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@QBEIXZ
// INLINE: 00913550 ?capacity@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@QBEIXZ
// INLINE: 00913630 ??$_Copy_opt@PAPAVHUDBitmap@sr@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVHUDBitmap@sr@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00913720 ?_Xlen@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@KAXXZ
// INLINE: 009137e0 ??$_Allocate@UPart@HUDControl@sr@@@std@@YAPAUPart@HUDControl@sr@@IPAU123@@Z
// INLINE: 009149d0 ?erase@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@2@V32@0@Z
// INLINE: 00914a20 ??$_Uninit_copy@V?$_Vector_const_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@PAPAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@2@@std@@YAPAPAVHUDBitmap@sr@@V?$_Vector_const_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@0@0PAPAV12@AAV?$allocator@PAVHUDBitmap@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00914a90 ??1Part@HUDControl@sr@@QAE@XZ
// INLINE: 00914ac0 ?_Buy@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 00914b10 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@PAPAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@2@@stdext@@YAPAPAVHUDBitmap@sr@@V?$_Vector_const_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@0PAPAV12@AAV?$allocator@PAVHUDBitmap@sr@@@4@@Z
// INLINE: 00914b80 ??_GPart@HUDControl@sr@@QAEPAXI@Z
// INLINE: 00914bf0 ??$_Ucopy@V?$_Vector_const_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@IAEPAPAVHUDBitmap@sr@@V?$_Vector_const_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@1@0PAPAV23@@Z
// INLINE: 00914d50 ??$_Destroy@UPart@HUDControl@sr@@@std@@YAXPAUPart@HUDControl@sr@@@Z
// INLINE: 00914d80 ??0?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QAE@ABV01@@Z
// INLINE: 00914ed0 ?destroy@?$allocator@UPart@HUDControl@sr@@@std@@QAEXPAUPart@HUDControl@sr@@@Z
// INLINE: 00914f10 ??$_Copy_backward_opt@PAUPart@HUDControl@sr@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUPart@HUDControl@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00914f50 ??0Part@HUDControl@sr@@QAE@ABU012@@Z
// INLINE: 00914fd0 ??$_Copy_opt@PAUPart@HUDControl@sr@@PAU123@Urandom_access_iterator_tag@std@@@std@@YAPAUPart@HUDControl@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00915010 ??$_Destroy_range@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@YAXPAUPart@HUDControl@sr@@0AAV?$allocator@UPart@HUDControl@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00915050 ??$_Fill@PAUPart@HUDControl@sr@@U123@@std@@YAXPAUPart@HUDControl@sr@@0ABU123@@Z
// INLINE: 00915080 ??$_Move_backward_opt@PAUPart@HUDControl@sr@@PAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAUPart@HUDControl@sr@@PAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009150b0 ??$_Construct@UPart@HUDControl@sr@@U123@@std@@YAXPAUPart@HUDControl@sr@@ABU123@@Z
// INLINE: 00915110 ??$unchecked_copy@PAUPart@HUDControl@sr@@PAU123@@stdext@@YAPAUPart@HUDControl@sr@@PAU123@00@Z
// INLINE: 00915140 ??$_Destroy_range@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@YAXPAUPart@HUDControl@sr@@0AAV?$allocator@UPart@HUDControl@sr@@@0@@Z
// INLINE: 00915160 ??$fill@PAUPart@HUDControl@sr@@U123@@std@@YAXPAUPart@HUDControl@sr@@0ABU123@@Z
// INLINE: 00915190 ??$_Unchecked_move_backward@PAUPart@HUDControl@sr@@PAU123@@stdext@@YAPAUPart@HUDControl@sr@@PAU123@00@Z
// INLINE: 009151e0 ??$_Uninit_copy@PAUPart@HUDControl@sr@@PAU123@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@YAPAUPart@HUDControl@sr@@PAU123@00AAV?$allocator@UPart@HUDControl@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009152b0 ??$_Uninit_fill_n@PAUPart@HUDControl@sr@@IU123@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@YAXPAUPart@HUDControl@sr@@IABU123@AAV?$allocator@UPart@HUDControl@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009153e0 ?erase@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@2@V32@0@Z
// INLINE: 00915450 ??$unchecked_uninitialized_fill_n@PAUPart@HUDControl@sr@@IU123@V?$allocator@UPart@HUDControl@sr@@@std@@@stdext@@YAXPAUPart@HUDControl@sr@@IABU123@AAV?$allocator@UPart@HUDControl@sr@@@std@@@Z
// INLINE: 00915480 ??$_Uninit_move@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@PAPAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@2@U_Undefined_move_tag@2@@std@@YAPAPAVHUDBitmap@sr@@V?$_Vector_iterator@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@0@0PAPAV12@AAV?$allocator@PAVHUDBitmap@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 009154a0 ?_Tidy@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@IAEXXZ
// INLINE: 009154f0 ?_Ufill@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@IAEPAUPart@HUDControl@sr@@PAU345@IABU345@@Z
// INLINE: 00915530 ??$_Unchecked_uninitialized_move@PAUPart@HUDControl@sr@@PAU123@V?$allocator@UPart@HUDControl@sr@@@std@@@stdext@@YAPAUPart@HUDControl@sr@@PAU123@00AAV?$allocator@UPart@HUDControl@sr@@@std@@@Z
// INLINE: 009158a0 ??$_Umove@PAUPart@HUDControl@sr@@@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@IAEPAUPart@HUDControl@sr@@PAU234@00@Z
// INLINE: 00915a00 ?_Insert_n@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@IAEXV?$_Vector_iterator@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@2@IABUPart@HUDControl@sr@@@Z
// INLINE: 00915d20 ?resize@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@QAEXIUPart@HUDControl@sr@@@Z
// INLINE: 00915e10 ?resize@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@QAEXI@Z

// Copies of small functions and templates that the exe has of its own.
// INLINE: 00913870 ??$unchecked_copy@PAPAVHUDBitmap@sr@@PAPAV12@@stdext@@YAPAPAVHUDBitmap@sr@@PAPAV12@00@Z
// INLINE: 00914a50 ??$_Ucopy@PAPAVHUDBitmap@sr@@@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@IAEPAPAVHUDBitmap@sr@@PAPAV23@00@Z
// INLINE: 00914b40 ?clear@?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QAEXXZ
// INLINE: 00914c20 ??4?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 00914e50 ??4Part@HUDControl@sr@@QAEAAU012@ABU012@@Z
// INLINE: 00915290 ?_Destroy@?$vector@UPart@HUDControl@sr@@V?$allocator@UPart@HUDControl@sr@@@std@@@std@@IAEXPAUPart@HUDControl@sr@@0@Z
