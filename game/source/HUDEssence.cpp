// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDEssence.cpp - the name comes from the class, the exe does not give the original one away.
// The bar for the essence of the player. The functions are at 0x00934020-0x00936b6f in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDEssence.h"
#include "AdeptSoundManager.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDBinding.h"
#include "HUDBitmap.h"
#include "HUDWindow.h"
#include "Magic.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"
#include "Tech.h"

extern const float g_shortestTime;                                     // 0x00f1e3fc  0.0001

namespace sr
{
NodeClassData* HUDEssence::s_class;

static const unsigned short s_versions[] = { 0, 1, 5 };                // 0x00f5f39c

// FUNCTION: 00934020 ?UnregisterClass@HUDEssence@sr@@SAXXZ
void HUDEssence::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00934060 ?DrawPiece@HUDEssence@sr@@AAEXUCopiedPlace@2@HPBUVec4@@AAV?$vector@PAVHUDBitmap@sr@@V?$allocator@PAVHUDBitmap@sr@@@std@@@std@@2@Z
void HUDEssence::DrawPiece(CopiedPlace place, int numPoints, const Vec4* color, Bitmaps& single, Bitmaps& parts)
{
    if (numPoints < 1)
        return;
    Vec2 scale;
    scale.Set(m_scale);
    if (numPoints == 1)
    {
        for (unsigned i = 0; i < single.size(); ++i)
        {
            if (color)
                single[i]->Draw(place, scale, *color, kHUDStart, kHUDStart, m_window, -1.0f);
            else
                single[i]->Draw(place, scale, m_window, kHUDStart, kHUDStart, -1.0f);
        }
        return;
    }
    Vec2 corners[4], inTexture[4];
    inTexture[3].x = inTexture[0].x = 0.0f;
    inTexture[2].x = inTexture[1].x = 1.0f;
    corners[3].x = corners[0].x = place.x;
    float middle = (numPoints - 2) * m_pointSize.y + (numPoints - 1) * m_gap;
    inTexture[1].y = inTexture[0].y = 0.0f;
    corners[1].y = corners[0].y = place.y;
    for (unsigned i = 0; i < parts.size(); ++i)
    {
        HUDBitmap* bitmap = parts[i];
        if (!bitmap->IsLoaded())
            continue;
        Vec2 size;
        size.Set(bitmap->GetSize());
        if (size.y == 0.0f)
            continue;
        inTexture[3].y = inTexture[2].y = m_pointSize.y / size.y;
        corners[2].x = corners[1].x = corners[0].x + size.x * scale.x;
        corners[3].y = corners[2].y = place.y + scale.y * m_pointSize.y;
        if (color)
            bitmap->DrawPartCorners(corners[0], corners[1], corners[2], corners[3], inTexture[0], inTexture[1], inTexture[2], inTexture[3],
                                    *color, m_window, -1.0f);
        else
            bitmap->DrawPartCorners(corners[0], corners[1], corners[2], corners[3], inTexture[0], inTexture[1], inTexture[2], inTexture[3],
                                    m_window, -1.0f);
    }
    place.y += m_pointSize.y * scale.y;
    corners[1].y = corners[0].y = place.y;
    for (unsigned i = 0; i < parts.size(); ++i)
    {
        HUDBitmap* bitmap = parts[i];
        if (!bitmap->IsLoaded())
            continue;
        Vec2 size;
        size.Set(bitmap->GetSize());
        if (size.y == 0.0f)
            continue;
        inTexture[1].y = inTexture[0].y = m_pointSize.y / size.y;
        inTexture[3].y = inTexture[2].y = (m_pointSize.y + middle) / size.y;
        corners[2].x = corners[1].x = corners[0].x + scale.x * size.x;
        corners[3].y = corners[2].y = place.y + scale.y * middle;
        if (color)
            bitmap->DrawPartCorners(corners[0], corners[1], corners[2], corners[3], inTexture[0], inTexture[1], inTexture[2], inTexture[3],
                                    *color, m_window, -1.0f);
        else
            bitmap->DrawPartCorners(corners[0], corners[1], corners[2], corners[3], inTexture[0], inTexture[1], inTexture[2], inTexture[3],
                                    m_window, -1.0f);
    }
    place.y += middle * scale.y;
    corners[1].y = corners[0].y = place.y;
    for (unsigned i = 0; i < parts.size(); ++i)
    {
        HUDBitmap* bitmap = parts[i];
        if (!bitmap->IsLoaded())
            continue;
        Vec2 size;
        size.Set(bitmap->GetSize());
        if (size.y == 0.0f)
            continue;
        double before = (m_pointSize.y + m_gap) * (m_numPointsInParts - 1.0);
        inTexture[1].y = inTexture[0].y = (float)(before / size.y);
        inTexture[3].y = inTexture[2].y = (float)((m_pointSize.y + before) / size.y);
        corners[2].x = corners[1].x = corners[0].x + scale.x * size.x;
        corners[3].y = corners[2].y = place.y + scale.y * m_pointSize.y;
        if (color)
            bitmap->DrawPartCorners(corners[0], corners[1], corners[2], corners[3], inTexture[0], inTexture[1], inTexture[2], inTexture[3],
                                    *color, m_window, -1.0f);
        else
            bitmap->DrawPartCorners(corners[0], corners[1], corners[2], corners[3], inTexture[0], inTexture[1], inTexture[2], inTexture[3],
                                    m_window, -1.0f);
    }
}

// The given number of points flashes, with a sound.
// FUNCTION: 00934640 ?Flash@HUDEssence@sr@@QAEXH@Z
void HUDEssence::Flash(int numPoints)
{
    m_stepTime = m_fadeInTime;
    m_numFlashing = numPoints;
    m_flashStep = 0;
    m_flashStart = (float)g_gameClock->GetExactTime();
    if (g_soundManager)
        g_soundManager->Play(m_flashSound.GetText(), 0);
}

// FUNCTION: 009346a0 ?Save@HUDEssence@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDEssence::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_techColor);
        IO::WriteValue(stream, m_chosenTechColor);
        IO::WriteValue(stream, m_unknownB8);
        IO::WriteValue(stream, m_chosenMagicColor);
        IO::WriteValue(stream, m_textColor);
        IO::WriteValue(stream, m_pointSize);
        IO::WriteValue(stream, m_gap);
        IO::WriteValue(stream, m_numPointsInParts);
        IO::WriteValue(stream, m_costGap);
        IO::WriteValue(stream, m_iconSize);
        IO::WriteValue(stream, m_textOffset);
        IO::WriteValue(stream, m_fadeInTime);
        IO::WriteValue(stream, m_fadeOutTime);
        IO::WriteValue(stream, m_stayTime);
        stream->WriteBytes(&m_flashColor, sizeof(m_flashColor));
        IO::WriteValue(stream, m_flashSound);
        {
            int count = m_frame.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_frame[i]->SaveWithLength(stream, errors);
        }
        {
            int count = m_bar.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_bar[i]->SaveWithLength(stream, errors);
        }
        {
            int count = m_magicPart.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_magicPart[i]->SaveWithLength(stream, errors);
        }
        {
            int count = m_techPart.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_techPart[i]->SaveWithLength(stream, errors);
        }
        {
            int count = m_background.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_background[i]->SaveWithLength(stream, errors);
        }
        {
            int count = m_costEnds.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_costEnds[i]->SaveWithLength(stream, errors);
        }
        {
            int count = m_costParts.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_costParts[i]->SaveWithLength(stream, errors);
        }
        {
            int count = m_icons.size();
            IO::WriteValue(stream, count);
            for (int i = 0; i < count; i++)
                m_icons[i]->SaveWithLength(stream, errors);
        }
    }
}

