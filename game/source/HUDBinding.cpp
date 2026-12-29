// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDBinding.cpp - the name comes from the class, the exe does not give the original one away.
// The selection wheel for magic, tech and things to throw. The functions are at 0x0090dfa0-0x009134c9 in the exe.
// CHECKED ELSEWHERE: 006b15f0 (constcheck.py also compares the empty bytes in front of s_pages; checked in Pixy.cpp)
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDBinding.h"
#include "AdeptSoundManager.h"
#include "BipedModel.h"
#include "ControlsManager.h"
#include "EquipmentModel.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDBitmap.h"
#include "HudRenderer.h"
#include "HUDWindow.h"
#include "Magic.h"
#include "NodeReferenceRelease.h"
#include "PCWindow.h"
#include "ProjectileModel.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"
#include "Tech.h"
#include <math.h>

namespace sr
{
NodeClassData* HUDBinding::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 4, 5, 8, 9, 10, 11 };   // 0x00f5ef58

// The circle has 18 parts, those on the right side lead to the page of the tech, the others to that of the magic.
// FUNCTION: 00ea65d0 ??__E?s_firstEntries@HUDBinding@sr@@0PAUEntry@12@A@@YAXXZ
// FUNCTION: 00f01190 ??__F?s_firstEntries@HUDBinding@sr@@0PAUEntry@12@A@@YAXXZ
HUDBinding::Entry HUDBinding::s_firstEntries[18] = {
    { 1, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 1, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 1, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 1, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 2, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 1, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 1, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 },
    { 1, 0, Vec4(1.0f, 1.0f, 1.0f, 1.0f), -1, -1, -1 }
};

// FUNCTION: 00ea6bd0 ??__E?s_techEntries@HUDBinding@sr@@0PAUEntry@12@A@@YAXXZ
// FUNCTION: 00f01150 ??__F?s_techEntries@HUDBinding@sr@@0PAUEntry@12@A@@YAXXZ
HUDBinding::Entry HUDBinding::s_techEntries[7] = {
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, -1, 0 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), 11, -1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), 15, -1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), 14, -1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), 19, -1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), 16, -1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, -1, 1 }
};

// FUNCTION: 00ea6e40 ??__E?s_magicEntries@HUDBinding@sr@@0PAUEntry@12@A@@YAXXZ
// FUNCTION: 00f01170 ??__F?s_magicEntries@HUDBinding@sr@@0PAUEntry@12@A@@YAXXZ
HUDBinding::Entry HUDBinding::s_magicEntries[7] = {
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, 2, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, 6, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, 5, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, 4, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, 1, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, 3, -1 },
    { -1, 0, Vec4(0.0f, 0.0f, 0.0f, 0.0f), -1, 0, -1 }
};

HUDBinding::Page HUDBinding::s_pages[3] = {
    { 0, { 1.0f, 1.0f, 1.0f, 1.0f }, 18, s_firstEntries, 0.0f },
    { 0, { 1.0f, 1.0f, 1.0f, 1.0f }, 7, s_techEntries, 0.0f },
    { 0, { 1.0f, 1.0f, 1.0f, 1.0f }, 7, s_magicEntries, 3.1415927f }
};

static inline void ClearNames(int count, SharedWString* name)
{
    do
    {
        *name = 0;
        name = (SharedWString*)((char*)name + 0x30);
    } while (--count);
}

