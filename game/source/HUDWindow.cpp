// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDWindow.cpp - the name comes from the class, the exe does not give the original one away.
// The HUD of one player. The functions are at 0x0078af30-0x007975f1 in the exe.
#include "GameMemory.h"
#include "HUDWindow.h"
#include "Cachable.h"
#include "CSRSmartlinkHUD.h"
#include "DisplayStringManager.h"
#include "ElementalTextPrimitive.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "HUDBinding.h"
#include "HUDCinema.h"
#include "HUDElement.h"
#include "HUDNavPoint.h"
#include "HudRenderer.h"
#include "HUDReticle.h"
#include "HUDSinglePlayer.h"
#include "HUDTextContainer.h"
#include "NodeReferenceCode.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrComponents.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "Stream.h"

// The files of the HUD window have it built in.
inline NodeReferenceBase::~NodeReferenceBase()
{
    CountedNode* object = (CountedNode*)FindObject(m_value);
    if (object)
    {
        long count = InterlockedDecrement(&object->m_userCount);
        if (count == 0)
            object->Node::Release();
    }
}

// The lists of fonts copy references in place, so this file has to see the body; the one of its own is in NodeReference.cpp.
inline NodeReferenceBase::NodeReferenceBase(const NodeReferenceBase& other) throw()
{
    m_value = other.m_value;
    CountedNode* object = (CountedNode*)FindObject(m_value);
    if (object)
        InterlockedIncrement(&object->m_userCount);
}

namespace IO
{
inline Stream* ReadValue(Stream* stream, sr::HUDItem& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const sr::HUDItem& value) { return stream->WriteBytes(&value, sizeof(value)); }
}

namespace sr
{
Vec2 g_hudScale(1.0f, 1.0f);                                           // 0x01102150

NodeClassData* HUDWindow::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15,
                                             16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31 };   // 0x00f4a868

// The panels that the window asks for by number, and the tech that has a crosshair of its own.
enum { kPauseNumber = 17, kSmartlink = 16 };

// FUNCTION: 0078af30 ?UnregisterClass@HUDWindow@sr@@SAXXZ
void HUDWindow::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0078af60 ?SetVisible@HUDWindow@sr@@UAEX_N@Z
void HUDWindow::SetVisible(bool isVisible) { m_isVisible = isVisible; }

// Two opposite corners; the size and the middle follow from them.
// FUNCTION: 0078ba90 ?SetArea@HUDWindow@sr@@QAEXABUVec2@@0@Z
void HUDWindow::SetArea(const Vec2& first, const Vec2& last)
{
    m_first = first;
    m_last = last;
    m_size.x = m_last.x - m_first.x;
    m_size.y = m_last.y - m_first.y;
    m_center.x = m_size.x * 0.5 + m_first.x;
    m_center.y = m_size.y * 0.5 + m_first.y;
}

// Places near the right or lower edge of the layout keep their distance from it, except on a small screen.
// FUNCTION: 0078bb50 ?LayoutPoint@HUDWindow@sr@@QAEXABUVec2@@HHAAU3@0@Z
void HUDWindow::LayoutPoint(const Vec2& point, int horizontal, int vertical, Vec2& place, const Vec2& scale)
{
    Vec2 standard(g_hudScale.x, g_hudScale.y);
    Vec2 ratio(scale.x, scale.y);
    Vec2 size(m_size.x, m_size.y);
    ratio.x /= standard.x;
    ratio.y /= standard.y;
    switch (horizontal)
    {
    case kHUDCenter:
        place.x = point.x * ratio.x + m_first.x + size.x * 0.5f;
        break;
    case kHUDStart:
        place.x = point.x * ratio.x + m_first.x;
        if (!g_hudRenderer->IsSmallScreen() && place.x > 640.0f)
            place.x += size.x - 1280.0f;
        break;
    case kHUDEnd:
        place.x = point.x * ratio.x * standard.x + m_last.x;
        break;
    }
    switch (vertical)
    {
    case kHUDCenter:
        place.y = point.y * ratio.y + m_first.y + size.y * 0.5f;
        break;
    case kHUDStart:
        place.y = point.y * ratio.y + m_first.y;
        if (!g_hudRenderer->IsSmallScreen() && place.y > 360.0f)
            place.y += size.y - 720.0f;
        break;
    case kHUDEnd:
        place.y = point.y * ratio.y + m_last.y;
        break;
    }
}

// From the color table of the layout.
// FUNCTION: 0078bd60 ?GetColor@HUDWindow@sr@@QAEABUVec4@@H@Z
const Vec4& HUDWindow::GetColor(int number) { return m_colors[number]; }

// A thin quad, one picture point wide.
// FUNCTION: 0078bd70 ?DrawLine@HUDWindow@sr@@QAEXABUVec2@@0ABUVec4@@@Z
void HUDWindow::DrawLine(const Vec2& a, const Vec2& b, const Vec4& color)
{
    if (!m_plainPicture.IsLoaded())
        return;
    HudDrawItem* item = g_hudRenderer->NewItem();
    CornerPoints corners;
    corners.m_points[0].x = a.x;
    corners.m_points[1].x = a.x + 1.0;
    corners.m_points[2].x = b.x;
    corners.m_points[3].x = b.x + 1.0;
    corners.m_points[0].y = a.y;
    corners.m_points[1].y = a.y + 1.0;
    corners.m_points[2].y = b.y;
    corners.m_points[3].y = b.y + 1.0;
    CornerColors colors;
    colors.m_colors[0] = color;
    colors.m_colors[1] = color;
    colors.m_colors[2] = color;
    colors.m_colors[3] = color;
    CornerPoints textureCorners;
    textureCorners.m_points[0] = Vec2(0.0f, 0.0f);
    textureCorners.m_points[1] = Vec2(0.0f, 1.0f);
    textureCorners.m_points[2] = Vec2(1.0f, 0.0f);
    textureCorners.m_points[3] = Vec2(1.0f, 1.0f);
    item->SetPicture(corners, colors, textureCorners, -1.0f, m_plainPicture.GetShaderBall(), this);
    g_hudRenderer->AddItem(item);
}

// A quad with the plain picture, in one color. Does nothing while the picture is not loaded.
// FUNCTION: 0078bf50 ?DrawRectangle@HUDWindow@sr@@QAEXABUVec2@@0ABUVec4@@@Z
void HUDWindow::DrawRectangle(const Vec2& place, const Vec2& size, const Vec4& color)
{
    if (!m_plainPicture.IsLoaded())
        return;
    HudDrawItem* item = g_hudRenderer->NewItem();
    CornerPoints corners;
    float left = place.x;
    float right = size.x + left;
    corners.m_points[0].x = left;
    corners.m_points[3].x = left;
    float top = place.y;
    corners.m_points[1].x = right;
    corners.m_points[2].x = right;
    corners.m_points[0].y = top;
    corners.m_points[1].y = top;
    float bottom = size.y + top;
    corners.m_points[2].y = bottom;
    corners.m_points[3].y = bottom;
    CornerColors colors;
    colors.m_colors[0] = color;
    colors.m_colors[1] = color;
    colors.m_colors[2] = color;
    colors.m_colors[3] = color;
    CornerPoints textureCorners;
    textureCorners.m_points[0] = Vec2(0.0f, 0.0f);
    textureCorners.m_points[1] = Vec2(0.0f, 1.0f);
    textureCorners.m_points[2] = Vec2(1.0f, 0.0f);
    textureCorners.m_points[3] = Vec2(1.0f, 1.0f);
    item->SetPicture(corners, colors, textureCorners, -1.0f, m_plainPicture.GetShaderBall(), this);
    g_hudRenderer->AddItem(item);
}

// From the fonts that LoadFonts has loaded for the language.
// FUNCTION: 0078c120 ?GetFont@HUDWindow@sr@@QAEAAV?$NodeReference@VTextPrimitive@Elemental@@@@H@Z
NodeReference<Elemental::TextPrimitive>& HUDWindow::GetFont(int number) { return m_fonts[number]; }

// Clears the reference to it, too, when it is one of the panels that are needed often.
// FUNCTION: 0078cb00 ?RemovePanel@HUDWindow@sr@@QAEXPAVHUDElement@2@@Z
void HUDWindow::RemovePanel(HUDElement* panel)
{
    m_panels.RemoveObject(panel);
    panel->SetWindow(0);
    if (panel->IsA<HUDCinema>())
        m_slideShow = 0;
    else if (panel->IsA<HUDNavPoint>())
        m_navPoints = 0;
    else if (panel->IsA<HUDSinglePlayer>())
        m_hintLine = 0;
}

// Nobody calls it, and nobody sets the handle.
// FUNCTION: 0078cb70 ?ReleaseUnknown6C@HUDWindow@sr@@QAEXXZ
void HUDWindow::ReleaseUnknown6C()
{
    HUDElement* element = m_unknown6C.LookUp();
    if (element)
        element->Release();
}

// 0 when the layout has no crosshair or it is gone.
// FUNCTION: 0078cbc0 ?GetReticle@HUDWindow@sr@@QAEPAVHUDElement@2@XZ
HUDElement* HUDWindow::GetReticle()
{
    HUDElement* reticle = m_reticle.LookUp();
    if (reticle)
        return reticle;
    return 0;
}

// 0 when the layout has no selection wheel or it is gone.
// FUNCTION: 0078cc10 ?GetBindingWheel@HUDWindow@sr@@QAEPAVHUDElement@2@XZ
HUDElement* HUDWindow::GetBindingWheel()
{
    HUDElement* wheel = m_bindingWheel.LookUp();
    if (wheel)
        return wheel;
    return 0;
}

// Does nothing without a crosshair.
// FUNCTION: 0078cc60 ?SetReticleVisible@HUDWindow@sr@@QAEX_N@Z
void HUDWindow::SetReticleVisible(bool isVisible)
{
    HUDElement* reticle = m_reticle.LookUp();
    if (reticle)
        reticle->SetVisible(isVisible);
}

// Does nothing without a selection wheel.
// FUNCTION: 0078ccc0 ?SetBindingWheelVisible@HUDWindow@sr@@QAEX_N@Z
void HUDWindow::SetBindingWheelVisible(bool isVisible)
{
    HUDElement* wheel = m_bindingWheel.LookUp();
    if (wheel)
        wheel->SetVisible(isVisible);
}