// Mixes the flash color into the color, and goes on to the next step (in, stay, out) when the time of this one is over.
// FUNCTION: 00934a70 ?MixFlash@HUDEssence@sr@@AAEXAAUVec4@@@Z
void HUDEssence::MixFlash(Vec4& color)
{
    if (!m_numFlashing)
        return;
    if (g_gameClock->GetExactTime() - m_flashStart >= m_stepTime)
    {
        if (++m_flashStep >= 3)
        {
            m_flashStep = 0;
            m_numFlashing = 0;
            return;
        }
        switch (m_flashStep)
        {
        case 1:
            m_stepTime = m_stayTime;
            m_flashStart = (float)g_gameClock->GetExactTime();
            break;
        case 2:
            m_stepTime = m_fadeOutTime;
            m_flashStart = (float)g_gameClock->GetExactTime();
            break;
        }
    }
    float part = 0.0f;
    if (!(fabsf(m_stepTime) <= g_shortestTime))
    {
        part = ((float)g_gameClock->GetExactTime() - m_flashStart) / m_stepTime;
        if (part > 1.0f)
            part = 1.0f;
    }
    switch (m_flashStep)
    {
    case 1:
        part = 1.0f;
        break;
    case 2:
        part = 1.0f - part;
        break;
    case 3:
        part = 0.0f;
        break;
    }
    color.Mix(color, m_flashColor, part);
}