// FUNCTION: 0090dfc0 ?UnregisterClass@HUDBinding@sr@@SAXXZ
void HUDBinding::UnregisterClass()
{
    ClearNames(18, &s_firstEntries[0].m_name);
    ClearNames(7, &s_techEntries[0].m_name);
    ClearNames(7, &s_magicEntries[0].m_name);
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0090e040 ?IsWithoutAbility@HUDBinding@sr@@QAE_NXZ
bool HUDBinding::IsWithoutAbility()
{
    if (!m_isVisible)
        return true;
    if (m_entry == -1)
        return true;
    return m_page == 0 ? true : false;
}

// FUNCTION: 0090e060 ?HasMagic@HUDBinding@sr@@QAE_NXZ
bool HUDBinding::HasMagic()
{
    if (!m_isVisible)
        return false;
    int entry = m_entry;
    if (entry == -1)
        return false;
    return s_pages[m_page].m_entries[entry].m_magic != -1;
}

// FUNCTION: 0090e0a0 ?HasTech@HUDBinding@sr@@QAE_NXZ
bool HUDBinding::HasTech()
{
    if (!m_isVisible)
        return false;
    int entry = m_entry;
    if (entry == -1)
        return false;
    return s_pages[m_page].m_entries[entry].m_tech != -1;
}

// FUNCTION: 0090e0e0 ?HasItem@HUDBinding@sr@@QAE_NXZ
bool HUDBinding::HasItem()
{
    if (!m_isVisible)
        return false;
    int entry = m_entry;
    if (entry == -1)
        return false;
    return s_pages[m_page].m_entries[entry].m_item != -1;
}

// FUNCTION: 0090e120 ?GetMagic@HUDBinding@sr@@QAEHXZ
int HUDBinding::GetMagic()
{
    if (!m_isVisible)
        return -1;
    int entry = m_entry;
    if (entry == -1)
        return -1;
    return s_pages[m_page].m_entries[entry].m_magic;
}

// FUNCTION: 0090e160 ?GetTech@HUDBinding@sr@@QAEHXZ
int HUDBinding::GetTech()
{
    if (!m_isVisible)
        return -1;
    int entry = m_entry;
    if (entry == -1)
        return -1;
    return s_pages[m_page].m_entries[entry].m_tech;
}

// FUNCTION: 0090e1a0 ?GetItem@HUDBinding@sr@@QAEHXZ
int HUDBinding::GetItem()
{
    if (!m_isVisible)
        return -1;
    int entry = m_entry;
    if (entry == -1)
        return -1;
    return s_pages[m_page].m_entries[entry].m_item;
}

// FUNCTION: 0090e1e0 ?SetUnknownC3@HUDBinding@sr@@QAEX_N@Z
void HUDBinding::SetUnknownC3(bool value) { m_isUnknownC3 = value; }

// FUNCTION: 0090e1f0 ?IsAtFirstPage@HUDBinding@sr@@QAE_NXZ
bool HUDBinding::IsAtFirstPage() { return m_page == 0; }

// Another sound when no magic is chosen or the wheel is not shown.
// FUNCTION: 0090e250 ?PlayAssignSound@HUDBinding@sr@@QAEXXZ
void HUDBinding::PlayAssignSound()
{
    if (g_soundManager)
    {
        if (m_isVisible && IsMagicChosen())
            g_soundManager->Play(m_assignSound.GetText(), 0);
        else
            g_soundManager->Play(m_emptySound.GetText(), 0);
    }
}

// The sound for a quick slot that is emptied.
// FUNCTION: 0090e2c0 ?PlayRemoveSound@HUDBinding@sr@@QAEXXZ
void HUDBinding::PlayRemoveSound()
{
    Adept::WSoundManager* sounds = g_soundManager;
    if (sounds != 0)
        sounds->Play(m_removeSound.GetText(), 0);
}

// The direction of the stick picks the entry of the page. A shown wheel uses up the input.
// FUNCTION: 0090e2e0 ?OnStickMoved@HUDBinding@sr@@UAE_NMM_N@Z
bool HUDBinding::OnStickMoved(float x, float y, bool isMouse)
{
    if (!m_isVisible)
        return false;
    if (isMouse || m_isTechChosen || m_isMagicChosen)
        return true;
    int page = m_page;
    double now = g_gameClock->GetExactTime();
    int chosen = m_entry;
    float step = 6.2831854820251465 / (float)s_pages[page].m_numEntries;
    if (m_isUnknownC3)
        m_unknownC4 = 0.0f;
    else
        m_unknownC4 = (float)g_gameClock->GetExactFrameTime() + m_unknownC4;
    double choiceTime = m_choiceTime;
    float size = fabsf((float)choiceTime);
    // A sixth of a second after the stick was let go the wheel shows the first page again.
    if (!(size <= g_epsilon) && now - choiceTime > 0.1666666716337204 && chosen == -1)
    {
        m_page = 0;
        m_choiceTime = 0.0;
        x = 0.0f;
        y = 0.0f;
    }
    if (fabsf(x) > 0.10000000149011612 || fabsf(y) > 0.10000000149011612)
    {
        float direction = atan2(y, x) + s_pages[page].m_angle;
        float angle = direction + step * 0.5;
        while (angle > 6.2831854820251465)
            angle = angle - 6.2831854820251465;
        while (angle < 0.0f)
            angle = angle + 6.2831854820251465;
        int number = 0;
        while (angle > step)
        {
            angle = angle - step;
            number++;
        }
        if (number != chosen)
        {
            int next = s_pages[page].m_entries[number].m_page;
            if (next != -1)
            {
                m_page = next;
                m_choiceTime = 0.0;
                m_entry = -1;
                return true;
            }
            m_choiceTime = now;
            m_entry = number;
            Adept::WSoundManager* sounds = g_soundManager;
            if (sounds != 0)
            {
                if (HasMagic())
                {
                    sounds->Play(m_magicSound.GetText(), 0);
                    return true;
                }
                sounds->Play(m_otherSound.GetText(), 0);
            }
        }
    }
    else if (chosen >= 0)
    {
        m_choiceTime = now;
        m_entry = -1;
        return true;
    }
    return true;
}

// Turns the point by the angle (in radians) and scales it afterwards.
// FUNCTION: 0090e5d0 ?Rotate@HUDBinding@sr@@AAEXMMAAUVec2@@M@Z
void HUDBinding::Rotate(float x, float y, Vec2& result, float angle)
{
    float cosine = cosf(angle);
    float sine = sinf(angle);
    result.x = (cosine * x - sine * y) * m_scale.x;
    result.y = (cosine * y + sine * x) * m_scale.y;
}

static inline Vec2 GetSum(const Vec2& a, const Vec2& b)
{
    Vec2 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    return sum;
}

// FUNCTION: 0090e640 ?GetScreenPosition@HUDBinding@sr@@QAE?AUVec2@@XZ
Vec2 HUDBinding::GetScreenPosition()
{
    Vec2 scale(m_scale.x, m_scale.y);
    Vec2 origin;
    GetPlace(origin);
    Vec2 center;
    if (!g_hudRenderer->IsSmallScreen())
    {
        Vec2 size = m_window->GetSize();
        origin.x = size.x * 0.5 - (640.0 - origin.x);
        origin.y = size.y * 0.5 - (360.0 - origin.y);
        center = m_center;
    }
    else
    {
        center.x = m_center.x * scale.x;
        center.y = m_center.y * scale.y;
    }
    return GetSum(center, origin);
}

static __forceinline void SaveBitmaps(const std::vector<HUDBitmap*>& bitmaps, IO::Stream* stream, ErrorList* errors)
{
    int count = bitmaps.size();
    IO::WriteValue(stream, count);
    for (int i = 0; i < count; ++i)
        bitmaps[i]->SaveWithLength(stream, errors);
}

// FUNCTION: 0090e850 ?Save@HUDBinding@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDBinding::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_layerColor);
    IO::WriteValue(stream, m_backgroundPlace);
    IO::WriteValue(stream, m_titlePlace);
    SaveBitmaps(m_background, stream, errors);
    IO::WriteValue(stream, m_middlePlace);
    SaveBitmaps(m_chosenMiddle, stream, errors);
    SaveBitmaps(m_middle, stream, errors);
    IO::WriteValue(stream, m_unknown124);
    SaveBitmaps(m_unknown12C, stream, errors);
    IO::WriteValue(stream, m_unknown13C);
    SaveBitmaps(m_unknown144, stream, errors);
    IO::WriteValue(stream, m_unknown154);
    IO::WriteValue(stream, m_unknown158);
    IO::WriteValue(stream, m_unknown160);
    SaveBitmaps(m_unknown168, stream, errors);
    IO::WriteValue(stream, m_unknown178);
    IO::WriteValue(stream, m_center);
    IO::WriteValue(stream, m_radius);
    SaveBitmaps(m_segment, stream, errors);
    SaveBitmaps(m_unknown19C, stream, errors);
    SaveBitmaps(m_unknown1AC, stream, errors);
    SaveBitmaps(m_unknown1BC, stream, errors);
    IO::WriteValue(stream, m_unknown1CC);
    IO::WriteValue(stream, m_unknown1D0);
    IO::WriteValue(stream, m_unknown1D4);
    IO::WriteValue(stream, m_unknown1D8);
    IO::WriteValue(stream, m_unknown1DC);
    IO::WriteValue(stream, m_unknown1E0);
    IO::WriteValue(stream, m_unknown1E4);
    IO::WriteValue(stream, m_unknown1E8);
    IO::WriteValue(stream, m_unknown1EC);
    IO::WriteValue(stream, m_unknown1F0);
    IO::WriteValue(stream, m_unknown1F8);
    IO::WriteValue(stream, m_unknown200);
    IO::WriteValue(stream, m_unknown208);
    IO::WriteValue(stream, m_unknown210);
    IO::WriteValue(stream, m_unknown214);
    SaveBitmaps(m_unknown218, stream, errors);
    SaveBitmaps(m_unknown228, stream, errors);
    SaveBitmaps(m_unknown238, stream, errors);
    IO::WriteValue(stream, m_messagePlace);
    SaveBitmaps(m_messageBitmaps, stream, errors);
    IO::WriteValue(stream, m_messageTextPlace);
    IO::WriteValue(stream, m_messageFont);
    IO::WriteValue(stream, m_messageColor);
    IO::WriteValue(stream, m_startSound);
    IO::WriteValue(stream, m_endSound);
    IO::WriteValue(stream, m_magicSound);
    IO::WriteValue(stream, m_otherSound);
    IO::WriteValue(stream, m_assignSound);
    IO::WriteValue(stream, m_emptySound);
    IO::WriteValue(stream, m_removeSound);
    IO::WriteValue(stream, m_firstItem);
    IO::WriteValue(stream, m_secondItem);
    stream->WriteBytes(&m_unknown2A0, sizeof(m_unknown2A0));
    stream->WriteBytes(&m_unknown2B0, sizeof(m_unknown2B0));
    stream->WriteBytes(&m_unknown2C0, sizeof(m_unknown2C0));
}

