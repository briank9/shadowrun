// An order to draw something of the HUD. The panels make them at any time, the HudRenderer draws them. All names are ours.
#pragma once

#include "NodeReference.h"
#include "SharedWString.h"
#include "Vec2.h"
#include "Vec4.h"

namespace Elemental
{
class ShaderBall;
class TextPrimitive;
}

namespace sr
{
class HUDWindow;

// The four corners of a picture, one after the other around it.
struct CornerPoints
{
    CornerPoints() {}
    CornerPoints(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d)
    {
        m_points[0] = a;
        m_points[1] = b;
        m_points[2] = c;
        m_points[3] = d;
    }

    Vec2 m_points[4];
};

struct CornerColors
{
    Vec4 m_colors[4];
};

class HudDrawItem
{
public:
    enum Kind
    {
        kNone,
        kPicture,
        kColored,
        kText,
        kRing,
        kPictureAlone                                                  // with shader values of its own
    };

    HudDrawItem();                                                     // 0x006f9b70
    ~HudDrawItem();                                                    // 0x006f91a0
    void Reset();                                                      // 0x006f9100

    void SetPicture(const CornerPoints& corners, const CornerColors& colors, const CornerPoints& textureCorners, float value,
                    const NodeReference<Elemental::ShaderBall>& shaderBall, HUDWindow* window);   // 0x007899e0
    void SetColored(const CornerPoints& corners, const CornerColors& colors, HUDWindow* window);  // 0x007897b0
    void SetColored(const CornerPoints& corners, const Vec4& color,
                    const NodeReference<Elemental::ShaderBall>& shaderBall, HUDWindow* window);   // 0x00789b10
    void SetPictureAlone(const CornerPoints& corners, const NodeReference<Elemental::ShaderBall>& shaderBall,
                         HUDWindow* window);                           // 0x00789aa0
    // The last three arguments are not used.
    void SetText(int font, const wchar_t* text, const Vec2& place, const Vec4& color, float size, HUDWindow* window, int unused1,
                 int unused2, int unused3);                            // 0x00789be0
    // A piece of a ring. The angles are parts of a full turn.
    void SetRing(const Vec2& center, float firstAngle, float lastAngle, float innerRadius, float outerRadius, const Vec4& color,
                 const NodeReference<Elemental::ShaderBall>& shaderBall, HUDWindow* window);      // 0x00789c80

    // The other kinds keep something else in the place of the corners.
    struct Text
    {
        Vec2  m_place;                                                 // +0x00
        Vec4  m_color;                                                 // +0x10
        float m_size;                                                  // +0x20
        Vec2  m_screenSize;                                            // +0x24
    };
    struct Ring
    {
        Vec2  m_center;                                                // +0x00
        Vec4  m_color;                                                 // +0x10
        Vec4  m_shape;                                                 // +0x20  first and last angle, inner and outer radius
    };
    Text& GetText() { return *(Text*)this; }
    Ring& GetRing() { return *(Ring*)this; }

    CornerPoints  m_corners;                                           // +0x00
    CornerColors  m_colors;                                            // +0x20
    CornerPoints  m_textureCorners;                                    // +0x60
    NodeReference<Elemental::ShaderBall>    m_shaderBall;              // +0x80
    NodeReference<Elemental::TextPrimitive> m_font;                    // +0x84
    SharedWString m_text;                                              // +0x88
    int           m_kind;                                              // +0x8c
    float         m_value;                                             // +0x90  for shader value 20; below 0: none
    int           m_player;                                            // +0x94  only drawn in the picture of this player
};
}