static inline Vec2 GetProduct(const Vec2& a, const Vec2& b) { return Vec2(a.x * b.x, a.y * b.y); }

// The essence has as many points as the character can have; below are those that magic holds back, above those of the tech that is
// bought. Beside the bar the pieces for each tech that is in use, and one for the magic or tech that is chosen in the wheel, with its
// text.
// FUNCTION: 00934c90 ?Draw@HUDEssence@sr@@UAEXXZ
void HUDEssence::Draw()
{
    HUDElement::Draw();
    if (!m_isVisible)
        return;
    Vec2 scale;
    scale.Set(m_scale);
    Vec2 origin;
    GetPlace(origin);
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!player)
        return;
    Biped* biped = player->GetBiped().Get();
    if (!biped)
        return;
    float essence = biped->GetEssence();
    int fullEssence = (int)biped->GetFullEssence();
    int numTech = biped->VfB8();
    int numMagic = biped->VfB9();
    int numBarFlashing = 0;
    int numTechFlashing = 0;
    int numMagicFlashing = 0;
    if (m_numFlashing > 0)
    {
        int left = m_numFlashing;
        int available = fullEssence - numMagic - numTech;
        numBarFlashing = available > left ? left : available;
        left -= numBarFlashing;
        if (left)
        {
            numTechFlashing = numTech > left ? left : numTech;
            left -= numTechFlashing;
            // ORIGINAL BUG: takes the number for tech when more points flash than magic holds back.
            if (left)
                numMagicFlashing = numMagic > left ? left : numTech;
        }
    }
    Vec2 top;
    top = origin;
    top.y -= ((fullEssence - 1) * m_gap + fullEssence * m_pointSize.y) * scale.y;
    HUDBinding* wheel = (HUDBinding*)m_window->GetBindingWheel();
    int end = -1;
    int begin = -1;
    if (m_numFlashing > 0)
    {
        int numBelow = numMagic - numMagicFlashing;
        int numAll = m_numFlashing + numBelow;
        end = fullEssence - numBelow;
        begin = fullEssence - numAll;
    }
    Vec2 place;
    place = top;
    for (int i = 0; i < fullEssence; ++i)
    {
        if (i < end && i >= begin)
        {
            for (unsigned j = 0; j < m_frame.size(); ++j)
            {
                Vec4 color = m_window->GetColor(m_frame[j]->GetColor());
                MixFlash(color);
                m_frame[j]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, -1.0f);
            }
        }
        else
        {
            for (unsigned j = 0; j < m_frame.size(); ++j)
                m_frame[j]->Draw(place, scale, m_window, kHUDStart, kHUDStart, -1.0f);
        }
        place.y += (m_pointSize.y + m_gap) * scale.y;
    }
    place = top;
    place.x += (m_costGap + m_pointSize.x) * scale.x;
    DrawPiece(place, fullEssence, 0, *(Bitmaps*)0, m_background);
    place = top;
    for (int i = 0; i < numTech; ++i)
    {
        if (numTech - i <= numTechFlashing)
        {
            for (unsigned j = 0; j < m_techPart.size(); ++j)
            {
                Vec4 color = m_window->GetColor(m_techPart[j]->GetColor());
                MixFlash(color);
                m_techPart[j]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, -1.0f);
            }
        }
        else
        {
            for (unsigned j = 0; j < m_techPart.size(); ++j)
                m_techPart[j]->Draw(place, scale, m_window, kHUDStart, kHUDStart, -1.0f);
        }
        place.y += (m_pointSize.y + m_gap) * scale.y;
    }
    place = origin;
    place.y -= m_pointSize.y * scale.y;
    for (int i = 0; i < numMagic; ++i)
    {
        if (numMagic - i <= numMagicFlashing)
        {
            for (unsigned j = 0; j < m_magicPart.size(); ++j)
            {
                Vec4 color = m_window->GetColor(m_magicPart[j]->GetColor());
                MixFlash(color);
                m_magicPart[j]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, 1.0f);
            }
        }
        else
        {
            for (unsigned j = 0; j < m_magicPart.size(); ++j)
                m_magicPart[j]->Draw(place, scale, m_window, kHUDStart, kHUDStart, 1.0f);
        }
        place.y -= (m_pointSize.y + m_gap) * scale.y;
    }
    int numDrawn = 0;
    for (int i = 0; i < (int)essence; ++i)
    {
        if (i < numBarFlashing)
        {
            for (unsigned j = 0; j < m_bar.size(); ++j)
            {
                Vec4 color = m_window->GetColor(m_bar[j]->GetColor());
                MixFlash(color);
                m_bar[j]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, 1.0f);
            }
            ++numDrawn;
        }
        else
        {
            for (unsigned j = 0; j < m_bar.size(); ++j)
                m_bar[j]->Draw(place, scale, m_window, kHUDStart, kHUDStart, 1.0f);
        }
        place.y -= (m_pointSize.y + m_gap) * scale.y;
    }
    if (essence - (int)essence > 0.0f)
    {
        float part = essence - (int)essence;
        if (numDrawn < numBarFlashing)
        {
            for (unsigned j = 0; j < m_bar.size(); ++j)
            {
                Vec4 color = m_window->GetColor(m_bar[j]->GetColor());
                MixFlash(color);
                m_bar[j]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, part);
            }
        }
        else
        {
            for (unsigned j = 0; j < m_bar.size(); ++j)
                m_bar[j]->Draw(place, scale, m_window, kHUDStart, kHUDStart, part);
        }
    }
    place = top;
    place.x += (m_costGap + m_pointSize.x) * scale.x;
    for (int i = 10; i < 20; ++i)
    {
        if (!biped->CanUseTech(i))
            continue;
        Tech* tech = biped->GetTech(i);
        if (!tech)
            continue;
        int cost = tech->GetEssenceCost();
        Vec4 color = m_window->GetColor(m_techColor);
        DrawPiece(place, cost, &color, m_costEnds, m_costParts);
        place.y += (m_pointSize.y + m_gap) * cost * scale.y;
    }
    if (!wheel->IsVisible())
        return;
    if (wheel->HasMagic())
    {
        Magic* magic = biped->GetMagic(wheel->GetMagic());
        if (!magic)
            return;
        int cost = (int)magic->GetEssenceCost();
        if (!cost)
            return;
        Vec4 color = m_window->GetColor(m_chosenMagicColor);
        float height = ((m_pointSize.y + m_gap) * (cost - 1) + m_pointSize.y) * scale.y;
        place = origin;
        place.x += (m_costGap + m_pointSize.x) * scale.x;
        if (numMagic)
            place.y -= ((m_pointSize.y + m_gap) * (numMagic - 1) + m_pointSize.y) * scale.y;
        place.y -= height;
        DrawPiece(place, cost, &color, m_costEnds, m_costParts);
        color = m_window->GetColor(m_textColor);
        place.y += (height - m_iconSize.y * scale.y) * 0.5f;
        for (unsigned j = 0; j < m_icons.size(); ++j)
            m_icons[j]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, -1.0f);
        place.Move(GetProduct(m_textOffset, scale));
        SharedWString text(m_window->m_text052.GetText());
        m_window->DrawText(0, place, text, color, 0, 1.0f);
    }
    else if (wheel->HasTech())
    {
        Tech* tech = biped->GetTech(wheel->GetTech());
        if (!tech)
            return;
        int cost = tech->GetEssenceCost();
        if (!cost)
            return;
        Vec4 color = m_window->GetColor(m_chosenTechColor);
        place = top;
        place.x += (m_costGap + m_pointSize.x) * scale.x;
        DrawPiece(place, cost, &color, m_costEnds, m_costParts);
        color = m_window->GetColor(m_textColor);
        place.y += ((m_pointSize.y + m_gap) * (cost - 1) + m_pointSize.y - m_iconSize.y) * 0.5f * scale.y;
        for (unsigned j = 0; j < m_icons.size(); ++j)
            m_icons[j]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, -1.0f);
        place.Move(GetProduct(m_textOffset, scale));
        SharedWString text(m_window->m_text053.GetText());
        m_window->DrawText(0, place, text, color, 0, 1.0f);
    }
}