// Button 81 goes one page on, 65 to 67 put the chosen entry into a quick slot or empty the slot, 80 closes the wheel.
// FUNCTION: 0090efd0 ?OnButton@HUDBinding@sr@@UAE_NHMM_N@Z
bool HUDBinding::OnButton(int button, float unknown1, float unknown2, bool isUnknown3)
{
    if (!m_isVisible)
        return false;
    if (!m_window->UsesOtherTexts())
        return false;
    HUDWindow* window = m_window;
    humanPlayer* player = window->GetPlayer().Get();
    switch (button)
    {
    // With the right button the wheel goes one page on, or it is closed.
    case 81:
        if (m_entry == -1)
        {
            if (m_page == 0)
                player->m_controls.Get()->DoCommand(79, 0.0f, 0.0f, 2, 0, 0);
            else
            {
                m_page = 0;
                m_choiceTime = 0.0;
            }
        }
        else
        {
            int next;
            if (m_page == 0)
                OpenPage(m_entry + 1);
            else
            {
                Entry* entries = s_pages[m_page].m_entries;
                next = entries[m_entry].m_page;
                if (next != -1)
                    OpenPage(next);
            }
        }
        m_mousePlace.x = -2.0f;
        m_mousePlace.y = -2.0f;
        return true;
    case 65:
    case 66:
    case 67:
    {
        Biped* biped = player->GetBiped().Get();
        int slot;
        switch (button)
        {
        case 65:
            if (biped && (!biped->IsActionAllowed(12) || !biped->IsActionAllowed(11)))
                return true;
            slot = 0;
            break;
        case 66:
            if (biped && (!biped->IsActionAllowed(13) || !biped->IsActionAllowed(11)))
                return true;
            slot = 1;
            break;
        case 67:
            if (biped && (!biped->IsActionAllowed(14) || !biped->IsActionAllowed(11)))
                return true;
            slot = 2;
            break;
        default:
            return true;
        }
        if (m_entry == -1)
        {
            player->RequestQuickSlot(slot, -1, -1, -1);
            player->m_controls.Get()->DoCommand(80, 0.0f, 0.0f, 2, 0, 0);
            return true;
        }
        else
        {
            player->AssignWheelToQuickSlot(slot);
            player->m_controls.Get()->DoCommand(80, 0.0f, 0.0f, 2, 0, 0);
            return true;
        }
    }
    case 80:
        player->SetWheelOpen(false);
        return true;
    case 7:
    case 8:
        return true;
    case 19:
        if (m_entry == -1 || m_page == 0)
            return true;
    default:
        return false;
    }
}