// False without a crosshair.
// FUNCTION: 0078cd20 ?IsReticleVisible@HUDWindow@sr@@QAE_NXZ
bool HUDWindow::IsReticleVisible()
{
    HUDElement* reticle = m_reticle.LookUp();
    if (reticle)
        return reticle->IsVisible();
    return false;
}

// False without a selection wheel.
// FUNCTION: 0078cd70 ?IsBindingWheelVisible@HUDWindow@sr@@QAE_NXZ
bool HUDWindow::IsBindingWheelVisible()
{
    HUDElement* wheel = m_bindingWheel.LookUp();
    if (wheel)
        return wheel->IsVisible();
    return false;
}

// With the standard scale g_hudScale.
// FUNCTION: 0078cdd0 ?LayoutPoint@HUDWindow@sr@@QAEXABUVec2@@HHAAU3@@Z
void HUDWindow::LayoutPoint(const Vec2& point, int horizontal, int vertical, Vec2& place)
{
    LayoutPoint(point, horizontal, vertical, place, g_hudScale);
}

// Keeps his number at this machine, too, which the drawing orders carry; 0 without a player.
// FUNCTION: 0078ce00 ?SetPlayer@HUDWindow@sr@@QAEXPBVhumanPlayer@2@@Z
void HUDWindow::SetPlayer(const humanPlayer* player)
{
    m_player = player;
    m_playerNumber = m_player.LookUp() ? m_player.Get()->Vf15() : 0;
}

// 0 and 0 when there is no such font.
// FUNCTION: 0078ce90 ?MeasureText@HUDWindow@sr@@QAEXHABVSharedWString@@AAUVec2@@M@Z
void HUDWindow::MeasureText(int font, const SharedWString& text, Vec2& size, float scale)
{
    size = Vec2::Zero();
    if ((unsigned)font >= m_fonts.size())
    {
        size = Vec2::Zero();
        return;
    }
    Elemental::TextPrimitive* primitive = m_fonts[font].GetByCall();
    if (!primitive)
    {
        size = Vec2::Zero();
        return;
    }
    primitive->SetScale(scale, scale);
    primitive->MeasureText(text.GetText(), &size.x, &size.y, 0);
    size.x = m_last.x * 0.5 * size.x;
    size.y = m_last.y * 0.5 * size.y;
}

// With one of the fonts of the window.
// FUNCTION: 0078d000 ?DrawText@HUDWindow@sr@@QAEXHABUVec2@@ABVSharedWString@@ABUVec4@@HM@Z
void HUDWindow::DrawText(int font, const Vec2& place, const SharedWString& text, const Vec4& color, int alignment, float size)
{
    if ((unsigned)font >= m_fonts.size())
        return;
    Vec2 start;
    start.x = place.x;
    start.y = place.y;
    Elemental::TextPrimitive* primitive = m_fonts[font].GetByCall();
    if (!primitive)
        return;
    if (text.IsBlank())
        return;
    if (alignment == 1)
    {
        primitive->SetScale(size, size);
        float width, height;
        primitive->MeasureText(text.GetText(), &width, &height, 0);
        start.x -= (double)width * 0.5 * m_last.x;
    }
    else if (alignment == 2)
    {
        primitive->SetScale(size, size);
        float width, height;
        primitive->MeasureText(text.GetText(), &width, &height, 0);
        start.x -= (double)width * 0.25 * m_last.x;
    }
    HudDrawItem* item = g_hudRenderer->NewItem();
    item->SetText(font, text.GetText(), start, color, size, this, 0, 0, 0);
    g_hudRenderer->AddItem(item);
}

// Asks every panel for its number; 0 when none has it.
// FUNCTION: 0078e260 ?FindPanel@HUDWindow@sr@@QAEPAVHUDElement@2@H@Z
HUDElement* HUDWindow::FindPanel(int number)
{
    ObjectList<HUDElement>::Iterator i(m_panels);
    while (HUDElement* panel = i.Get())
    {
        ++i;
        if (panel->GetNumber() == number)
            return panel;
    }
    return 0;
}

// Whether the panel with the number of the pause menu is there and visible.
// FUNCTION: 0078e570 ?IsPauseVisible@HUDWindow@sr@@QAE_NXZ
bool HUDWindow::IsPauseVisible()
{
    HUDElement* panel = FindPanel(kPauseNumber);
    if (panel)
        return panel->IsVisible();
    return false;
}

// After the first panel that uses the key the others are not asked any more. A hidden window uses nothing.
// FUNCTION: 0078e590 ?OnNumberKey@HUDWindow@sr@@QAE_NPAX@Z
bool HUDWindow::OnNumberKey(void* key)
{
    bool isUsed = false;
    if (m_isVisible)
    {
        ObjectList<HUDElement>::Iterator i(m_panels);
        while (HUDElement* panel = i.Get())
        {
            ++i;
            if (isUsed || panel->OnNumberKey(key))
                isUsed = true;
        }
    }
    return isUsed;
}

// After the first panel that uses the button the others are not asked any more. A hidden window uses nothing.
// FUNCTION: 0078e610 ?OnButton@HUDWindow@sr@@QAE_NHMM_N@Z
bool HUDWindow::OnButton(int button, float unknown1, float unknown2, bool isUnknown3)
{
    bool isUsed = false;
    if (m_isVisible)
    {
        ObjectList<HUDElement>::Iterator i(m_panels);
        while (HUDElement* panel = i.Get())
        {
            ++i;
            if (isUsed || panel->OnButton(button, unknown1, unknown2, isUnknown3))
                isUsed = true;
        }
    }
    return isUsed;
}

// After the first panel that uses the movement the others are not asked any more. A hidden window uses nothing.
// FUNCTION: 0078e6a0 ?OnStickMoved@HUDWindow@sr@@QAE_NMM_N@Z
bool HUDWindow::OnStickMoved(float x, float y, bool isMouse)
{
    bool isUsed = false;
    if (m_isVisible)
    {
        ObjectList<HUDElement>::Iterator i(m_panels);
        while (HUDElement* panel = i.Get())
        {
            ++i;
            if (isUsed || panel->OnStickMoved(x, y, isMouse))
                isUsed = true;
        }
    }
    return isUsed;
}

// After the first panel that uses the movement the others are not asked any more. A hidden window uses nothing.
// FUNCTION: 0078e730 ?OnMouseMoved@HUDWindow@sr@@QAE_NMM_N@Z
bool HUDWindow::OnMouseMoved(float x, float y, bool isMouse)
{
    bool isUsed = false;
    if (m_isVisible)
    {
        ObjectList<HUDElement>::Iterator i(m_panels);
        while (HUDElement* panel = i.Get())
        {
            ++i;
            if (isUsed || panel->OnMouseMoved(x, y, isMouse))
                isUsed = true;
        }
    }
    return isUsed;
}

// The first panel for texts whose area has the number gets the message.
// FUNCTION: 0078e7c0 ?AddMessage@HUDWindow@sr@@QAEXHABVSharedWString@@ABUVec4@@1N_NN@Z
void HUDWindow::AddMessage(int area, const SharedWString& text, const Vec4& color1, const Vec4& color2, double period, bool isHeld,
                           double duration)
{
    ObjectList<HUDElement>::Iterator i(m_panels);
    while (HUDElement* panel = i.Get())
    {
        ++i;
        if (panel->IsA<HUDTextContainer>() && ((HUDTextContainer*)panel)->GetArea() == area)
        {
            ((HUDTextContainer*)panel)->AddMessage(text, color1, color2, period, isHeld, duration);
            return;
        }
    }
}

// The same in one color and without a size; the panel chooses the size.
// FUNCTION: 0078e860 ?AddMessageStandardSize@HUDWindow@sr@@QAEXHABVSharedWString@@ABUVec4@@_NN@Z
void HUDWindow::AddMessageStandardSize(int area, const SharedWString& text, const Vec4& color, bool isHeld, double duration)
{
    ObjectList<HUDElement>::Iterator i(m_panels);
    while (HUDElement* panel = i.Get())
    {
        ++i;
        if (panel->IsA<HUDTextContainer>() && ((HUDTextContainer*)panel)->GetArea() == area)
        {
            ((HUDTextContainer*)panel)->AddMessage(text, color, isHeld, duration);
            return;
        }
    }
}

// The same with only the text; the panel chooses color and size.
// FUNCTION: 0078e900 ?AddMessageSimple@HUDWindow@sr@@QAEXHABVSharedWString@@_NN@Z
void HUDWindow::AddMessageSimple(int area, const SharedWString& text, bool isHeld, double duration)
{
    ObjectList<HUDElement>::Iterator i(m_panels);
    while (HUDElement* panel = i.Get())
    {
        ++i;
        if (panel->IsA<HUDTextContainer>() && ((HUDTextContainer*)panel)->GetArea() == area)
        {
            ((HUDTextContainer*)panel)->AddMessage(text, isHeld, duration);
            return;
        }
    }
}

// Empties the first panel for texts whose area has the number.
// FUNCTION: 0078e990 ?ClearMessages@HUDWindow@sr@@QAEXH@Z
void HUDWindow::ClearMessages(int area)
{
    ObjectList<HUDElement>::Iterator i(m_panels);
    while (HUDElement* panel = i.Get())
    {
        ++i;
        if (panel->IsA<HUDTextContainer>() && ((HUDTextContainer*)panel)->GetArea() == area)
        {
            ((HUDTextContainer*)panel)->Clear();
            break;
        }
    }
}

