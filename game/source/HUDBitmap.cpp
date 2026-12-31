// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDBitmap.cpp - the name comes from the class, the exe does not give the original one away.
// The pictures of the HUD and the orders to draw them. The functions are at 0x00789110-0x0078ae51 in the exe.
#include "GameMemory.h"
#include "HUDBitmap.h"
#include "Cachable.h"
#include "ElementalBaseTexture.h"
#include "ElementalShaderBall.h"
#include "ErrorList.h"
#include "HudDrawItem.h"
#include "HudRenderer.h"
#include "HUDWindow.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace IO
{
// INLINE: 00789260 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4HUDColor@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::HUDColor& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00789280 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4HUDColor@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::HUDColor& value) { return stream->WriteBytes(&value, sizeof(value)); }
}

namespace sr
{
NodeClassData* HUDBitmap::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f4a808

// FUNCTION: 00789130 ?UnregisterClass@HUDBitmap@sr@@SAXXZ
void HUDBitmap::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007892b0 ??0HUDPicture@sr@@QAE@XZ
HUDPicture::HUDPicture() : m_isLoaded(false)
{
    m_id = g_noResource;
    m_firstCorner = Vec2::Zero();
    m_lastCorner = Vec2::Zero();
    m_size = Vec2::Zero();
    m_offset = Vec2::Zero();
}

// FUNCTION: 007893c0 ??1HUDPicture@sr@@QAE@XZ
HUDPicture::~HUDPicture()
{
    if (!m_isLoaded)
        g_hudRenderer->RemovePendingPicture(this);
}

// An empty number counts as loaded: there is nothing to wait for.
// FUNCTION: 00789430 ?SetId@HUDPicture@sr@@QAEXABUResourceId@@@Z
void HUDPicture::SetId(const ResourceId& id)
{
    m_id = id;
    if (m_id == g_noResource)
        m_isLoaded = true;
}

// FUNCTION: 00789520 ??0HUDBitmap@sr@@QAE@PAVClassData@@@Z
HUDBitmap::HUDBitmap(ClassData* classData) : Node(classData) { m_color = kHUDFirstColor; }

// FUNCTION: 00789550 ?Create@HUDBitmap@sr@@SAPAV12@W4HandlePool@@@Z
HUDBitmap* HUDBitmap::Create(HandlePool pool) { return new (pool) HUDBitmap(s_class); }

// The material comes later, the HudRenderer loads it.
// FUNCTION: 007895a0 ?Load@HUDBitmap@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDBitmap::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        ResourceId id;
        IO::ReadValue(stream, id);
        m_picture.SetId(id);
        Vec2 value;
        IO::ReadValue(stream, value);
        m_picture.SetFirstCorner(value);
        IO::ReadValue(stream, value);
        m_picture.SetLastCorner(value);
        IO::ReadValue(stream, value);
        m_picture.SetSize(value);
        if (key.GetVersion() >= 2)
        {
            IO::ReadValue(stream, value);
            m_picture.SetOffset(value);
        }
        if (!m_picture.IsLoaded())
            g_hudRenderer->AddPendingPicture(&m_picture);
        IO::Read(stream, m_color);
    }
}

// FUNCTION: 007896d0 ?Save@HUDBitmap@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDBitmap::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_picture.GetId());
        IO::WriteValue(stream, m_picture.GetFirstCorner());
        IO::WriteValue(stream, m_picture.GetLastCorner());
        IO::WriteValue(stream, m_picture.GetSize());
        IO::WriteValue(stream, m_picture.GetOffset());
        IO::Write(stream, m_color);
    }
}

// FUNCTION: 00789750 ??1HUDBitmap@sr@@UAE@XZ
// FUNCTION: 007899b0 ??_GHUDBitmap@sr@@UAEPAXI@Z
HUDBitmap::~HUDBitmap() {}

// A colored area without a picture.
// FUNCTION: 007897b0 ?SetColored@HudDrawItem@sr@@QAEXABUCornerPoints@2@ABUCornerColors@2@PAVHUDWindow@2@@Z
void HudDrawItem::SetColored(const CornerPoints& corners, const CornerColors& colors, HUDWindow* window)
{
    m_kind = kColored;
    m_corners = corners;
    memcpy(&m_colors, &colors, sizeof(m_colors));
    m_shaderBall.Clear();
    m_player = window ? window->GetPlayerNumber() : 0;
}