// A tech or magic that the player does not have sets a sign, and DrawMessage tells it.
// FUNCTION: 0090f240 ?OnMouseMoved@HUDBinding@sr@@UAE_NMM_N@Z
bool HUDBinding::OnMouseMoved(float x, float y, bool isMouse)
{
    if (!m_isVisible)
        return false;
    if (!isMouse)
        return false;
    int page = m_page;
    double now = g_gameClock->GetExactTime();
    int chosen = m_entry;
    float step = 6.2831854820251465 / (float)s_pages[page].m_numEntries;
    if (m_isUnknownC3)
        m_unknownC4 = 0.0f;
    else
        m_unknownC4 = (float)g_gameClock->GetExactFrameTime() + m_unknownC4;
    if (fabsf(m_mousePlace.x - x) <= 0.05000000074505806 && fabsf(m_mousePlace.y - y) <= 0.05000000074505806)
        return true;
    m_mousePlace.x = x;
    m_isTechChosen = false;
    m_isMagicChosen = false;
    m_mousePlace.y = y;
    if (fabsf(x) > 0.10000000149011612 || fabsf(y) > 0.10000000149011612)
    {
        m_window->GetPlayer().Get()->GetControls().Get()->GetProfile();
        float direction = atan2(y, x) + s_pages[page].m_angle;
        float angle = direction + step * 0.5;
        while (angle > 6.2831854820251465)
            angle = angle - 6.2831854820251465;
        while (angle < 0.0f)
            angle = angle + 6.2831854820251465;
        int number = 0;
        while (angle > step)
        {
            angle = angle - step;
            number++;
        }
        if (number != chosen)
        {
            if (s_pages[page].m_entries[number].m_page != -1)
                m_entry = number;
            else
            {
                m_entry = number;
                m_choiceTime = now;
                Adept::WSoundManager* sounds = g_soundManager;
                if (sounds)
                {
                    if (HasMagic())
                        sounds->Play(m_magicSound.GetText(), 0);
                    else
                        sounds->Play(m_otherSound.GetText(), 0);
                }
            }
        }
    }
    else if (chosen >= 0)
    {
        m_choiceTime = now;
        m_entry = -1;
    }
    if (m_entry != -1)
    {
        if (m_page != 0)
        {
            humanPlayer* player = m_window->GetPlayer().Get();
            Entry* entry = &s_pages[m_page].m_entries[m_entry];
            int next = s_pages[m_page].m_entries[m_entry].m_page;
            if (next != -1)
            {
                m_page = next;
                m_choiceTime = 0.0;
                m_entry = -1;
                return true;
            }
            if (m_page == 1)
            {
                if (entry->m_tech != -1)
                {
                    if (player->HasTech(entry->m_tech))
                    {
                        m_isTechChosen = true;
                        return true;
                    }
                }
                else if (entry->m_item != -1)
                {
                    m_isTechChosen = true;
                    return true;
                }
            }
            else if (player->HasMagic(entry->m_magic))
            {
                m_isMagicChosen = true;
                return true;
            }
        }
        else
            m_entry = s_pages[0].m_entries[m_entry].m_page - 1;
    }
    return true;
}