// FUNCTION: 0078f350 ?Save@HUDWindow@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDWindow::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_usesOtherTexts);
        unsigned short count = (unsigned short)m_panels.GetCount();
        IO::Write(stream, count);
        ObjectList<HUDElement>::Iterator p(m_panels);
        while (HUDElement* panel = p.Get())
        {
            ++p;
            panel->SaveWithLength(stream, errors);
        }
        IO::Write(stream, m_plainPicture.GetId());
        for (int i = 0; i < kNumLanguages; ++i)
        {
            int numFonts = m_fontIds[i].size();
            IO::Write(stream, numFonts);
            for (int k = 0; k < numFonts; ++k)
                IO::Write(stream, m_fontIds[i][k]);
        }
        stream->WriteBytes(&m_unknown450, sizeof(m_unknown450));
        count = m_colors.GetSize();
        IO::Write(stream, count);
        for (int i = 0; i < count; ++i)
            stream->WriteBytes(&m_colors[i], sizeof(m_colors[i]));

        IO::Write(stream, m_smallIconSize);
        int size;
        AbilityIcons::Iterator tech;
        size = m_smallTechIcons.GetCount();
        IO::Write(stream, size);
        for (tech = m_smallTechIcons.BeginByCall(); !tech.IsAtEnd(); ++tech)
        {
            IO::Write(stream, tech.GetKey());
            tech.GetValue()->SaveWithLength(stream, errors);
        }
        AbilityIcons::Iterator magic;
        size = m_smallMagicIcons.GetCount();
        IO::Write(stream, size);
        for (magic = m_smallMagicIcons.BeginByCall(); !magic.IsAtEnd(); ++magic)
        {
            IO::Write(stream, magic.GetKey());
            magic.GetValue()->SaveWithLength(stream, errors);
        }
        ItemIcons::Iterator item;
        size = m_smallItemIcons.GetCount();
        IO::Write(stream, size);
        for (item = m_smallItemIcons.BeginByCall(); !item.IsAtEnd(); ++item)
        {
            IO::Write(stream, item.GetKey());
            item.GetValue()->SaveWithLength(stream, errors);
        }
        IO::Write(stream, m_largeIconSize);
        AbilityIcons::Iterator largeTech;
        size = m_largeTechIcons.GetCount();
        IO::Write(stream, size);
        for (largeTech = m_largeTechIcons.BeginByCall(); !largeTech.IsAtEnd(); ++largeTech)
        {
            IO::Write(stream, largeTech.GetKey());
            largeTech.GetValue()->SaveWithLength(stream, errors);
        }
        size = m_largeMagicIcons.GetCount();
        IO::Write(stream, size);
        for (magic = m_largeMagicIcons.BeginByCall(); !magic.IsAtEnd(); ++magic)
        {
            IO::Write(stream, magic.GetKey());
            magic.GetValue()->SaveWithLength(stream, errors);
        }
        size = m_largeItemIcons.GetCount();
        IO::Write(stream, size);
        for (item = m_largeItemIcons.BeginByCall(); !item.IsAtEnd(); ++item)
        {
            IO::Write(stream, item.GetKey());
            item.GetValue()->SaveWithLength(stream, errors);
        }
        AbilityIcons::Iterator buyTech;
        size = m_buyTechIcons.GetCount();
        IO::Write(stream, size);
        for (buyTech = m_buyTechIcons.BeginByCall(); !buyTech.IsAtEnd(); ++buyTech)
        {
            IO::Write(stream, buyTech.GetKey());
            buyTech.GetValue()->SaveWithLength(stream, errors);
        }
        size = m_buyMagicIcons.GetCount();
        IO::Write(stream, size);
        for (magic = m_buyMagicIcons.BeginByCall(); !magic.IsAtEnd(); ++magic)
        {
            IO::Write(stream, magic.GetKey());
            magic.GetValue()->SaveWithLength(stream, errors);
        }
        size = m_buyItemIcons.GetCount();
        IO::Write(stream, size);
        for (item = m_buyItemIcons.BeginByCall(); !item.IsAtEnd(); ++item)
        {
            IO::Write(stream, item.GetKey());
            item.GetValue()->SaveWithLength(stream, errors);
        }
        IO::Write(stream, m_textTables);
        IO::Write(stream, m_text001);
        IO::Write(stream, m_text000);
        IO::Write(stream, m_text003);
        IO::Write(stream, m_text002);
        IO::Write(stream, m_text004);
        IO::Write(stream, m_text005);
        IO::Write(stream, m_text006);
        IO::Write(stream, m_text007);
        IO::Write(stream, m_text008);
        IO::Write(stream, m_text009);
        IO::Write(stream, m_text010);
        IO::Write(stream, m_text011);
        IO::Write(stream, m_text012);
        IO::Write(stream, m_text013);
        IO::Write(stream, m_text014);
        IO::Write(stream, m_lowAmmoText);
        IO::Write(stream, m_text015);
        IO::Write(stream, m_noAmmoText);
        IO::Write(stream, m_text018);
        IO::Write(stream, m_text019);
        IO::Write(stream, m_shotText);
        IO::Write(stream, m_effectText);
        IO::Write(stream, m_resurrectionText);
        IO::Write(stream, m_otherEffectText);
        IO::Write(stream, m_watchedText);
        IO::Write(stream, m_deadText);
        IO::Write(stream, m_text021);
        IO::Write(stream, m_text022);
        IO::Write(stream, m_text023);
        IO::Write(stream, m_text024);
        IO::Write(stream, m_text025);
        IO::Write(stream, m_text027);
        IO::Write(stream, m_text028);
        IO::Write(stream, m_text029);
        IO::Write(stream, m_text030);
        IO::Write(stream, m_text031);
        IO::Write(stream, m_text032);
        IO::Write(stream, m_text033);
        IO::Write(stream, m_text034);
        IO::Write(stream, m_text035);
        IO::Write(stream, m_text036);
        IO::Write(stream, m_text037);
        IO::Write(stream, m_text038);
        IO::Write(stream, m_text039);
        IO::Write(stream, m_text040);
        IO::Write(stream, m_text041);
        IO::Write(stream, m_text042);
        IO::Write(stream, m_text043);
        IO::Write(stream, m_text044);
        IO::Write(stream, m_text045);
        IO::Write(stream, m_text046);
        IO::Write(stream, m_text026);
        m_bitmap->SaveWithLength(stream, errors);
        IO::Write(stream, m_text052);
        IO::Write(stream, m_text053);
        IO::Write(stream, m_heldText);
        IO::Write(stream, m_buyTimeText);
        IO::Write(stream, m_roundOverText);
        IO::Write(stream, m_startingText);
        IO::Write(stream, m_waitingText);
        IO::Write(stream, m_overtimeText);
        IO::Write(stream, m_unknownC4Text);
        IO::Write(stream, m_text061);
        IO::Write(stream, m_text062);
        IO::Write(stream, m_text063);
        IO::Write(stream, m_text064);
        IO::Write(stream, m_text065);
        IO::Write(stream, m_text066);
        IO::Write(stream, m_text067);
        IO::Write(stream, m_text068);
        IO::Write(stream, m_text069);
        IO::Write(stream, m_text070);
        IO::Write(stream, m_text071);
        IO::Write(stream, m_text072);
        IO::Write(stream, m_text073);
        IO::Write(stream, m_text074);
        IO::Write(stream, m_text075);
        IO::Write(stream, m_text076);
        IO::Write(stream, m_text077);
        IO::Write(stream, m_text078);
        IO::Write(stream, m_text079);
        IO::Write(stream, m_text080);
        IO::Write(stream, m_text081);
        IO::Write(stream, m_text082);
        IO::Write(stream, m_text083);
        IO::Write(stream, m_text084);
        IO::Write(stream, m_text085);
        IO::Write(stream, m_text086);
        IO::Write(stream, m_text087);
        IO::Write(stream, m_text088);
        IO::Write(stream, m_text089);
        IO::Write(stream, m_text090);
        IO::Write(stream, m_text091);
        IO::Write(stream, m_text092);
        IO::Write(stream, m_text093);
        IO::Write(stream, m_text094);
        IO::Write(stream, m_text095);
        IO::Write(stream, m_text096);
        IO::Write(stream, m_text097);
        IO::Write(stream, m_text098);
        IO::Write(stream, m_text099);
        IO::Write(stream, m_text100);
        IO::Write(stream, m_text101);
        IO::Write(stream, m_text102);
        IO::Write(stream, m_text103);
        IO::Write(stream, m_text104);
        IO::Write(stream, m_text105);
        IO::Write(stream, m_text106);
        IO::Write(stream, m_text107);
        IO::Write(stream, m_text108);
        IO::Write(stream, m_text109);
        IO::Write(stream, m_text110);
        IO::Write(stream, m_text111);
        IO::Write(stream, m_text112);
        IO::Write(stream, m_text113);
        IO::Write(stream, m_text114);
        IO::Write(stream, m_text115);
        IO::Write(stream, m_text116);
        IO::Write(stream, m_text117);
        IO::Write(stream, m_text118);
        IO::Write(stream, m_text119);
        IO::Write(stream, m_text120);
        IO::Write(stream, m_text121);
        IO::Write(stream, m_text122);
        IO::Write(stream, m_text123);
        IO::Write(stream, m_text124);
        IO::Write(stream, m_text125);
        IO::Write(stream, m_text126);
        IO::Write(stream, m_text127);
        IO::Write(stream, m_text128);
        IO::Write(stream, m_text129);
        IO::Write(stream, m_text130);
        IO::Write(stream, m_text131);
        IO::Write(stream, m_text132);
        IO::Write(stream, m_text133);
        IO::Write(stream, m_text134);
        IO::Write(stream, m_text135);
        IO::Write(stream, m_text136);
        IO::Write(stream, m_text137);
        IO::Write(stream, m_text138);
        IO::Write(stream, m_text139);
        IO::Write(stream, m_text140);
        IO::Write(stream, m_text141);
        IO::Write(stream, m_text142);
        IO::Write(stream, m_text143);
        IO::Write(stream, m_text144);
        IO::Write(stream, m_text145);
        IO::Write(stream, m_text146);
        IO::Write(stream, m_text147);
        IO::Write(stream, m_text148);
        IO::Write(stream, m_text149);
        IO::Write(stream, m_text150);
        IO::Write(stream, m_text151);
        IO::Write(stream, m_text152);
        IO::Write(stream, m_text153);
        IO::Write(stream, m_text154);
        IO::Write(stream, m_text155);
        IO::Write(stream, m_text156);
        IO::Write(stream, m_text157);
        IO::Write(stream, m_text158);
        IO::Write(stream, m_text159);
        IO::Write(stream, m_text160);
        IO::Write(stream, m_text161);
        IO::Write(stream, m_text162);
        IO::Write(stream, m_text163);
        IO::Write(stream, m_text164);
        IO::Write(stream, m_text165);
        IO::Write(stream, m_text166);
        IO::Write(stream, m_text167);
        IO::Write(stream, m_text168);
        IO::Write(stream, m_text169);
        IO::Write(stream, m_text170);
        IO::Write(stream, m_text171);
        IO::Write(stream, m_text172);
        IO::Write(stream, m_text173);
        IO::Write(stream, m_text174);
        IO::Write(stream, m_text175);
        IO::Write(stream, m_text176);
        IO::Write(stream, m_text177);
        IO::Write(stream, m_text178);
        IO::Write(stream, m_text179);
        IO::Write(stream, m_text180);
        IO::Write(stream, m_unknown378);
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