// FUNCTION: 007898b0 ?RegisterClass@HUDBitmap@sr@@SAXXZ
void HUDBitmap::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDBitmap", Node::s_class, kClassGroupShadowrun, 406, 2, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// A picture with free corners, one color for each and its part of the texture.
// FUNCTION: 007899e0 ?SetPicture@HudDrawItem@sr@@QAEXABUCornerPoints@2@ABUCornerColors@2@0MABV?$NodeReference@VShaderBall@Elemental@@@@PAVHUDWindow@2@@Z
void HudDrawItem::SetPicture(const CornerPoints& corners, const CornerColors& colors, const CornerPoints& textureCorners, float value,
                             const NodeReference<Elemental::ShaderBall>& shaderBall, HUDWindow* window)
{
    m_kind = kPicture;
    m_corners = corners;
    memcpy(&m_colors, &colors, sizeof(m_colors));
    m_textureCorners = textureCorners;
    m_value = value;
    m_shaderBall = shaderBall;
    m_player = window ? window->GetPlayerNumber() : 0;
}

// A picture with free corners that brings only its texture: no colors and no texture corners.
// FUNCTION: 00789aa0 ?SetPictureAlone@HudDrawItem@sr@@QAEXABUCornerPoints@2@ABV?$NodeReference@VShaderBall@Elemental@@@@PAVHUDWindow@2@@Z
void HudDrawItem::SetPictureAlone(const CornerPoints& corners, const NodeReference<Elemental::ShaderBall>& shaderBall,
                                  HUDWindow* window)
{
    m_kind = kPictureAlone;
    m_corners = corners;
    m_shaderBall = shaderBall;
    m_player = window ? window->GetPlayerNumber() : 0;
}

// Colored lines through four points.
// FUNCTION: 00789b10 ?SetColored@HudDrawItem@sr@@QAEXABUCornerPoints@2@ABUVec4@@ABV?$NodeReference@VShaderBall@Elemental@@@@PAVHUDWindow@2@@Z
void HudDrawItem::SetColored(const CornerPoints& corners, const Vec4& color,
                             const NodeReference<Elemental::ShaderBall>& shaderBall, HUDWindow* window)
{
    m_kind = kColored;
    m_corners = corners;
    for (int i = 0; i < 4; i++)
        m_colors.m_colors[i] = color;
    m_shaderBall = shaderBall;
    m_player = window ? window->GetPlayerNumber() : 0;
}

// A line of text.
// FUNCTION: 00789be0 ?SetText@HudDrawItem@sr@@QAEXHPB_WABUVec2@@ABUVec4@@MPAVHUDWindow@2@HHH@Z
void HudDrawItem::SetText(int font, const wchar_t* text, const Vec2& place, const Vec4& color, float size, HUDWindow* window,
                          int unused1, int unused2, int unused3)
{
    m_kind = kText;
    m_text = text;
    GetText().m_place = place;
    m_font = window->GetFont(font);
    GetText().m_color = color;
    GetText().m_size = size;
    GetText().m_screenSize = window->GetSize();
    m_player = window->GetPlayerNumber();
}

// A ring or a part of one, as the crosshair has it.
// FUNCTION: 00789c80 ?SetRing@HudDrawItem@sr@@QAEXABUVec2@@MMMMABUVec4@@ABV?$NodeReference@VShaderBall@Elemental@@@@PAVHUDWindow@2@@Z
void HudDrawItem::SetRing(const Vec2& center, float firstAngle, float lastAngle, float innerRadius, float outerRadius,
                          const Vec4& color, const NodeReference<Elemental::ShaderBall>& shaderBall, HUDWindow* window)
{
    m_kind = kRing;
    GetRing().m_center = center;
    GetRing().m_color = color;
    GetRing().m_shape.x = firstAngle * 3.14159265f * 2.0;
    GetRing().m_shape.y = lastAngle * 3.14159265f * 2.0;
    GetRing().m_shape.z = innerRadius;
    GetRing().m_shape.w = outerRadius;
    m_shaderBall = shaderBall;
    m_player = window ? window->GetPlayerNumber() : 0;
}