// FUNCTION: 00910af0 ?GetEntryState@HUDBinding@sr@@AAEXABUEntry@12@AAUEntryState@12@@Z
void HUDBinding::GetEntryState(const Entry& entry, EntryState& state)
{
    humanPlayer* player = m_window->GetPlayer().LookUp();
    Biped* biped = player->GetBiped().LookUp();
    memset(&state, 0, sizeof(state));
    if (!biped)
        return;
    if (entry.m_tech != -1)
    {
        if (biped->GetTech(entry.m_tech))
        {
            state.m_isOwned = true;
            if (!player->HasEssenceForTech(entry.m_tech))
                state.m_lacksEssence = true;
        }
    }
    else if (entry.m_item != -1)
    {
        // The second thing to throw needs a tech.
        if (entry.m_item == 1)
            state.m_isOwned = biped->GetTech(18) != 0;
        else
            state.m_isOwned = true;
        int count = biped->CountThrowables(entry.m_item);
        state.m_count = count;
        if (count <= 0)
            state.m_isUsedUp = true;
    }
    else
    {
        Magic* magic = biped->GetMagic(entry.m_magic);
        if (magic)
        {
            state.m_isOwned = true;
            if (!player->HasEssenceForMagic(entry.m_magic))
                state.m_lacksEssence = true;
            if (magic->GetState() != 6)
                state.m_isMagicBusy = true;
        }
    }
}

static inline Vec2 GetProduct(const Vec2& a, const Vec2& b) { return Vec2(a.x * b.x, a.y * b.y); }

// The panel with the text that tells what to do after a choice, or why the magic cannot be used.
// FUNCTION: 00910c50 ?DrawMessage@HUDBinding@sr@@AAEXXZ
void HUDBinding::DrawMessage()
{
    Vec2 scale;
    scale.Set(m_scale);
    Vec2 place;
    if (!g_hudRenderer->IsSmallScreen())
    {
        float x = m_messagePlace.x, y = m_messagePlace.y;
        place.x = x + 640.0;
        place.y = y + 360.0;
    }
    else
        m_window->LayoutPoint(m_messagePlace, 1, 1, place);
    HUDBitmap** end = &*m_messageBitmaps.end();
    for (HUDBitmap** bitmap = &*m_messageBitmaps.begin(); bitmap != end; ++bitmap)
        (*bitmap)->Draw(place, scale, m_window, kHUDCenter, kHUDCenter, -1.0f);
    Vec2 offset = GetProduct(scale, m_messageTextPlace);
    Vec2 textPlace;
    textPlace.x = offset.x + place.x;
    textPlace.y = offset.y + place.y;
    if (m_isTechChosen)
    {
        SharedWString text(m_window->m_text003.GetText());
        const Vec4& color = m_window->GetColor(m_messageColor);
        m_window->DrawText(m_messageFont, textPlace, text, color, 2, 1.0f);
    }
    else
    {
        int number = s_pages[m_page].m_entries[m_entry].m_magic;
        humanPlayer* player = m_window->GetPlayer().LookUp();
        Biped* biped = player->GetBiped().LookUp();
        Magic* magic = biped->GetMagic(number);
        if (magic && !magic->GetUsability())
        {
            SharedWString text(m_window->m_text002.GetText());
            const Vec4& color = m_window->GetColor(m_messageColor);
            m_window->DrawText(m_messageFont, textPlace, text, color, 2, 1.0f);
        }
        else
        {
            SharedWString text(m_window->m_text004.GetText());
            const Vec4& color = m_window->GetColor(m_messageColor);
            m_window->DrawText(m_messageFont, textPlace, text, color, 2, 1.0f);
        }
    }
}

// FUNCTION: 00910ff0 ??1HUDBinding@sr@@UAE@XZ
// FUNCTION: 009125e0 ??_GHUDBinding@sr@@UAEPAXI@Z
HUDBinding::~HUDBinding()
{
    for (unsigned i = 0; i < m_background.size(); i++)
        m_background[i]->Release();
    for (unsigned i = 0; i < m_chosenMiddle.size(); i++)
        m_chosenMiddle[i]->Release();
    for (unsigned i = 0; i < m_middle.size(); i++)
        m_middle[i]->Release();
    for (unsigned i = 0; i < m_unknown12C.size(); i++)
        m_unknown12C[i]->Release();
    for (unsigned i = 0; i < m_unknown144.size(); i++)
        m_unknown144[i]->Release();
    for (unsigned i = 0; i < m_unknown168.size(); i++)
        m_unknown168[i]->Release();
    for (unsigned i = 0; i < m_segment.size(); i++)
        m_segment[i]->Release();
    for (unsigned i = 0; i < m_unknown19C.size(); i++)
        m_unknown19C[i]->Release();
    for (unsigned i = 0; i < m_unknown1AC.size(); i++)
        m_unknown1AC[i]->Release();
    for (unsigned i = 0; i < m_unknown1BC.size(); i++)
        m_unknown1BC[i]->Release();
    for (unsigned i = 0; i < m_unknown218.size(); i++)
        m_unknown218[i]->Release();
    for (unsigned i = 0; i < m_unknown228.size(); i++)
        m_unknown228[i]->Release();
    for (unsigned i = 0; i < m_unknown238.size(); i++)
        m_unknown238[i]->Release();
    for (unsigned i = 0; i < m_messageBitmaps.size(); i++)
        m_messageBitmaps[i]->Release();
}