// The nine tables come from the layout. All of these functions return 0 when there is no picture for the number.
// FUNCTION: 00790980 ?GetTechIconSmall@HUDWindow@sr@@QAEPAVHUDBitmap@2@H@Z
HUDBitmap* HUDWindow::GetTechIconSmall(int tech) { return GetBitmap(m_smallTechIcons.FindByCall(tech)); }

// FUNCTION: 007909c0 ?GetMagicIconSmall@HUDWindow@sr@@QAEPAVHUDBitmap@2@H@Z
HUDBitmap* HUDWindow::GetMagicIconSmall(int magic) { return GetBitmap(m_smallMagicIcons.FindByCall(magic)); }

// FUNCTION: 00790a00 ?GetItemIconSmall@HUDWindow@sr@@QAEPAVHUDBitmap@2@W4HUDItem@2@@Z
HUDBitmap* HUDWindow::GetItemIconSmall(HUDItem item) { return GetBitmap(m_smallItemIcons.FindByCall(item)); }

// FUNCTION: 00790a40 ?GetTechIconLarge@HUDWindow@sr@@QAEPAVHUDBitmap@2@H@Z
HUDBitmap* HUDWindow::GetTechIconLarge(int tech) { return GetBitmap(m_largeTechIcons.FindByCall(tech)); }

// FUNCTION: 00790a80 ?GetMagicIconLarge@HUDWindow@sr@@QAEPAVHUDBitmap@2@H@Z
HUDBitmap* HUDWindow::GetMagicIconLarge(int magic) { return GetBitmap(m_largeMagicIcons.FindByCall(magic)); }

// FUNCTION: 00790ac0 ?GetItemIconLarge@HUDWindow@sr@@QAEPAVHUDBitmap@2@W4HUDItem@2@@Z
HUDBitmap* HUDWindow::GetItemIconLarge(HUDItem item) { return GetBitmap(m_largeItemIcons.FindByCall(item)); }

// FUNCTION: 00790b00 ?GetTechIconForBuying@HUDWindow@sr@@QAEPAVHUDBitmap@2@H@Z
HUDBitmap* HUDWindow::GetTechIconForBuying(int tech) { return GetBitmap(m_buyTechIcons.FindByCall(tech)); }

// FUNCTION: 00790b40 ?GetMagicIconForBuying@HUDWindow@sr@@QAEPAVHUDBitmap@2@H@Z
HUDBitmap* HUDWindow::GetMagicIconForBuying(int magic) { return GetBitmap(m_buyMagicIcons.FindByCall(magic)); }

// FUNCTION: 00790b80 ?GetItemIconForBuying@HUDWindow@sr@@QAEPAVHUDBitmap@2@W4HUDItem@2@@Z
HUDBitmap* HUDWindow::GetItemIconForBuying(HUDItem group) { return GetBitmap(m_buyItemIcons.FindByCall(group)); }

// Notes the panels that are needed often: slide show, markers, hint line, crosshair and selection wheel.
// FUNCTION: 00791280 ?AddPanel@HUDWindow@sr@@QAEXPAVHUDElement@2@@Z
void HUDWindow::AddPanel(HUDElement* panel)
{
    m_panels += panel;
    panel->SetWindow(this);
    if (panel->IsA<HUDCinema>())
        m_slideShow = panel;
    else if (panel->IsA<HUDNavPoint>())
        m_navPoints = panel;
    else if (panel->IsA<HUDSinglePlayer>())
        m_hintLine = panel;
}

// The offer to pick up an item, with the name of the one that it takes the place of when there is one.
// FUNCTION: 00792080 ?FormatPickUpOffer@HUDWindow@sr@@QAE?AVSharedWString@@ABV3@0@Z
SharedWString HUDWindow::FormatPickUpOffer(const SharedWString& item, const SharedWString& oldItem)
{
    if (oldItem.IsBlank())
    {
        ScriptValues values;
        values.push_back(gaia::ScriptValue());
        values[0].SetString(item);
        return FillPlaceholders(m_text012.GetText(), values, 0);
    }
    ScriptValues values;
    values.push_back(gaia::ScriptValue());
    values.push_back(gaia::ScriptValue());
    values[0].SetString(item);
    values[1].SetString(oldItem);
    return FillPlaceholders(m_text013.GetText(), values, 0);
}

// The message about an item that the player has just picked up.
// FUNCTION: 00792280 ?FormatPickedUp@HUDWindow@sr@@QAE?AVSharedWString@@ABV3@@Z
SharedWString HUDWindow::FormatPickedUp(const SharedWString& item)
{
    ScriptValues values;
    values.push_back(gaia::ScriptValue());
    values[0].SetString(item);
    return FillPlaceholders(m_text014.GetText(), values, 0);
}

// FUNCTION: 00792ac0 ??0HUDWindow@sr@@QAE@PAVClassData@@@Z
HUDWindow::HUDWindow(ClassData* classData)
    : Node(classData)
{
    m_isVisible = false;
    m_unknown450 = Vec4::White();
    m_colors.Resize(0);
    m_smallIconSize = Vec2::Zero();
    m_largeIconSize = Vec2::Zero();
    m_usesOtherTexts = false;
}

// FUNCTION: 00793a90 ?Create@HUDWindow@sr@@SAPAXW4HandlePool@@@Z
void* HUDWindow::Create(HandlePool pool) { return new (pool) HUDWindow(s_class); }

// FUNCTION: 00793ac0 ??1HUDWindow@sr@@UAE@XZ
// FUNCTION: 00795200 ??_GHUDWindow@sr@@UAEPAXI@Z
HUDWindow::~HUDWindow()
{
    m_panels.ReleaseAll();
    AbilityIcons::Iterator tech;
    for (tech = m_smallTechIcons.BeginByCall(); !tech.IsAtEnd(); ++tech)
        tech.GetValue()->Release();
    for (tech = m_largeTechIcons.BeginByCall(); !tech.IsAtEnd(); ++tech)
        tech.GetValue()->Release();
    for (tech = m_buyTechIcons.BeginByCall(); !tech.IsAtEnd(); ++tech)
        tech.GetValue()->Release();
    AbilityIcons::Iterator magic;
    for (magic = m_smallMagicIcons.BeginByCall(); !magic.IsAtEnd(); ++magic)
        magic.GetValue()->Release();
    for (magic = m_largeMagicIcons.BeginByCall(); !magic.IsAtEnd(); ++magic)
        magic.GetValue()->Release();
    for (magic = m_buyMagicIcons.BeginByCall(); !magic.IsAtEnd(); ++magic)
        magic.GetValue()->Release();
    ItemIcons::Iterator item;
    for (item = m_smallItemIcons.BeginByCall(); !item.IsAtEnd(); ++item)
        item.GetValue()->Release();
    for (item = m_largeItemIcons.BeginByCall(); !item.IsAtEnd(); ++item)
        item.GetValue()->Release();
    for (item = m_buyItemIcons.BeginByCall(); !item.IsAtEnd(); ++item)
        item.GetValue()->Release();
    m_smallTechIcons.Clear();
    m_smallMagicIcons.Clear();
    m_largeTechIcons.Clear();
    m_largeMagicIcons.Clear();
    m_smallItemIcons.Clear();
    m_largeItemIcons.Clear();
    m_buyTechIcons.Clear();
    m_buyMagicIcons.Clear();
    m_buyItemIcons.Clear();
    m_bitmap->Release();
}

// FUNCTION: 00795100 ?RegisterClass@HUDWindow@sr@@SAXXZ
void HUDWindow::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDWindow", Node::s_class, kClassGroupShadowrun, 402, 31, s_versions, Create);
}