// FUNCTION: 00935de0 ??1HUDEssence@sr@@UAE@XZ
// FUNCTION: 009363d0 ??_GHUDEssence@sr@@UAEPAXI@Z
HUDEssence::~HUDEssence()
{
    unsigned i;
    for (i = 0; i < m_frame.size(); i++)
        m_frame[i]->Release();
    for (i = 0; i < m_bar.size(); i++)
        m_bar[i]->Release();
    for (i = 0; i < m_magicPart.size(); i++)
        m_magicPart[i]->Release();
    for (i = 0; i < m_techPart.size(); i++)
        m_techPart[i]->Release();
    for (i = 0; i < m_background.size(); i++)
        m_background[i]->Release();
    for (i = 0; i < m_costEnds.size(); i++)
        m_costEnds[i]->Release();
    for (i = 0; i < m_costParts.size(); i++)
        m_costParts[i]->Release();
    for (i = 0; i < m_icons.size(); i++)
        m_icons[i]->Release();
}

// FUNCTION: 00936130 ?GetNumber@HUDEssence@sr@@UAEHXZ
int HUDEssence::GetNumber() { return 5; }

// FUNCTION: 00936400 ?Create@HUDEssence@sr@@CAPAV12@W4HandlePool@@@Z
HUDEssence* HUDEssence::Create(HandlePool pool) { return new (pool) HUDEssence(s_class); }