// FUNCTION: 00911660 ?GetLayerColor@HUDBinding@sr@@UAEHXZ
int HUDBinding::GetLayerColor() { return m_layerColor; }

// FUNCTION: 00911670 ?GetNumber@HUDBinding@sr@@UAEHXZ
int HUDBinding::GetNumber() { return 1; }

// FUNCTION: 00912610 ?Create@HUDBinding@sr@@CAPAV12@W4HandlePool@@@Z
HUDBinding* HUDBinding::Create(HandlePool pool) { return new (pool) HUDBinding(s_class); }

// On the first page there are only two segments, one for the tech and one for the magic.
// FUNCTION: 00911a70 ?Draw@HUDBinding@sr@@UAEXXZ
void HUDBinding::Draw()
{
    HUDElement::DrawPictures(0, true);
    if (!m_isVisible)
        return;
    if (m_window->UsesOtherTexts())
        SetCursorState(1);
    Vec2 origin;
    GetPlace(origin);
    if (!g_hudRenderer->IsSmallScreen())
    {
        Vec2 size = m_window->GetSize();
        origin.x = size.x * 0.5 - (640.0 - origin.x);
        origin.y = size.y * 0.5 - (360.0 - origin.y);
    }
    Vec2 scale;
    scale.Set(m_scale);
    m_drawTime = g_gameClock->GetExactTime();
    Vec2 place;
    Vec2 background(m_backgroundPlace.x * scale.x, m_backgroundPlace.y * scale.y);
    place.x = background.x + origin.x;
    place.y = background.y + origin.y;
    for (unsigned i = 0; i < m_background.size(); ++i)
        m_background[i]->Draw(place, scale, m_window, kHUDStart, kHUDStart, -1.0f);
    if (s_pages[m_page].m_name)
    {
        Vec2 title(m_titlePlace.x * scale.x, m_titlePlace.y * scale.y);
        place.x = title.x + origin.x;
        place.y = title.y + origin.y;
        SharedWString text(s_pages[m_page].m_name);
        m_window->DrawText(0, place, text, (const Vec4&)s_pages[m_page].m_color, 0, 1.0f);
    }
    Vec2 middle (m_middlePlace.x * scale.x, m_middlePlace.y * scale.y);
    place.x = middle.x + origin.x;
    place.y = middle.y + origin.y;
    if (m_entry == -1)
    {
        for (unsigned i = 0; i < m_middle.size(); ++i)
            m_middle[i]->Draw(place, scale, m_window, m_horizontal, m_vertical, -1.0f);
    }
    else
    {
        for (unsigned i = 0; i < m_chosenMiddle.size(); ++i)
            m_chosenMiddle[i]->Draw(place, scale, m_window, m_horizontal, m_vertical, -1.0f);
    }
    if (m_page == 0)
    {
        Vec2 offset = GetProduct(m_unknown124, scale);
        place.x = offset.x + origin.x;
        place.y = offset.y + origin.y;
        for (unsigned i = 0; i < m_unknown12C.size(); ++i)
            m_unknown12C[i]->Draw(place, scale, m_window, m_horizontal, m_vertical, -1.0f);
        Vec2 offset2 = GetProduct(m_unknown13C, scale);
        place.x = offset2.x + origin.x;
        place.y = offset2.y + origin.y;
        for (unsigned i = 0; i < m_unknown144.size(); ++i)
            m_unknown144[i]->Draw(place, scale, m_window, m_horizontal, m_vertical, -1.0f);
        Vec2 center = GetProduct(m_center, scale);
        place.x = center.x + origin.x;
        place.y = center.y + origin.y;
        DrawSegment(place, 0.0f, m_entry == 0, true, s_pages[0].m_entries[0]);
        DrawSegment(place, 3.1415927f, m_entry == 1, true, s_pages[0].m_entries[1]);
    }
    else
    {
        float angle = s_pages[m_page].m_angle;
        int count = s_pages[m_page].m_numEntries;
        float step = (double)6.2831853f / (float)count;
        Vec2 ring = GetProduct(m_center, scale);
        place.x = ring.x + origin.x;
        place.y = ring.y + origin.y;
        for (int i = 0; i < count; i++)
        {
            EntryState state;
            const Entry& entry = s_pages[m_page].m_entries[i];
            GetEntryState(entry, state);
            if (m_entry == i)
            {
                if (state.m_isOwned)
                    DrawSegment(place, (float)i * step + angle, true, true, s_pages[m_page].m_entries[i]);
                else
                    DrawSegment(place, (float)i * step + angle, true, false, s_pages[m_page].m_entries[i]);
            }
            else
            {
                if (state.m_isOwned)
                    DrawSegment(place, (float)i * step + angle, false, true, s_pages[m_page].m_entries[i]);
                else
                    DrawSegment(place, (float)i * step + angle, false, false, s_pages[m_page].m_entries[i]);
            }
        }
    }
    if (m_isTechChosen || m_isMagicChosen)
        DrawMessage();
}

