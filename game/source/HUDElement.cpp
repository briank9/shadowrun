// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDElement.cpp - the name comes from the class, the exe does not give the original one away.
// What all panels of the HUD have in common. The functions are at 0x0079ce80-0x0079eda5 in the exe.
#include "GameMemory.h"
#include "HUDElement.h"
#include "ErrorList.h"
#include "HudRenderer.h"
#include "HUDWindow.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDElement::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4 };          // 0x00f4ab28

// FUNCTION: 0079ce80 ?UnregisterClass@HUDElement@sr@@SAXXZ
void HUDElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0079cea0 ?SetVisible@HUDElement@sr@@UAEX_N@Z
void HUDElement::SetVisible(bool isVisible) { m_isVisible = isVisible; }

// There are two switches in the file, one for a living and one for a dead player.
// FUNCTION: 0079ceb0 ?IsForThisState@HUDElement@sr@@QAE_NXZ
bool HUDElement::IsForThisState()
{
    bool isDead = m_window->IsPlayerDead();
    if (isDead && !m_isShownDead)
        return false;
    if (!isDead && !m_isShownAlive)
        return false;
    return true;
}

// FUNCTION: 0079d5c0 ?Save@HUDElement@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDElement::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_isShownAlive);
        IO::WriteValue(stream, m_isShownDead);
        IO::WriteValue(stream, m_scale.x);
        IO::WriteValue(stream, m_place);
        IO::WriteValue(stream, m_size);
        IO::WriteValue(stream, m_horizontal);
        IO::WriteValue(stream, m_vertical);
        m_bitmap->SaveWithLength(stream, errors);
        m_flashBitmap->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_flashSize);
        IO::WriteValue(stream, m_flashPlace);
        IO::WriteValue(stream, m_flashHorizontal);
        IO::WriteValue(stream, m_flashVertical);
        int count = m_parts.size();
        IO::WriteValue(stream, count);
        for (int i = 0; i < count; i++)
        {
            IO::WriteValue(stream, m_parts[i].m_place);
            IO::WriteValue(stream, m_parts[i].m_size);
            m_parts[i].m_bitmap->SaveWithLength(stream, errors);
        }
    }
}