// Orders the picture with four free corners, moved by its offset, in one color. Does nothing while it is not loaded.
// FUNCTION: 00789d50 ?DrawCorners@HUDBitmap@sr@@QAEXABUVec2@@000ABUVec4@@PAVHUDWindow@2@M@Z
void HUDBitmap::DrawCorners(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d, const Vec4& color, HUDWindow* window,
                            float value)
{
    if (m_picture.IsLoaded() && m_picture.GetShaderBall().GetByCall())
    {
        HudDrawItem* item = g_hudRenderer->NewItem();
        CornerPoints textureCorners;
        textureCorners.m_points[0].x = m_picture.GetFirstCorner().x;
        textureCorners.m_points[1].x = m_picture.GetLastCorner().x;
        textureCorners.m_points[2].x = m_picture.GetLastCorner().x;
        textureCorners.m_points[3].x = m_picture.GetFirstCorner().x;
        textureCorners.m_points[0].y = m_picture.GetFirstCorner().y;
        textureCorners.m_points[1].y = m_picture.GetFirstCorner().y;
        textureCorners.m_points[2].y = m_picture.GetLastCorner().y;
        textureCorners.m_points[3].y = m_picture.GetLastCorner().y;
        CornerColors colors;
        for (int i = 0; i < 4; i++)
            colors.m_colors[i] = color;
        const Vec2& offset = m_picture.GetOffset();
        Vec2 moved[4] = { Vec2(a.x + offset.x, a.y + offset.y), Vec2(b.x + offset.x, b.y + offset.y),
                          Vec2(c.x + offset.x, c.y + offset.y), Vec2(d.x + offset.x, d.y + offset.y) };
        CornerPoints corners(moved[0], moved[1], moved[2], moved[3]);
        item->SetPicture(corners, colors, textureCorners, value, m_picture.GetShaderBall(), window);
        g_hudRenderer->AddItem(item);
    }
}

// The four corners on the screen of a picture with a place, a scale and an alignment.
static __forceinline void ComputeCorners(CornerPoints& corners, const Vec2& place, const Vec2& scale, const Vec2& size, int horizontal,
                                         int vertical)
{
    float x = place.x;
    float y = place.y;
    switch (horizontal)
    {
    case kHUDCenter:
        corners.m_points[0].x = x - size.x * scale.x * 0.5;
        corners.m_points[1].x = x + size.x * scale.x * 0.5;
        break;
    case kHUDStart:
        corners.m_points[0].x = x;
        corners.m_points[1].x = size.x * scale.x + x;
        break;
    case kHUDEnd:
        corners.m_points[0].x = x - size.x * scale.x;
        corners.m_points[1].x = x;
        break;
    }
    corners.m_points[2].x = corners.m_points[1].x;
    corners.m_points[3].x = corners.m_points[0].x;
    switch (vertical)
    {
    case kHUDCenter:
        corners.m_points[0].y = y - size.y * scale.y * 0.5;
        corners.m_points[3].y = y + size.y * scale.y * 0.5;
        break;
    case kHUDStart:
        corners.m_points[0].y = y;
        corners.m_points[3].y = size.y * scale.y + y;
        break;
    case kHUDEnd:
        corners.m_points[0].y = y - size.y * scale.y;
        corners.m_points[3].y = y;
        break;
    }
    corners.m_points[1].y = corners.m_points[0].y;
    corners.m_points[2].y = corners.m_points[3].y;
}

// The alignments say which point of the picture lies at the place.
// FUNCTION: 00789fc0 ?Draw@HUDBitmap@sr@@QAEXABUVec2@@0ABUVec4@@HHPAVHUDWindow@2@M@Z
void HUDBitmap::Draw(const Vec2& place, const Vec2& scale, const Vec4& color, int horizontal, int vertical, HUDWindow* window,
                     float value)
{
    if (!m_picture.IsLoaded())
        return;
    if (!m_picture.GetShaderBall().GetByCall())
        return;
    HudDrawItem* item = g_hudRenderer->NewItem();
    CornerPoints textureCorners;
    textureCorners.m_points[0].x = m_picture.GetFirstCorner().x;
    textureCorners.m_points[1].x = m_picture.GetLastCorner().x;
    textureCorners.m_points[2].x = m_picture.GetLastCorner().x;
    textureCorners.m_points[3].x = m_picture.GetFirstCorner().x;
    textureCorners.m_points[0].y = m_picture.GetFirstCorner().y;
    textureCorners.m_points[1].y = m_picture.GetFirstCorner().y;
    textureCorners.m_points[2].y = m_picture.GetLastCorner().y;
    textureCorners.m_points[3].y = m_picture.GetLastCorner().y;
    CornerColors colors;
    for (int i = 0; i < 4; i++)
        colors.m_colors[i] = color;
    CornerPoints corners;
    ComputeCorners(corners, Vec2().SetSum(place, Vec2().SetProduct(scale, m_picture.GetOffset())), scale,
                   m_picture.GetSize(), horizontal, vertical);
    item->SetPicture(corners, colors, textureCorners, value, m_picture.GetShaderBall(), window);
    g_hudRenderer->AddItem(item);
}