// FUNCTION: 00936140 ??0HUDEssence@sr@@QAE@PAVClassData@@@Z
HUDEssence::HUDEssence(ClassData* classData) : HUDElement(classData)
{
    m_techColor = 0;
    m_chosenTechColor = 0;
    m_unknownB8 = 0;
    m_chosenMagicColor = 0;
    m_textColor = 0;
    m_pointSize = Vec2::Zero();
    m_gap = 0.0f;
    m_numPointsInParts = 0.0f;
    m_costGap = 0.0f;
    m_fadeInTime = 0.1f;
    m_fadeOutTime = 0.25f;
    m_stayTime = 0.75f;
    m_flashColor = Vec4::Red();
    m_numFlashing = 0;
    m_iconSize = Vec2::Zero();
    m_textOffset = Vec2::Zero();
}

// FUNCTION: 00936430 ?RegisterClass@HUDEssence@sr@@SAXXZ
void HUDEssence::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDEssence", HUDElement::s_class, kClassGroupShadowrun, 410, 6, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 00936530 ?Load@HUDEssence@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDEssence::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_techColor);
    IO::ReadValue(stream, m_chosenTechColor);
    IO::ReadValue(stream, m_unknownB8);
    IO::ReadValue(stream, m_chosenMagicColor);
    IO::ReadValue(stream, m_textColor);
    IO::ReadValue(stream, m_pointSize);
    IO::ReadValue(stream, m_gap);
    IO::ReadValue(stream, m_numPointsInParts);
    IO::ReadValue(stream, m_costGap);
    IO::ReadValue(stream, m_iconSize);
    IO::ReadValue(stream, m_textOffset);
    if (key.GetVersion() >= 5)
    {
        IO::ReadValue(stream, m_fadeInTime);
        IO::ReadValue(stream, m_fadeOutTime);
        IO::ReadValue(stream, m_stayTime);
        stream->ReadBytes(&m_flashColor, sizeof(m_flashColor));
        IO::ReadValue(stream, m_flashSound);
    }
    int count;
    IO::ReadValue(stream, count);
    m_frame.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_frame.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_bar.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_bar.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_magicPart.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_magicPart.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_techPart.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_techPart.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_background.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_background.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_costEnds.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_costEnds.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_costParts.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_costParts.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_icons.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_icons.push_back(bitmap);
    }
}
}

// INLINE: 00934050 ??$IsA@VHUDEssence@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDEssence>() const;

// INLINE: 00934040 ?IsLoaded@HUDBitmap@sr@@QBE_NXZ