// The whole layout of the HUD: panels, fonts, icons, colors and texts. The versions of the file differ in the lists of fonts and
// in the icons.
// FUNCTION: 007952a0 ?Load@HUDWindow@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDWindow::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.GetVersion() >= 7)
            IO::Read(stream, m_usesOtherTexts);
        int i;
        unsigned short count = 0;
        IO::Read(stream, count);
        for (int i = 0; i < count; ++i)
        {
            ErrorList panelErrors;
            HUDElement* panel = (HUDElement*)CreateFromStream(stream, &panelErrors, (HandlePool)4, HUDElement::s_class);
            if (panelErrors.HasErrors())
            {
                panelErrors.Print();
                if (Assert_Message(L"failed load, check spew log"))
                    __debugbreak();
            }
            unsigned handle = panel->GetHandle();
            panel->SetWindow(this);
            m_panels.AddHandle(handle);
            if (panel->IsA<HUDBinding>())
                m_bindingWheel = panel;
            else if (panel->IsA<HUDReticle>())
                m_reticle = panel;
            else if (panel->IsA<HUDCinema>())
                m_slideShow = panel;
            else if (panel->IsA<HUDNavPoint>())
                m_navPoints = panel;
            else if (panel->IsA<HUDSinglePlayer>())
                m_hintLine = panel;
        }
        ResourceId picture = g_noResource;
        IO::Read(stream, picture);
        if (picture != g_noResource)
        {
            m_plainPicture.SetId(picture);
            if (!m_plainPicture.IsLoaded())
                g_hudRenderer->AddPendingPicture(&m_plainPicture);
        }

        // Up to version 15 all languages had the same fonts, at first only a single one.
        m_fontIds.reserve(kNumLanguages);
        ResourceId font;
        int numFonts, k;
        if (key.GetVersion() < 5)
        {
            IO::Read(stream, font);
            numFonts = 13;
            for (i = 0; i < kNumLanguages; ++i)
            {
                FontIds fonts;
                fonts.reserve(numFonts);
                for (k = 0; k < numFonts; ++k)
                    fonts.push_back(font);
                m_fontIds.push_back(fonts);
            }
        }
        else if (key.GetVersion() < 16)
        {
            IO::Read(stream, numFonts);
            FontIds fonts;
            fonts.reserve(numFonts);
            for (k = 0; k < numFonts; ++k)
            {
                IO::Read(stream, font);
                fonts.push_back(font);
            }
            for (i = 0; i < kNumLanguages; ++i)
                m_fontIds.push_back(fonts);
        }
        else
        {
            for (i = 0; i < kNumLanguages; ++i)
            {
                IO::Read(stream, numFonts);
                FontIds fonts;
                fonts.reserve(numFonts);
                for (k = 0; k < numFonts; ++k)
                {
                    IO::Read(stream, font);
                    fonts.push_back(font);
                }
                m_fontIds.push_back(fonts);
            }
        }

        HUDBitmap* bitmap;
        stream->ReadBytes(&m_unknown450, sizeof(m_unknown450));
        IO::Read(stream, count);
        m_colors.Resize(count);
        for (i = 0; i < count; ++i)
        {
            Vec4 color;
            stream->ReadBytes(&color, sizeof(color));
            m_colors[i] = color;
        }

        IO::Read(stream, m_smallIconSize);
        int size;
        IO::Read(stream, size);
        for (i = 0; i < size; ++i)
        {
            int item;
            IO::Read(stream, item);
            bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_smallTechIcons.Set(item, bitmap);
        }
        IO::Read(stream, size);
        for (i = 0; i < size; ++i)
        {
            int item;
            IO::Read(stream, item);
            bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
            m_smallMagicIcons.Set(item, bitmap);
        }
        IO::Read(stream, size);
        for (i = 0; i < size; ++i)
        {
            if (key.GetVersion() < 6)
            {
                int oldItem;
                HUDItem item;
                IO::Read(stream, oldItem);
                if (oldItem == 1)
                    item = (HUDItem)0;
                else if (oldItem == 2)
                    item = (HUDItem)1;
                else
                    continue;
                bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
                m_smallItemIcons.Set(item, bitmap);
            }
            else
            {
                HUDItem item;
                IO::Read(stream, item);
                bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
                m_smallItemIcons.Set(item, bitmap);
            }
        }
        if (key.GetVersion() >= 7)
        {
            IO::Read(stream, m_largeIconSize);
            int size;
            HUDBitmap* bitmap;
            IO::Read(stream, size);
            for (i = 0; i < size; ++i)
            {
                int item;
                IO::Read(stream, item);
                bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
                m_largeTechIcons.Set(item, bitmap);
            }
            IO::Read(stream, size);
            for (i = 0; i < size; ++i)
            {
                int item;
                IO::Read(stream, item);
                bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
                m_largeMagicIcons.Set(item, bitmap);
            }
            IO::Read(stream, size);
            for (i = 0; i < size; ++i)
            {
                HUDItem item;
                IO::Read(stream, item);
                bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
                m_largeItemIcons.Set(item, bitmap);
            }
        }
        if (key.GetVersion() >= 13)
        {
            int size;
            int i;
            HUDBitmap* bitmap;
            IO::Read(stream, size);
            for (i = 0; i < size; ++i)
            {
                int item;
                IO::Read(stream, item);
                bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
                m_buyTechIcons.Set(item, bitmap);
            }
            IO::Read(stream, size);
            for (i = 0; i < size; ++i)
            {
                int item;
                IO::Read(stream, item);
                bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
                m_buyMagicIcons.Set(item, bitmap);
            }
            IO::Read(stream, size);
            for (i = 0; i < size; ++i)
            {
                HUDItem item;
                IO::Read(stream, item);
                bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
                m_buyItemIcons.Set(item, bitmap);
            }
        }

        if (key.GetVersion() >= 8)
        {
            if (key.GetVersion() >= 15)
                IO::Read(stream, m_textTables);
            else
            {
                m_textTables.Resize(kNumLanguages);
                IO::Read(stream, m_textTables[0]);
            }
            if (key.GetVersion() >= 9)
            {
                IO::Read(stream, m_text001);
                IO::Read(stream, m_text000);
                IO::Read(stream, m_text003);
                IO::Read(stream, m_text002);
            }
            else
                IO::Read(stream, m_text001);
            if (key.GetVersion() >= 25)
                IO::Read(stream, m_text004);
            IO::Read(stream, m_text005);
            IO::Read(stream, m_text006);
            IO::Read(stream, m_text007);
            IO::Read(stream, m_text008);
            IO::Read(stream, m_text009);
            IO::Read(stream, m_text010);
            IO::Read(stream, m_text011);
        }
        if (key.GetVersion() >= 11)
        {
            IO::Read(stream, m_text012);
            IO::Read(stream, m_text013);
            IO::Read(stream, m_text014);
        }
        if (key.GetVersion() >= 22)
        {
            IO::Read(stream, m_lowAmmoText);
            IO::Read(stream, m_text015);
            IO::Read(stream, m_noAmmoText);
        }
        if (key.GetVersion() >= 24)
            IO::Read(stream, m_text018);
        if (key.GetVersion() >= 26)
            IO::Read(stream, m_text019);
        if (key.GetVersion() >= 20)
            IO::Read(stream, m_shotText);
        if (key.GetVersion() >= 17)
            IO::Read(stream, m_effectText);
        if (key.GetVersion() >= 23)
            IO::Read(stream, m_resurrectionText);
        if (key.GetVersion() >= 21)
            IO::Read(stream, m_otherEffectText);
        if (key.GetVersion() >= 19)
        {
            IO::Read(stream, m_watchedText);
            IO::Read(stream, m_deadText);
        }
        if (key.GetVersion() >= 18)
        {
            IO::Read(stream, m_text021);
            IO::Read(stream, m_text022);
            IO::Read(stream, m_text023);
            IO::Read(stream, m_text024);
        }
        if (key.GetVersion() >= 12)
        {
            IO::Read(stream, m_text025);
            IO::Read(stream, m_text027);
            IO::Read(stream, m_text028);
            IO::Read(stream, m_text029);
            IO::Read(stream, m_text030);
            IO::Read(stream, m_text031);
            IO::Read(stream, m_text032);
            IO::Read(stream, m_text033);
            IO::Read(stream, m_text034);
            IO::Read(stream, m_text035);
            IO::Read(stream, m_text036);
            IO::Read(stream, m_text037);
            IO::Read(stream, m_text038);
            IO::Read(stream, m_text039);
            IO::Read(stream, m_text040);
            IO::Read(stream, m_text041);
            IO::Read(stream, m_text042);
            IO::Read(stream, m_text043);
            IO::Read(stream, m_text044);
            IO::Read(stream, m_text045);
            IO::Read(stream, m_text046);
        }
        if (key.GetVersion() >= 14)
            IO::Read(stream, m_text026);
        if (key.GetVersion() >= 10)
            m_bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        else
            m_bitmap = HUDBitmap::Create((HandlePool)4);
        if (key.GetVersion() >= 27)
        {
            IO::Read(stream, m_text052);
            IO::Read(stream, m_text053);
            IO::Read(stream, m_heldText);
            IO::Read(stream, m_buyTimeText);
            IO::Read(stream, m_roundOverText);
            IO::Read(stream, m_startingText);
            IO::Read(stream, m_waitingText);
            IO::Read(stream, m_overtimeText);
            IO::Read(stream, m_unknownC4Text);
            IO::Read(stream, m_text061);
            IO::Read(stream, m_text062);
            IO::Read(stream, m_text063);
            IO::Read(stream, m_text064);
        }
        if (key.GetVersion() >= 28)
        {
            IO::Read(stream, m_text065);
            IO::Read(stream, m_text066);
            IO::Read(stream, m_text067);
            IO::Read(stream, m_text068);
            IO::Read(stream, m_text069);
            if (key.GetVersion() >= 31)
            {
                IO::Read(stream, m_text070);
                IO::Read(stream, m_text071);
                IO::Read(stream, m_text072);
                IO::Read(stream, m_text073);
                IO::Read(stream, m_text074);
                IO::Read(stream, m_text075);
            }
            IO::Read(stream, m_text076);
            IO::Read(stream, m_text077);
            IO::Read(stream, m_text078);
            IO::Read(stream, m_text079);
            IO::Read(stream, m_text080);
            IO::Read(stream, m_text081);
            IO::Read(stream, m_text082);
            IO::Read(stream, m_text083);
            IO::Read(stream, m_text084);
            IO::Read(stream, m_text085);
            IO::Read(stream, m_text086);
            IO::Read(stream, m_text087);
            IO::Read(stream, m_text088);
            IO::Read(stream, m_text089);
            IO::Read(stream, m_text090);
            IO::Read(stream, m_text091);
            IO::Read(stream, m_text092);
            IO::Read(stream, m_text093);
            IO::Read(stream, m_text094);
            IO::Read(stream, m_text095);
            IO::Read(stream, m_text096);
            IO::Read(stream, m_text097);
            IO::Read(stream, m_text098);
            IO::Read(stream, m_text099);
            IO::Read(stream, m_text100);
            IO::Read(stream, m_text101);
            IO::Read(stream, m_text102);
            IO::Read(stream, m_text103);
            IO::Read(stream, m_text104);
            IO::Read(stream, m_text105);
            IO::Read(stream, m_text106);
            IO::Read(stream, m_text107);
            IO::Read(stream, m_text108);
            IO::Read(stream, m_text109);
            IO::Read(stream, m_text110);
            IO::Read(stream, m_text111);
            IO::Read(stream, m_text112);
            IO::Read(stream, m_text113);
            IO::Read(stream, m_text114);
            IO::Read(stream, m_text115);
            IO::Read(stream, m_text116);
            IO::Read(stream, m_text117);
            IO::Read(stream, m_text118);
            IO::Read(stream, m_text119);
            IO::Read(stream, m_text120);
            IO::Read(stream, m_text121);
            IO::Read(stream, m_text122);
            IO::Read(stream, m_text123);
            IO::Read(stream, m_text124);
            IO::Read(stream, m_text125);
            IO::Read(stream, m_text126);
            IO::Read(stream, m_text127);
            IO::Read(stream, m_text128);
            IO::Read(stream, m_text129);
            IO::Read(stream, m_text130);
            IO::Read(stream, m_text131);
            IO::Read(stream, m_text132);
            IO::Read(stream, m_text133);
            IO::Read(stream, m_text134);
            IO::Read(stream, m_text135);
            IO::Read(stream, m_text136);
            IO::Read(stream, m_text137);
            IO::Read(stream, m_text138);
            IO::Read(stream, m_text139);
            IO::Read(stream, m_text140);
            IO::Read(stream, m_text141);
            IO::Read(stream, m_text142);
            IO::Read(stream, m_text143);
            IO::Read(stream, m_text144);
            IO::Read(stream, m_text145);
            IO::Read(stream, m_text146);
            IO::Read(stream, m_text147);
            IO::Read(stream, m_text148);
            IO::Read(stream, m_text149);
            IO::Read(stream, m_text150);
            IO::Read(stream, m_text151);
            IO::Read(stream, m_text152);
            IO::Read(stream, m_text153);
            IO::Read(stream, m_text154);
            IO::Read(stream, m_text155);
            IO::Read(stream, m_text156);
            IO::Read(stream, m_text157);
            IO::Read(stream, m_text158);
            IO::Read(stream, m_text159);
            IO::Read(stream, m_text160);
            IO::Read(stream, m_text161);
            IO::Read(stream, m_text162);
            IO::Read(stream, m_text163);
            IO::Read(stream, m_text164);
            IO::Read(stream, m_text165);
            IO::Read(stream, m_text166);
            IO::Read(stream, m_text167);
            IO::Read(stream, m_text168);
            IO::Read(stream, m_text169);
            IO::Read(stream, m_text170);
            IO::Read(stream, m_text171);
            IO::Read(stream, m_text172);
            IO::Read(stream, m_text173);
            IO::Read(stream, m_text174);
            IO::Read(stream, m_text175);
        }
        if (key.GetVersion() >= 31)
        {
            IO::Read(stream, m_text176);
            IO::Read(stream, m_text177);
            IO::Read(stream, m_text178);
        }
        if (key.GetVersion() >= 29)
        {
            IO::Read(stream, m_text179);
            IO::Read(stream, m_text180);
        }
        if (key.GetVersion() >= 30)
        {
            IO::Read(stream, m_unknown378);
            ErrorList unusedErrors;
            IO::GetCachable(m_unknown378, &unusedErrors);
        }

        m_text000.Load(m_textTables);
        m_text001.Load(m_textTables);
        m_text002.Load(m_textTables);
        m_text004.Load(m_textTables);
        m_text003.Load(m_textTables);
        m_text005.Load(m_textTables);
        m_text006.Load(m_textTables);
        m_text007.Load(m_textTables);
        m_text008.Load(m_textTables);
        m_text009.Load(m_textTables);
        m_text010.Load(m_textTables);
        m_text011.Load(m_textTables);
        m_text012.Load(m_textTables);
        m_text013.Load(m_textTables);
        m_text014.Load(m_textTables);
        m_lowAmmoText.Load(m_textTables);
        m_text015.Load(m_textTables);
        m_noAmmoText.Load(m_textTables);
        m_text018.Load(m_textTables);
        m_text019.Load(m_textTables);
        m_shotText.Load(m_textTables);
        m_text021.Load(m_textTables);
        m_text022.Load(m_textTables);
        m_text023.Load(m_textTables);
        m_text024.Load(m_textTables);
        m_effectText.Load(m_textTables);
        m_resurrectionText.Load(m_textTables);
        m_otherEffectText.Load(m_textTables);
        m_watchedText.Load(m_textTables);
        m_deadText.Load(m_textTables);
        m_text025.Load(m_textTables);
        m_text026.Load(m_textTables);
        m_text027.Load(m_textTables);
        m_text028.Load(m_textTables);
        m_text029.Load(m_textTables);
        m_text030.Load(m_textTables);
        m_text031.Load(m_textTables);
        m_text032.Load(m_textTables);
        m_text033.Load(m_textTables);
        m_text034.Load(m_textTables);
        m_text035.Load(m_textTables);
        m_text036.Load(m_textTables);
        m_text037.Load(m_textTables);
        m_text038.Load(m_textTables);
        m_text039.Load(m_textTables);
        m_text040.Load(m_textTables);
        m_text041.Load(m_textTables);
        m_text042.Load(m_textTables);
        m_text043.Load(m_textTables);
        m_text044.Load(m_textTables);
        m_text045.Load(m_textTables);
        m_text046.Load(m_textTables);
        m_text052.Load(m_textTables);
        m_text053.Load(m_textTables);
        m_heldText.Load(m_textTables);
        m_buyTimeText.Load(m_textTables);
        m_roundOverText.Load(m_textTables);
        m_startingText.Load(m_textTables);
        m_waitingText.Load(m_textTables);
        m_overtimeText.Load(m_textTables);
        m_unknownC4Text.Load(m_textTables);
        m_text061.Load(m_textTables);
        m_text062.Load(m_textTables);
        m_text063.Load(m_textTables);
        m_text064.Load(m_textTables);
        m_text065.Load(m_textTables);
        m_text066.Load(m_textTables);
        m_text067.Load(m_textTables);
        m_text068.Load(m_textTables);
        m_text069.Load(m_textTables);
        m_text070.Load(m_textTables);
        m_text071.Load(m_textTables);
        m_text072.Load(m_textTables);
        m_text073.Load(m_textTables);
        m_text074.Load(m_textTables);
        m_text075.Load(m_textTables);
        m_text076.Load(m_textTables);
        m_text077.Load(m_textTables);
        m_text078.Load(m_textTables);
        m_text079.Load(m_textTables);
        m_text080.Load(m_textTables);
        m_text081.Load(m_textTables);
        m_text082.Load(m_textTables);
        m_text083.Load(m_textTables);
        m_text084.Load(m_textTables);
        m_text085.Load(m_textTables);
        m_text086.Load(m_textTables);
        m_text087.Load(m_textTables);
        m_text088.Load(m_textTables);
        m_text089.Load(m_textTables);
        m_text090.Load(m_textTables);
        m_text091.Load(m_textTables);
        m_text092.Load(m_textTables);
        m_text093.Load(m_textTables);
        m_text094.Load(m_textTables);
        m_text095.Load(m_textTables);
        m_text096.Load(m_textTables);
        m_text097.Load(m_textTables);
        m_text098.Load(m_textTables);
        m_text099.Load(m_textTables);
        m_text100.Load(m_textTables);
        m_text101.Load(m_textTables);
        m_text102.Load(m_textTables);
        m_text103.Load(m_textTables);
        m_text104.Load(m_textTables);
        m_text105.Load(m_textTables);
        m_text106.Load(m_textTables);
        m_text107.Load(m_textTables);
        m_text108.Load(m_textTables);
        m_text109.Load(m_textTables);
        m_text110.Load(m_textTables);
        m_text111.Load(m_textTables);
        m_text112.Load(m_textTables);
        m_text113.Load(m_textTables);
        m_text114.Load(m_textTables);
        m_text115.Load(m_textTables);
        m_text116.Load(m_textTables);
        m_text117.Load(m_textTables);
        m_text118.Load(m_textTables);
        m_text119.Load(m_textTables);
        m_text120.Load(m_textTables);
        m_text121.Load(m_textTables);
        m_text122.Load(m_textTables);
        m_text123.Load(m_textTables);
        m_text124.Load(m_textTables);
        m_text125.Load(m_textTables);
        m_text126.Load(m_textTables);
        m_text127.Load(m_textTables);
        m_text128.Load(m_textTables);
        m_text129.Load(m_textTables);
        m_text130.Load(m_textTables);
        m_text131.Load(m_textTables);
        m_text132.Load(m_textTables);
        m_text133.Load(m_textTables);
        m_text134.Load(m_textTables);
        m_text135.Load(m_textTables);
        m_text136.Load(m_textTables);
        m_text137.Load(m_textTables);
        m_text138.Load(m_textTables);
        m_text139.Load(m_textTables);
        m_text140.Load(m_textTables);
        m_text141.Load(m_textTables);
        m_text142.Load(m_textTables);
        m_text143.Load(m_textTables);
        m_text144.Load(m_textTables);
        m_text145.Load(m_textTables);
        m_text146.Load(m_textTables);
        m_text147.Load(m_textTables);
        m_text148.Load(m_textTables);
        m_text149.Load(m_textTables);
        m_text150.Load(m_textTables);
        m_text151.Load(m_textTables);
        m_text152.Load(m_textTables);
        m_text153.Load(m_textTables);
        m_text154.Load(m_textTables);
        m_text155.Load(m_textTables);
        m_text156.Load(m_textTables);
        m_text157.Load(m_textTables);
        m_text158.Load(m_textTables);
        m_text159.Load(m_textTables);
        m_text160.Load(m_textTables);
        m_text161.Load(m_textTables);
        m_text162.Load(m_textTables);
        m_text163.Load(m_textTables);
        m_text164.Load(m_textTables);
        m_text165.Load(m_textTables);
        m_text166.Load(m_textTables);
        m_text167.Load(m_textTables);
        m_text168.Load(m_textTables);
        m_text169.Load(m_textTables);
        m_text170.Load(m_textTables);
        m_text171.Load(m_textTables);
        m_text172.Load(m_textTables);
        m_text173.Load(m_textTables);
        m_text174.Load(m_textTables);
        m_text175.Load(m_textTables);
        m_text176.Load(m_textTables);
        m_text177.Load(m_textTables);
        m_text178.Load(m_textTables);
        m_text179.Load(m_textTables);
        m_text180.Load(m_textTables);
    }
}