// Only a part of the picture, given by four places in it.
// FUNCTION: 0078a2d0 ?DrawPart@HUDBitmap@sr@@QAEXABUVec2@@0ABUVec4@@HH0000PAVHUDWindow@2@M@Z
void HUDBitmap::DrawPart(const Vec2& place, const Vec2& scale, const Vec4& color, int horizontal, int vertical, const Vec2& textureA,
                         const Vec2& textureB, const Vec2& textureC, const Vec2& textureD, HUDWindow* window, float value)
{
    if (!m_picture.IsLoaded())
        return;
    if (!m_picture.GetShaderBall().GetByCall())
        return;
    HudDrawItem* item = g_hudRenderer->NewItem();
    CornerPoints textureCorners;
    textureCorners.m_points[0] = textureA;
    textureCorners.m_points[1] = textureB;
    textureCorners.m_points[2] = textureC;
    textureCorners.m_points[3] = textureD;
    CornerColors colors;
    for (int i = 0; i < 4; i++)
        colors.m_colors[i] = color;
    CornerPoints corners;
    ComputeCorners(corners, Vec2().SetSum(place, Vec2().SetProduct(scale, m_picture.GetOffset())), scale, m_picture.GetSize(), horizontal, vertical);
    item->SetPicture(corners, colors, textureCorners, value, m_picture.GetShaderBall(), window);
    g_hudRenderer->AddItem(item);
}

// Four free corners, moved by the offset of the picture, and four places in the texture that belong to them.
// FUNCTION: 0078a5d0 ?DrawPartCorners@HUDBitmap@sr@@QAEXABUVec2@@0000000ABUVec4@@PAVHUDWindow@2@M@Z
void HUDBitmap::DrawPartCorners(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d, const Vec2& textureA,
                                const Vec2& textureB, const Vec2& textureC, const Vec2& textureD, const Vec4& color,
                                HUDWindow* window, float value)
{
    if (m_picture.IsLoaded() && m_picture.GetShaderBall().GetByCall())
    {
        HudDrawItem* item = g_hudRenderer->NewItem();
        CornerPoints textureCorners(textureA, textureB, textureC, textureD);
        CornerColors colors;
        for (int i = 0; i < 4; i++)
            colors.m_colors[i] = color;
        const Vec2& offset = m_picture.GetOffset();
        Vec2 moved[4] = { Vec2(a.x + offset.x, a.y + offset.y), Vec2(b.x + offset.x, b.y + offset.y),
                          Vec2(c.x + offset.x, c.y + offset.y), Vec2(d.x + offset.x, d.y + offset.y) };
        CornerPoints corners(moved[0], moved[1], moved[2], moved[3]);
        item->SetPicture(corners, colors, textureCorners, value, m_picture.GetShaderBall(), window);
        g_hudRenderer->AddItem(item);
    }
}

// The same with a color of its own for each corner.
// FUNCTION: 0078a840 ?DrawPartCorners@HUDBitmap@sr@@QAEXABUVec2@@0000000ABUVec4@@111PAVHUDWindow@2@M@Z
void HUDBitmap::DrawPartCorners(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d, const Vec2& textureA,
                                const Vec2& textureB, const Vec2& textureC, const Vec2& textureD, const Vec4& colorA,
                                const Vec4& colorB, const Vec4& colorC, const Vec4& colorD, HUDWindow* window, float value)
{
    if (m_picture.IsLoaded() && m_picture.GetShaderBall().GetByCall())
    {
        HudDrawItem* item = g_hudRenderer->NewItem();
        CornerPoints textureCorners(textureA, textureB, textureC, textureD);
        CornerColors colors;
        colors.m_colors[0] = colorA;
        colors.m_colors[1] = colorB;
        colors.m_colors[2] = colorC;
        colors.m_colors[3] = colorD;
        const Vec2& offset = m_picture.GetOffset();
        Vec2 moved[4] = { Vec2(a.x + offset.x, a.y + offset.y), Vec2(b.x + offset.x, b.y + offset.y),
                          Vec2(c.x + offset.x, c.y + offset.y), Vec2(d.x + offset.x, d.y + offset.y) };
        CornerPoints corners(moved[0], moved[1], moved[2], moved[3]);
        item->SetPicture(corners, colors, textureCorners, value, m_picture.GetShaderBall(), window);
        g_hudRenderer->AddItem(item);
    }
}