// First the picture, then the parts between their four corners, then the flashing picture. Parts of centered panels grow with the
// window when one of them is more than 320 wide.
// FUNCTION: 0079d730 ?DrawPictures@HUDElement@sr@@UAEXPBUVec4@@_N@Z
void HUDElement::DrawPictures(const Vec4* color, bool isCentered)
{
    // The same as IsForThisState.
    bool isDead = m_window->IsPlayerDead();
    if ((isDead && !m_isShownDead) || (!isDead && !m_isShownAlive))
        return;
    if (!m_isVisible)
        return;
    Vec2 scale;
    scale.Set(m_scale);
    Vec2 place;
    m_window->LayoutPoint(m_place, m_horizontal, m_vertical, place, m_scale);
    if (isCentered && !g_hudRenderer->IsSmallScreen())
    {
        Vec2 size = m_window->GetSize();
        place.x = size.x * 0.5 - (640.0 - place.x);
        place.y = size.y * 0.5 - (360.0 - place.y);
    }
    if (color)
        m_bitmap->Draw(place, m_horizontal, m_vertical, *color, m_window, -1.0f);
    else
        m_bitmap->Draw(place, m_horizontal, m_vertical, m_window, -1.0f);
    Vec2 partScale(scale.x, scale.y);
    bool isWide = false;
    if (!m_horizontal && !m_vertical)
    {
        for (unsigned i = 0; i < m_parts.size(); ++i)
        {
            Part& part = m_parts[i];
            if (part.m_size.x > 320.0f)
                isWide = true;
        }
        if (isWide)
        {
            Vec2 size = m_window->GetSize();
            double x = size.x / 1280.0;
            double y = size.y / 720.0;
            partScale.x *= (x > y ? x : y);
            partScale.y *= (x > y ? x : y);
        }
    }
    for (unsigned i = 0; i < m_parts.size(); ++i)
    {
        Part& part = m_parts[i];
        Vec2 corners[4];
        Vec2 offset(part.m_place.x, part.m_place.y);
        offset *= partScale;
        Vec2 origin;
        origin.SetSum(offset, place);
        if (m_horizontal == kHUDCenter)
            corners[0].x = origin.x - part.m_size.x * 0.5 * partScale.x;
        else if (m_horizontal == kHUDEnd)
            corners[0].x = origin.x + part.m_size.x * partScale.x;
        else
            corners[0].x = origin.x;
        if (m_vertical == kHUDCenter)
            corners[0].y = origin.y - part.m_size.y * 0.5 * partScale.y;
        else if (m_vertical == kHUDEnd)
            corners[0].y = origin.y + part.m_size.y * partScale.y;
        else
            corners[0].y = origin.y;
        corners[1].x = part.m_size.x * partScale.x + corners[0].x;
        corners[1].y = corners[0].y;
        corners[2].x = corners[1].x;
        corners[2].y = part.m_size.y * partScale.y + corners[0].y;
        corners[3].x = corners[0].x;
        corners[3].y = corners[2].y;
        if (color)
            part.m_bitmap->DrawCorners(corners[0], corners[1], corners[2], corners[3], *color, m_window, -1.0f);
        else
            part.m_bitmap->DrawCorners(corners[0], corners[1], corners[2], corners[3], m_window, -1.0f);
    }
    if (m_isFlashing)
    {
        m_window->LayoutPoint(m_flashPlace, m_flashHorizontal, m_flashVertical, place);
        Vec2 corners[4];
        if (m_flashBitmap->GetPicture().GetSize().x == 0.0f && m_flashBitmap->GetPicture().GetSize().y == 0.0f)
        {
            corners[0] = place;
            corners[1].x = m_flashSize.x * scale.x + place.x;
            corners[1].y = place.y;
            corners[2].x = corners[1].x;
            corners[2].y = m_flashSize.y * scale.y + place.y;
            corners[3].y = corners[2].y;
        }
        else
        {
            corners[0] = place;
            corners[1].x = scale.x * m_flashBitmap->GetPicture().GetSize().x + place.x;
            corners[1].y = place.y;
            corners[2].x = corners[1].x;
            corners[2].y = m_flashBitmap->GetPicture().GetSize().y * scale.y + place.y;
            corners[3].y = corners[2].y;
        }
        corners[3].x = place.x;
        Vec4 flashColor = m_flashColor;
        const double darkest = 0.15f;
        switch (m_flashState)
        {
        case kFadeIn:
        {
            float part = float(g_gameClock->GetExactTime() - m_flashStart) / float(m_fadeInTime);
            if (part >= 1.0f)
            {
                m_flashState = kBright;
                part = 1.0f;
                m_flashStart = g_gameClock->GetExactTime();
            }
            flashColor.w = (flashColor.w - flashColor.w * darkest) * part + flashColor.w * darkest;
            break;
        }
        case kFadeOut:
        {
            float part = float(g_gameClock->GetExactTime() - m_flashStart) / float(m_fadeOutTime);
            if (part >= 1.0f)
            {
                m_flashState = kDark;
                part = 1.0f;
                m_flashStart = g_gameClock->GetExactTime();
            }
            flashColor.w = float(1.0 - part) * (flashColor.w - flashColor.w * darkest) + flashColor.w * darkest;
            break;
        }
        case kDark:
            flashColor.w = flashColor.w * darkest;
            if (g_gameClock->GetExactTime() - m_flashStart >= m_stayTime)
            {
                m_flashState = kFadeIn;
                m_flashStart = g_gameClock->GetExactTime();
                if (++m_numFlashes > m_maxFlashes)
                    m_isFlashing = false;
            }
            break;
        case kBright:
            if (g_gameClock->GetExactTime() - m_flashStart >= m_stayTime)
            {
                m_flashState = kFadeOut;
                m_flashStart = g_gameClock->GetExactTime();
            }
            break;
        }
        m_flashBitmap->DrawCorners(corners[0], corners[1], corners[2], corners[3], flashColor, m_window, -1.0f);
    }
}

// FUNCTION: 0079e590 ??0HUDElement@sr@@QAE@PAVClassData@@@Z
HUDElement::HUDElement(ClassData* classData) : Node(classData)
{
    m_isShownAlive = true;
    m_isVisible = true;
    m_horizontal = 0;
    m_vertical = 0;
    m_flashHorizontal = 0;
    m_flashVertical = 0;
    m_isShownDead = false;
    m_isFlashing = false;
    m_scale.y = 1.0f;
    m_scale.x = 1.0f;
}

// The base uses no input; panels that react to it return true.
// FUNCTION: 0079e620 ?OnStickMoved@HUDElement@sr@@UAE_NMM_N@Z
bool HUDElement::OnStickMoved(float x, float y, bool isMouse) { return false; }

// The base uses no input.
// FUNCTION: 0079e630 ?OnMouseMoved@HUDElement@sr@@UAE_NMM_N@Z
bool HUDElement::OnMouseMoved(float x, float y, bool isMouse) { return false; }