// Loads the fonts for the language of the player.
// FUNCTION: 00792500 ?LoadFonts@HUDWindow@sr@@QAEXXZ
void HUDWindow::LoadFonts()
{
    int count = m_fontIds[g_language].size();
    ErrorList errors;
    m_fonts.reserve(count);
    for (int i = 0; i < count; i++)
    {
        FontReference font((Elemental::TextPrimitive*)IO::GetCachable(m_fontIds[g_language][i], &errors));
        m_fonts.push_back(font);
    }
}
}
// INLINE: 0078aff0 ??EIterator@?$ObjectList@VHUDElement@sr@@@@QAEAAV01@XZ
// INLINE: 0078b190 ??0?$Array@UResourceId@@@@QAE@XZ
// INLINE: 0078b1a0 ??8const_iterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0078b300 ??0?$pair@$$CBHPAVHUDBitmap@sr@@@std@@QAE@ABHABQAVHUDBitmap@sr@@@Z
// INLINE: 0078b340 ??0?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@QAE@ABW4HUDItem@sr@@ABQAVHUDBitmap@3@@Z
// INLINE: 0078b510 ?_Min@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0078b580 ??9const_iterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0078b5d0 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 0078b610 ?_Max@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0078b6b0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0078b770 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBHPAVHUDBitmap@sr@@@2@D@Z
// INLINE: 0078c140 ??4?$ObjectHandle@VHUDElement@sr@@@@QAEAAV0@PBVHUDElement@sr@@@Z
// INLINE: 0078c160 ?LookUp@?$ObjectHandle@VHUDElement@sr@@@@QBEPAVHUDElement@sr@@XZ
// INLINE: 0078c260 ??1?$Array@UResourceId@@@@QAE@XZ
// INLINE: 0078c280 ?IsAtEnd@Iterator@?$Dictionary@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@@QBE_NXZ
// Copies of templates that this file uses.
// INLINE: 0078c460 ?_Lbound@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@2@ABH@Z
// INLINE: 0078c4e0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0078c5c0 ?_Lrotate@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0078c610 ?_Rrotate@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0078c730 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0078d170 ??0Iterator@?$Dictionary@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@@QAE@XZ
// INLINE: 0078d280 ?lower_bound@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 0078d2b0 ?_Erase@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0078d370 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0078d410 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0078d5d0 ??0Iterator@?$ObjectList@VHUDElement@sr@@@@QAE@AAV1@@Z
// INLINE: 0078d6f0 ?clear@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0078d8f0 ?erase@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0078dba0 ?_Buynode@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0078dc10 ?_Buynode@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBHPAVHUDBitmap@sr@@@2@D@Z
// INLINE: 0078e010 ??Eiterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0078ea50 ?Clear@?$Dictionary@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@@QAEXXZ
// INLINE: 0078eb70 ?erase@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0078ec30 ?_Init@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0078ec60 ?_Insert@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBHPAVHUDBitmap@sr@@@2@@Z
// INLINE: 00790530 ??0?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@H@1@ABV?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@Z
// INLINE: 00790560 ?_Tidy@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 007906e0 ?insert@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBHPAVHUDBitmap@sr@@@2@@Z
// INLINE: 00790be0 ??Y?$ObjectList@VHUDElement@sr@@@@QAEAAV0@PBVHUDElement@sr@@@Z
// INLINE: 00790ce0 ??1?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00790d60 ?insert@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBHPAVHUDBitmap@sr@@@2@@Z
// INLINE: 00791480 ??1?$map@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@std@@QAE@XZ
// INLINE: 00791500 ??0?$map@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@std@@QAE@XZ
// INLINE: 00791530 ??A?$map@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@std@@QAEAAPAVHUDBitmap@sr@@ABH@Z
// INLINE: 00791840 ??0?$Dictionary@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@@QAE@XZ
// INLINE: 00791870 ??1?$Dictionary@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@@QAE@XZ
// INLINE: 007918b0 ?Set@?$Dictionary@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@@QAEXABHABQAVHUDBitmap@sr@@@Z
// INSTANTIATE: template class std::vector<NodeReference<Elemental::TextPrimitive> >;
// INSTANTIATE: template class Dictionary<int, sr::HUDBitmap*, std::less<int>, HeapAllocator<std::pair<const int, sr::HUDBitmap*> > >;
// INSTANTIATE: template class Dictionary<sr::HUDItem, sr::HUDBitmap*, std::less<sr::HUDItem>, HeapAllocator<std::pair<const sr::HUDItem, sr::HUDBitmap*> > >;
// INSTANTIATE: template class std::vector<ResourceId>;
// INSTANTIATE: template class std::vector<std::vector<ResourceId> >;
// INLINE: 0078af90 ?size@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QBEIXZ
// INLINE: 0078afb0 ??A?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QBEABV?$NodeReference@VTextPrimitive@Elemental@@@@I@Z
// INLINE: 0078afc0 ??A?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QAEAAV?$NodeReference@VTextPrimitive@Elemental@@@@I@Z
// INLINE: 0078afd0 ??A?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QBEABV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@1@I@Z
// INLINE: 0078b030 ?capacity@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QBEIXZ
// INLINE: 0078b050 ?_Xlen@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@KAXXZ
// INLINE: 0078b0c0 ?capacity@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QBEIXZ
// INLINE: 0078b0e0 ?size@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QBEIXZ
// INLINE: 0078b100 ?_Xlen@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@KAXXZ
// INLINE: 0078b1c0 ??8const_iterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0078b4b0 ??G?$_Vector_const_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QBEHABV01@@Z
// INLINE: 0078b4d0 ??G?$_Vector_const_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QBEHABV01@@Z
// INLINE: 0078b4e0 ?begin@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@2@XZ
// INLINE: 0078b4f0 ?end@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@2@XZ
// INLINE: 0078b540 ?_Min@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0078b5a0 ??Y?$_Vector_const_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 0078b5c0 ??Y?$_Vector_const_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QAEAAV01@H@Z
// INLINE: 0078b5f0 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 0078b640 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 0078b660 ?_Max@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 0078b690 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 0078b710 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0078b7b0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@2@D@Z
// INLINE: 0078b940 ??8?$_Vector_const_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 0078b970 ??$swap@PAV?$NodeReference@VTextPrimitive@Elemental@@@@@std@@YAXAAPAV?$NodeReference@VTextPrimitive@Elemental@@@@0@Z
// INLINE: 0078b9d0 ??8?$_Vector_const_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QBE_NABV01@@Z
// INLINE: 0078c2c0 ?deallocate@?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@QAEXPAV?$NodeReference@VTextPrimitive@Elemental@@@@I@Z
// INLINE: 0078c2f0 ?deallocate@?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@std@@QAEXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@I@Z
// INLINE: 0078c410 ??G?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QBEHABV?$_Vector_const_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@1@@Z
// INLINE: 0078c430 ??G?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QBEHABV?$_Vector_const_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@1@@Z
// INLINE: 0078c490 ?deallocate@?$allocator@UResourceId@@@std@@QAEXPAUResourceId@@I@Z
// INLINE: 0078c4a0 ?_Lbound@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@ABW4HUDItem@sr@@@Z
// INLINE: 0078c4d0 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0078c530 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0078c580 ??Y?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 0078c5a0 ??Y?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QAEAAV01@H@Z
// INLINE: 0078c680 ?_Lrotate@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0078c6d0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0078c740 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0078c910 ??$_Allocate@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@IPAV1@@Z
// INLINE: 0078c9a0 ??$_Allocate@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@std@@YAPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@IPAV10@@Z
// INLINE: 0078ca30 ??$_Construct@V?$NodeReference@VTextPrimitive@Elemental@@@@V1@@std@@YAXPAV?$NodeReference@VTextPrimitive@Elemental@@@@ABV1@@Z
// INLINE: 0078caa0 ??9const_iterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 0078cae0 ??9?$_Vector_const_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 0078d180 ??0Iterator@?$Dictionary@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@@QAE@XZ
// INLINE: 0078d190 ?begin@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QBE?AV?$_Vector_const_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@2@XZ
// INLINE: 0078d1a0 ?end@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QBE?AV?$_Vector_const_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@2@XZ
// INLINE: 0078d1b0 ?allocate@?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@QAEPAV?$NodeReference@VTextPrimitive@Elemental@@@@I@Z
// INLINE: 0078d1d0 ?begin@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@2@XZ
// INLINE: 0078d1e0 ?end@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@2@XZ
// INLINE: 0078d1f0 ?allocate@?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@std@@QAEPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@I@Z
// INLINE: 0078d210 ?begin@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QBE?AV?$_Vector_const_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@2@XZ
// INLINE: 0078d220 ?begin@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAE?AV?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@2@XZ
// INLINE: 0078d270 ?begin@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 0078d2f0 ?begin@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 0078d300 ?lower_bound@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABW4HUDItem@sr@@@Z
// INLINE: 0078d330 ?_Erase@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0078d380 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0078d390 ??H?$_Vector_const_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 0078d3b0 ??H?$_Vector_const_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QBE?AV01@H@Z
// INLINE: 0078d3d0 ??Fiterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0078d3e0 ??Fiterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0078d460 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 0078d4b0 ?construct@?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@QAEXPAV?$NodeReference@VTextPrimitive@Elemental@@@@ABV3@@Z
// INLINE: 0078d4d0 ??$_Copy_backward_opt@PAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@Urandom_access_iterator_tag@std@@@std@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0078d560 ??$_Uninit_copy@V?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAUResourceId@@V?$allocator@UResourceId@@@2@@std@@YAPAUResourceId@@V?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@0@0PAU1@AAV?$allocator@UResourceId@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0078d590 ??$_Destroy@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@YAXPAV?$NodeReference@VTextPrimitive@Elemental@@@@@Z
// INLINE: 0078d5a0 ??$_Uninit_copy@V?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAUResourceId@@V?$allocator@UResourceId@@@2@@std@@YAPAUResourceId@@V?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@0@0PAU1@AAV?$allocator@UResourceId@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0078d650 ?_Buy@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@IAE_NI@Z
// INLINE: 0078d6a0 ?_Buy@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@IAE_NI@Z
// INLINE: 0078d720 ?clear@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 0078d750 ??0Iterator@?$Dictionary@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@@QAE@PAV1@@Z
// INLINE: 0078d780 ??Eiterator@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0078d790 ??0Iterator@?$Dictionary@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@@QAE@PAV1@@Z
// INLINE: 0078d7c0 ??Eiterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 0078d7f0 ?find@?$_Tree@V?$_Tmap_traits@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 0078d860 ?find@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABW4HUDItem@sr@@@Z
// INLINE: 0078dc80 ?erase@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 0078df30 ?_Buynode@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@XZ
// INLINE: 0078dfa0 ?_Buynode@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@2@D@Z
// INLINE: 0078e030 ??Eiterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 0078e050 ??$_Fill@PAV?$NodeReference@VTextPrimitive@Elemental@@@@V1@@std@@YAXPAV?$NodeReference@VTextPrimitive@Elemental@@@@0ABV1@@Z
// INLINE: 0078e0d0 ??$_Move_backward_opt@PAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@3@@std@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0078e0f0 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAUResourceId@@V?$allocator@UResourceId@@@2@@stdext@@YAPAUResourceId@@V?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@0PAU1@AAV?$allocator@UResourceId@@@3@@Z
// INLINE: 0078e120 ?destroy@?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@QAEXPAV?$NodeReference@VTextPrimitive@Elemental@@@@@Z
// INLINE: 0078e130 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAUResourceId@@V?$allocator@UResourceId@@@2@@stdext@@YAPAUResourceId@@V?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@0PAU1@AAV?$allocator@UResourceId@@@3@@Z
// INLINE: 0078e160 ??$_Uninit_copy@V?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@PAV?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@2@@std@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@V?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@0@0PAV1@AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0078e1e0 ??$_Uninit_copy@PAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@00AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0078ea10 ??0?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QAE@XZ
// INLINE: 0078ea20 ??0?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QAE@XZ
// INLINE: 0078ea30 ?BeginByCall@?$Dictionary@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@@QAE?AVIterator@1@XZ
// INLINE: 0078ea80 ?BeginByCall@?$Dictionary@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@@QAE?AVIterator@1@XZ
// INLINE: 0078eaa0 ?Clear@?$Dictionary@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@@QAEXXZ
// INLINE: 0078eaf0 ??0Iterator@?$Dictionary@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@@QAE@PAV1@ABH@Z
// INLINE: 0078eb30 ??0Iterator@?$Dictionary@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@@QAE@PAV1@ABW4HUDItem@sr@@@Z
// INLINE: 0078ee50 ?erase@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 0078ef10 ?_Init@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 0078ef40 ?_Insert@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@2@@Z
// INLINE: 0078f140 ??$_Unchecked_move_backward@PAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@@stdext@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@00@Z
// INLINE: 0078f170 ??$_Ucopy@V?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IAEPAUResourceId@@V?$_Vector_const_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@1@0PAU2@@Z
// INLINE: 0078f1a0 ??$_Destroy_range@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@YAXPAV?$NodeReference@VTextPrimitive@Elemental@@@@0AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 0078f220 ??$_Uninit_fill_n@PAV?$NodeReference@VTextPrimitive@Elemental@@@@IV1@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@YAXPAV?$NodeReference@VTextPrimitive@Elemental@@@@IABV1@AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0078f2a0 ??$_Uninit_move@PAUResourceId@@PAU1@V?$allocator@UResourceId@@@std@@U_Undefined_move_tag@3@@std@@YAPAUResourceId@@PAU1@00AAV?$allocator@UResourceId@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0078f2c0 ??$_Ucopy@PAUResourceId@@@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IAEPAUResourceId@@PAU2@00@Z
// INLINE: 0078f2f0 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@PAV?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@2@@stdext@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@V?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@0PAV1@AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@3@@Z
// INLINE: 0078f320 ??$unchecked_uninitialized_copy@PAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@stdext@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@00AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@Z
// INLINE: 007904b0 ?FindByCall@?$Dictionary@HPAVHUDBitmap@sr@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVHUDBitmap@sr@@@std@@@@@@QAE?AVIterator@1@ABH@Z
// INLINE: 007904f0 ?FindByCall@?$Dictionary@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@@QAE?AVIterator@1@ABW4HUDItem@sr@@@Z
// INLINE: 007905a0 ??0?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@W4HUDItem@sr@@@1@ABV?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@Z
// INLINE: 007905d0 ?_Tidy@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 00790610 ??0?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAE@ABV01@@Z
// INLINE: 007907a0 ?insert@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@2@@Z
// INLINE: 00790860 ??$_Destroy_range@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@YAXPAV?$NodeReference@VTextPrimitive@Elemental@@@@0AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@0@@Z
// INLINE: 00790880 ??$unchecked_uninitialized_fill_n@PAV?$NodeReference@VTextPrimitive@Elemental@@@@IV1@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@stdext@@YAXPAV?$NodeReference@VTextPrimitive@Elemental@@@@IABV1@AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@Z
// INLINE: 007908b0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAUResourceId@@V?$allocator@UResourceId@@@2@@stdext@@YAPAUResourceId@@V?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@0PAU1@AAV?$allocator@UResourceId@@@3@@Z
// INLINE: 007908e0 ??$_Uninit_move@PAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@U_Undefined_move_tag@3@@std@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@00AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00790900 ??$_Uninit_move@V?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAUResourceId@@V?$allocator@UResourceId@@@2@U_Undefined_move_tag@2@@std@@YAPAUResourceId@@V?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@0@0PAU1@AAV?$allocator@UResourceId@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00790920 ??$_Construct@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V12@@std@@YAXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@ABV10@@Z
// INLINE: 00790c30 ?_Destroy@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@IAEXPAV?$NodeReference@VTextPrimitive@Elemental@@@@0@Z
// INLINE: 00790c50 ?_Tidy@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@IAEXXZ
// INLINE: 00790ca0 ?_Ufill@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@IAEPAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV3@IABV3@@Z
// INLINE: 00790d20 ??1?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 00790ed0 ?insert@?$_Tree@V?$_Tmap_traits@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@2@@Z
// INLINE: 00791040 ??$_Umove@V?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IAEPAUResourceId@@V?$_Vector_iterator@UResourceId@@V?$allocator@UResourceId@@@std@@@1@0PAU2@@Z
// INLINE: 00791070 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@PAV?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@2@@stdext@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@V?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@0PAV1@AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@3@@Z
// INLINE: 007910a0 ??$_Unchecked_uninitialized_move@PAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@stdext@@YAPAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV1@00AAV?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@Z
// INLINE: 007910d0 ??4?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 00791200 ?construct@?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@std@@QAEXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@ABV32@@Z
// INLINE: 00791220 ??$_Destroy@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@std@@YAXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@@Z
// INLINE: 00791250 ?swap@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAEXAAV12@@Z
// INLINE: 00791340 ?reserve@?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@QAEXI@Z
// INLINE: 00791430 ??1?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QAE@XZ
// INLINE: 007914c0 ??1?$map@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@std@@QAE@XZ
// INLINE: 007915a0 ??0?$map@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@std@@QAE@XZ
// INLINE: 007915d0 ??A?$map@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@std@@QAEAAPAVHUDBitmap@sr@@ABW4HUDItem@3@@Z
// INLINE: 00791640 ??$_Umove@V?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@IAEPAV?$NodeReference@VTextPrimitive@Elemental@@@@V?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@1@0PAV2@@Z
// INLINE: 00791670 ??$_Umove@PAV?$NodeReference@VTextPrimitive@Elemental@@@@@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@IAEPAV?$NodeReference@VTextPrimitive@Elemental@@@@PAV2@00@Z
// INLINE: 007916a0 ??$_Fill@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V12@@std@@YAXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@0ABV10@@Z
// INLINE: 007916d0 ?destroy@?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@std@@QAEXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@@Z
// INLINE: 00791710 ??$swap@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@YAXAAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@0@Z
// INLINE: 00791740 ?reserve@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QAEXI@Z
// INLINE: 007918d0 ??0?$Dictionary@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@@QAE@XZ
// INLINE: 00791900 ??1?$Dictionary@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@@QAE@XZ
// INLINE: 00791940 ?Set@?$Dictionary@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@@QAEXABW4HUDItem@sr@@ABQAVHUDBitmap@3@@Z
// INLINE: 00791960 ?_Insert_n@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@IAEXV?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@2@IABV?$NodeReference@VTextPrimitive@Elemental@@@@@Z
// INLINE: 00791c00 ??$fill@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V12@@std@@YAXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@0ABV10@@Z
// INLINE: 00791c30 ??$_Destroy_range@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@YAXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@0AAV?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00791c70 ??$_Uninit_fill_n@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IV12@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@YAXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@IABV10@AAV?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00791d20 ??$_Move_backward_opt@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAV12@Urandom_access_iterator_tag@2@@std@@YAPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@PAV10@00Urandom_access_iterator_tag@0@U_Swap_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00791d70 ??$_Uninit_move@V?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@YAPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@V?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@0@0PAV10@AAV?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@0@U_Swap_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00791e60 ??$_Uninit_move@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAV12@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@YAPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@PAV10@00AAV?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@0@U_Swap_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00791f50 ?insert@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@2@V32@ABV?$NodeReference@VTextPrimitive@Elemental@@@@@Z
// INLINE: 00791fa0 ??$_Destroy_range@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@YAXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@0@0AAV?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@0@@Z
// INLINE: 00791fc0 ??$unchecked_uninitialized_fill_n@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IV12@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@stdext@@YAXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@IABV12@AAV?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@Z
// INLINE: 00791ff0 ??$_Unchecked_move_backward@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAV12@@stdext@@YAPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAV12@00@Z
// INLINE: 00792020 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@stdext@@YAPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@2@0PAV12@AAV?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@Z
// INLINE: 00792050 ??$_Unchecked_uninitialized_move@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAV12@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@stdext@@YAPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@PAV12@00AAV?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@Z
// INLINE: 00792380 ?push_back@?$vector@V?$NodeReference@VTextPrimitive@Elemental@@@@V?$allocator@V?$NodeReference@VTextPrimitive@Elemental@@@@@std@@@std@@QAEXABV?$NodeReference@VTextPrimitive@Elemental@@@@@Z
// INLINE: 007923f0 ?_Destroy@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@IAEXPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@0@Z
// INLINE: 00792410 ?_Tidy@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@IAEXXZ
// INLINE: 00792460 ?_Ufill@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@IAEPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@PAV32@IABV32@@Z
// INLINE: 007924a0 ??$_Umove@V?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@IAEPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@1@V?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@1@0PAV21@@Z
// INLINE: 007924d0 ??$_Umove@PAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@IAEPAV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@1@PAV21@00@Z
// INLINE: 007926d0 ??1?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QAE@XZ
// INLINE: 00792720 ?reserve@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QAEXI@Z
// INLINE: 00792820 ?_Insert_n@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@IAEXV?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@2@IABV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@@Z
// INLINE: 007950b0 ?insert@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QAE?AV?$_Vector_iterator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@2@V32@ABV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@@Z
// INLINE: 00795230 ?push_back@?$vector@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@V?$allocator@V?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@std@@@2@@std@@QAEXABV?$vector@UResourceId@@V?$allocator@UResourceId@@@std@@@2@@Z
// INLINE: 0078b1e0 ??R?$less@H@std@@QBE_NABH0@Z
// INLINE: 0078b2a0 ??R?$less@W4HUDItem@sr@@@std@@QBE_NABW4HUDItem@sr@@0@Z
// INLINE: 0078c290 ?IsAtEnd@Iterator@?$Dictionary@W4HUDItem@sr@@PAVHUDBitmap@2@U?$less@W4HUDItem@sr@@@std@@V?$HeapAllocator@U?$pair@$$CBW4HUDItem@sr@@PAVHUDBitmap@2@@std@@@@@@QBE_NXZ