// Loads the texture. Corners of more than 1 count in picture points. Without a size of its own the picture has the one of the part
// of the texture that it shows.
// FUNCTION: 0078aaf0 ?Load@HUDPicture@sr@@QAEXXZ
void HUDPicture::Load()
{
    if (m_id == g_noResource)
    {
        m_isLoaded = true;
        return;
    }
    ErrorList errors;
    m_shaderBall = (Elemental::ShaderBall*)IO::GetCachable(m_id, &errors);
    Elemental::ShaderBall* shaderBall = m_shaderBall.GetByCall();
    shaderBall->LoadTextures();
    Elemental::BaseTexture* texture = shaderBall->FindTexture(0);
    if (m_firstCorner.x > 1.0f)
        m_firstCorner.x /= texture->m_width;
    if (m_lastCorner.x > 1.0f)
        m_lastCorner.x /= texture->m_width;
    if (m_firstCorner.y > 1.0f)
        m_firstCorner.y /= texture->m_height;
    if (m_lastCorner.y > 1.0f)
        m_lastCorner.y /= texture->m_height;
    if (m_size.x == 0.0f)
        m_size.x = fabsf((m_lastCorner.x - m_firstCorner.x) * texture->m_width);
    if (m_size.y == 0.0f)
        m_size.y = fabsf((m_lastCorner.y - m_firstCorner.y) * texture->m_height);
    m_isLoaded = true;
}

// In the color of the picture itself, a number in the color table of the window. The next three do the same.
// FUNCTION: 0078ad20 ?Draw@HUDBitmap@sr@@QAEXABUVec2@@0PAVHUDWindow@2@HHM@Z
void HUDBitmap::Draw(const Vec2& place, const Vec2& scale, HUDWindow* window, int horizontal, int vertical, float value)
{
    const Vec4& color = window->GetColor(m_color);
    Draw(place, scale, color, horizontal, vertical, window, value);
}

// In the own color of the picture.
// FUNCTION: 0078ad60 ?DrawCorners@HUDBitmap@sr@@QAEXABUVec2@@000PAVHUDWindow@2@M@Z
void HUDBitmap::DrawCorners(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d, HUDWindow* window, float value)
{
    const Vec4& color = window->GetColor(m_color);
    DrawCorners(a, b, c, d, color, window, value);
}

// In the own color of the picture.
// FUNCTION: 0078ada0 ?DrawPart@HUDBitmap@sr@@QAEXABUVec2@@0PAVHUDWindow@2@HH0000M@Z
void HUDBitmap::DrawPart(const Vec2& place, const Vec2& scale, HUDWindow* window, int horizontal, int vertical, const Vec2& textureA,
                         const Vec2& textureB, const Vec2& textureC, const Vec2& textureD, float value)
{
    const Vec4& color = window->GetColor(m_color);
    DrawPart(place, scale, color, horizontal, vertical, textureA, textureB, textureC, textureD, window, value);
}

// In the own color of the picture.
// FUNCTION: 0078ae00 ?DrawPartCorners@HUDBitmap@sr@@QAEXABUVec2@@0000000PAVHUDWindow@2@M@Z
void HUDBitmap::DrawPartCorners(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d, const Vec2& textureA,
                                const Vec2& textureB, const Vec2& textureC, const Vec2& textureD, HUDWindow* window, float value)
{
    const Vec4& color = window->GetColor(m_color);
    DrawPartCorners(a, b, c, d, textureA, textureB, textureC, textureD, color, window, value);
}
}
// INSTANTIATE: template bool Node::IsA<sr::HUDBitmap>() const;
// INLINE: 007892a0 ??$IsA@VHUDBitmap@sr@@@Node@@QBE_NXZ
// INLINE: 00789460 ??$Read@W4HUDColor@sr@@@IO@@YAPAVStream@0@PAV10@AAW4HUDColor@sr@@@Z
// INLINE: 00789480 ??$Write@W4HUDColor@sr@@@IO@@YAPAVStream@0@PAV10@ABW4HUDColor@sr@@@Z