// The base uses no input.
// FUNCTION: 0079e640 ?OnButton@HUDElement@sr@@UAE_NHMM_N@Z
bool HUDElement::OnButton(int button, float unknown1, float unknown2, bool isUnknown3) { return false; }

// The base uses no input.
// FUNCTION: 0079e650 ?OnNumberKey@HUDElement@sr@@UAE_NPAX@Z
bool HUDElement::OnNumberKey(void* key) { return false; }

// 0: HUDWindow::FindPanel cannot find such a panel.
// FUNCTION: 0079e660 ?GetNumber@HUDElement@sr@@UAEHXZ
int HUDElement::GetNumber() { return 0; }

// Color 24 of the color table of the window.
// FUNCTION: 0079e670 ?GetLayerColor@HUDElement@sr@@UAEHXZ
int HUDElement::GetLayerColor() { return 24; }

// FUNCTION: 0079e680 ??1HUDElement@sr@@UAE@XZ
// FUNCTION: 0079e830 ??_GHUDElement@sr@@UAEPAXI@Z
HUDElement::~HUDElement()
{
    m_bitmap->Release();
    m_flashBitmap->Release();
    for (unsigned i = 0; i < m_parts.size(); ++i)
        m_parts[i].m_bitmap->Release();
}

// FUNCTION: 0079e800 ?Create@HUDElement@sr@@CAPAV12@W4HandlePool@@@Z
HUDElement* HUDElement::Create(HandlePool pool) { return new (pool) HUDElement(s_class); }

// FUNCTION: 0079e8a0 ?RegisterClass@HUDElement@sr@@SAXXZ
void HUDElement::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDElement", Node::s_class, kClassGroupShadowrun, 404, 4, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// Parts without a size get the one of their picture. Panels whose parts are all less than 320 wide are scaled with the whole HUD.
// FUNCTION: 0079e9a0 ?Load@HUDElement@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    unsigned count;
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.GetVersion() >= 2)
        {
            IO::ReadValue(stream, m_isShownAlive);
            IO::ReadValue(stream, m_isShownDead);
        }
        if (key.GetVersion() >= 4)
        {
            IO::ReadValue(stream, m_scale.x);
            m_scale.y = m_scale.x;
        }
        IO::ReadValue(stream, m_place);
        IO::ReadValue(stream, m_size);
        IO::ReadValue(stream, m_horizontal);
        IO::ReadValue(stream, m_vertical);
        m_bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        if (key.GetVersion() >= 3)
        {
            m_flashBitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            IO::ReadValue(stream, m_flashSize);
            IO::ReadValue(stream, m_flashPlace);
            IO::ReadValue(stream, m_flashHorizontal);
            IO::ReadValue(stream, m_flashVertical);
        }
        else
            m_flashBitmap = HUDBitmap::Create((HandlePool)4);
        IO::ReadValue(stream, count);
        m_parts.resize(count);
        for (unsigned i = 0; i < count; ++i)
        {
            IO::ReadValue(stream, m_parts[i].m_place);
            IO::ReadValue(stream, m_parts[i].m_size);
            HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_parts[i].m_bitmap = bitmap;
            if (m_parts[i].m_size == Vec2::Zero())
                m_parts[i].m_size.Set(m_parts[i].m_bitmap->GetPicture().GetSize());
        }
        if (m_size == Vec2::Zero())
        {
            m_size.Set(m_bitmap->GetPicture().GetSize());
            for (unsigned i = 0; i < m_parts.size(); ++i)
            {
                const Vec2& size = m_parts[i].m_bitmap->GetPicture().GetSize();
                if (size.x > m_size.x)
                    m_size.x = size.x;
                if (size.y > m_size.y)
                    m_size.y = size.y;
            }
        }
        // ORIGINAL BUG: this makes all of the work with the size useless, that of the file too.
        m_size.Set(m_bitmap->GetPicture().GetSize());
        bool isNarrow = true;
        for (unsigned i = 0; i < m_parts.size(); ++i)
        {
            if (m_parts[i].m_size.x >= 320.0f)
                isNarrow = false;
        }
        if (isNarrow)
        {
            m_scale.x = g_hudScale.x * m_scale.x;
            m_scale.y = m_scale.y * g_hudScale.y;
        }
    }
}
}

// Two copies of the functions of HUDBitmap that draw a picture, in its own colors and in a given one.
// INLINE: 0079d560 ?Draw@HUDBitmap@sr@@QAEXABUVec2@@HHPAVHUDWindow@2@M@Z
// INLINE: 0079d590 ?Draw@HUDBitmap@sr@@QAEXABUVec2@@HHABUVec4@@PAVHUDWindow@2@M@Z