// Takes the names of the techs, the magics and the things to throw from their settings, once.
// FUNCTION: 00911680 ?LoadNames@HUDBinding@sr@@AAEXXZ
void HUDBinding::LoadNames()
{
    m_hasNames = true;
    ErrorList errors;
    humanPlayer* player = m_window->GetPlayer().LookUp();
    if (!player)
        return;
    Biped* biped = player->GetBiped().Get();
    if (!biped)
        return;
    BipedModel* model = ((const NodeReference<BipedModel>&)biped->GetModelReference()).GetByCall();
    if (!model)
        return;
    for (int i = 0; i < 7; ++i)
    {
        Entry& entry = s_techEntries[i];
        if (entry.m_tech == -1)
        {
            ResourceId item;
            if (entry.m_item == 0)
                item = m_firstItem;
            else
                item = m_secondItem;
            if (item != g_noResource)
            {
                NodeReference<ProjectileModel> projectile((ProjectileModel*)Adept::ComponentModel::GetShared(item, &errors));
                ProjectileModel* settings = projectile.GetByCall();
                entry.m_name = settings->m_name.GetText();
            }
            else
            {
                entry.m_name = L"grenade ID not set in hud";
            }
        }
        else
        {
            ResourceId tech = model->GetTechId(entry.m_tech);
            if (tech != g_noResource)
            {
                SharedWString unused;
                NodeReference<EquipmentModel> equipment((EquipmentModel*)Adept::ComponentModel::GetShared(tech, &errors));
                EquipmentModel* settings = equipment.GetByCall();
                entry.m_name = settings->m_name.GetText();
            }
        }
    }
    for (int i = 0; i < 7; ++i)
    {
        Entry& entry = s_magicEntries[i];
        int number = entry.m_magic;
        ResourceId magic = model->GetMagicId(number);
        if (magic != g_noResource)
        {
            SharedWString unused;
            NodeReference<EquipmentModel> equipment((EquipmentModel*)Adept::ComponentModel::GetShared(magic, &errors));
            entry.m_name = equipment.Get()->m_name.GetText();
        }
    }
}

// FUNCTION: 00912230 ??0HUDBinding@sr@@QAE@PAVClassData@@@Z
HUDBinding::HUDBinding(ClassData* classData) : HUDElement(classData)
{
    m_choiceTime = 0.0;
    m_drawTime = 0.0;
    m_page = 0;
    m_entry = -1;
    m_isVisible = false;
    m_isUnknownC3 = false;
    m_unknownC4 = 0.0f;
    m_messagePlace = Vec2::Zero();
    m_messageTextPlace = Vec2::Zero();
    m_messageFont = 0;
    m_messageColor = 0;
    m_hasNames = false;
    m_unknown2A0 = Vec4::SecondWhite();
    m_unknown2B0 = Vec4::SecondWhite();
    m_unknown2C0 = Vec4::SecondWhite();
}

// FUNCTION: 00912640 ?SetVisible@HUDBinding@sr@@UAEX_N@Z
void HUDBinding::SetVisible(bool isVisible)
{
    Adept::WSoundManager* sounds = g_soundManager;
    m_window->SetReticleVisible(!isVisible);
    if (!m_isVisible && isVisible)
    {
        if (!m_hasNames)
            LoadNames();
        m_entry = -1;
        m_page = 0;
        m_choiceTime = 0.0;
        m_isTechChosen = false;
        m_isMagicChosen = false;
        s_firstEntries[0].m_name = m_window->m_text011.GetText();
        s_firstEntries[1].m_name = m_window->m_text010.GetText();
        s_pages[0].m_name = m_window->m_text009.GetText();
        s_pages[1].m_name = m_window->m_text011.GetText();
        s_pages[2].m_name = m_window->m_text010.GetText();
        if (sounds)
            sounds->Play(m_startSound.GetText(), 0);
    }
    else if (m_isVisible && !isVisible)
    {
        if (sounds)
            sounds->Play(m_endSound.GetText(), 0);
    }
    if (isVisible)
    {
        if (m_window->UsesOtherTexts())
            SetCursorState(1);
    }
    else
    {
        if (m_window->UsesOtherTexts())
            SetCursorState(-1);
    }
    HUDElement::SetVisible(isVisible);
}

// FUNCTION: 00912790 ?RegisterClass@HUDBinding@sr@@SAXXZ
void HUDBinding::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDBinding", HUDElement::s_class, kClassGroupShadowrun, 416, 12, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 00912890 ?Load@HUDBinding@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDBinding::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int count;
    IO::ReadValue(stream, m_layerColor);
    IO::ReadValue(stream, m_backgroundPlace);
    IO::ReadValue(stream, m_titlePlace);
    IO::ReadValue(stream, count);
    m_background.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_background.push_back(bitmap);
    }
    IO::ReadValue(stream, m_middlePlace);
    IO::ReadValue(stream, count);
    m_chosenMiddle.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_chosenMiddle.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_middle.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_middle.push_back(bitmap);
    }
    IO::ReadValue(stream, m_unknown124);
    IO::ReadValue(stream, count);
    m_unknown12C.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_unknown12C.push_back(bitmap);
    }
    IO::ReadValue(stream, m_unknown13C);
    IO::ReadValue(stream, count);
    m_unknown144.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_unknown144.push_back(bitmap);
    }
    IO::ReadValue(stream, m_unknown154);
    IO::ReadValue(stream, m_unknown158);
    IO::ReadValue(stream, m_unknown160);
    IO::ReadValue(stream, count);
    m_unknown168.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_unknown168.push_back(bitmap);
    }
    IO::ReadValue(stream, m_unknown178);
    IO::ReadValue(stream, m_center);
    IO::ReadValue(stream, m_radius);
    IO::ReadValue(stream, count);
    m_segment.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_segment.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_unknown19C.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_unknown19C.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_unknown1AC.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_unknown1AC.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_unknown1BC.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_unknown1BC.push_back(bitmap);
    }
    IO::ReadValue(stream, m_unknown1CC);
    IO::ReadValue(stream, m_unknown1D0);
    IO::ReadValue(stream, m_unknown1D4);
    IO::ReadValue(stream, m_unknown1D8);
    if (key.GetVersion() >= 4)
        IO::ReadValue(stream, m_unknown1DC);
    else
        m_unknown1DC = m_unknown1D8;
    IO::ReadValue(stream, m_unknown1E0);
    IO::ReadValue(stream, m_unknown1E4);
    IO::ReadValue(stream, m_unknown1E8);
    IO::ReadValue(stream, m_unknown1EC);
    IO::ReadValue(stream, m_unknown1F0);
    IO::ReadValue(stream, m_unknown1F8);
    IO::ReadValue(stream, m_unknown200);
    IO::ReadValue(stream, m_unknown208);
    IO::ReadValue(stream, m_unknown210);
    IO::ReadValue(stream, m_unknown214);
    IO::ReadValue(stream, count);
    m_unknown218.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_unknown218.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_unknown228.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_unknown228.push_back(bitmap);
    }
    if (key.GetVersion() >= 5)
    {
        IO::ReadValue(stream, count);
        m_unknown238.reserve(count);
        for (int i = 0; i < count; i++)
        {
            HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_unknown238.push_back(bitmap);
        }
    }
    if (key.GetVersion() >= 8)
    {
        IO::ReadValue(stream, m_messagePlace);
        IO::ReadValue(stream, count);
        m_messageBitmaps.reserve(count);
        for (int i = 0; i < count; i++)
        {
            HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_messageBitmaps.push_back(bitmap);
        }
        IO::ReadValue(stream, m_messageTextPlace);
        IO::ReadValue(stream, m_messageFont);
        IO::ReadValue(stream, m_messageColor);
    }
    if (key.GetVersion() >= 9)
    {
        IO::ReadValue(stream, m_startSound);
        IO::ReadValue(stream, m_endSound);
        IO::ReadValue(stream, m_magicSound);
        IO::ReadValue(stream, m_otherSound);
        IO::ReadValue(stream, m_assignSound);
        IO::ReadValue(stream, m_emptySound);
    }
    if (key.GetVersion() >= 10)
        IO::ReadValue(stream, m_removeSound);
    if (key.GetVersion() >= 11)
    {
        IO::ReadValue(stream, m_firstItem);
        IO::ReadValue(stream, m_secondItem);
        stream->ReadBytes(&m_unknown2A0, sizeof(m_unknown2A0));
        stream->ReadBytes(&m_unknown2B0, sizeof(m_unknown2B0));
        stream->ReadBytes(&m_unknown2C0, sizeof(m_unknown2C0));
    }
}
}

// INLINE: 0090e240 ??$IsA@VHUDBinding@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDBinding>() const;

// Copies of small functions and templates that the exe has of its own.
// INLINE: 0090e820 ??1Entry@HUDBinding@sr@@QAE@XZ
// INLINE: 0090e7b0 ??1?$NodeReference@VEquipmentModel@sr@@@@QAE@XZ
