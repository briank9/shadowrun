// The pictures of the HUD. The name of HUDBitmap comes from the exe, all others are ours.
#pragma once

#include "ClassData.h"
#include "ElementalShaderBall.h"
#include "Node.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "Vec2.h"
#include "Vec4.h"


namespace sr
{
class HUDWindow;

// (1, 1). The one scale for the whole HUD.
extern Vec2 g_hudScale;                                                // 0x01102150

// How a part of the HUD lies at its place, for each direction.
enum HUDAlignment
{
    kHUDCenter,
    kHUDStart,                                                         // begins there
    kHUDEnd                                                            // ends there
};

// The number of a color in the list of the HUDWindow, see HUDWindow::GetColor. The name is ours.
enum HUDColor { kHUDFirstColor };

// A material and the part of its texture that is shown. The material is loaded later by the HudRenderer, just before it draws.
class HUDPicture
{
public:
    HUDPicture();                                                      // 0x007892b0
    ~HUDPicture();                                                     // 0x007893c0

    void SetId(const ResourceId& id);                                  // 0x00789430
    // INLINE: 007894a0 ?SetFirstCorner@HUDPicture@sr@@QAEXABUVec2@@@Z
    void SetFirstCorner(const Vec2& corner) { m_firstCorner = corner; }
    // INLINE: 007894c0 ?SetLastCorner@HUDPicture@sr@@QAEXABUVec2@@@Z
    void SetLastCorner(const Vec2& corner) { m_lastCorner = corner; }
    // INLINE: 007894e0 ?SetSize@HUDPicture@sr@@QAEXABUVec2@@@Z
    void SetSize(const Vec2& size) { m_size = size; }
    // INLINE: 00789500 ?SetOffset@HUDPicture@sr@@QAEXABUVec2@@@Z
    void SetOffset(const Vec2& offset) { m_offset = offset; }

    // INLINE: 00789200 ?GetShaderBall@HUDPicture@sr@@QBEABV?$NodeReference@VShaderBall@Elemental@@@@XZ
    const NodeReference<Elemental::ShaderBall>& GetShaderBall() const { return m_shaderBall; }
    // INLINE: 007891f0 ?GetId@HUDPicture@sr@@QBEABUResourceId@@XZ
    const ResourceId& GetId() const { return m_id; }
    // INLINE: 00789210 ?GetFirstCorner@HUDPicture@sr@@QBEABUVec2@@XZ
    const Vec2& GetFirstCorner() const { return m_firstCorner; }
    // INLINE: 00789220 ?GetLastCorner@HUDPicture@sr@@QBEABUVec2@@XZ
    const Vec2& GetLastCorner() const { return m_lastCorner; }
    // INLINE: 00789230 ?GetSize@HUDPicture@sr@@QBEABUVec2@@XZ
    const Vec2& GetSize() const { return m_size; }
    bool HasShaderBall() const { return m_id != g_noResource; }
    // INLINE: 00789240 ?GetOffset@HUDPicture@sr@@QBEABUVec2@@XZ
    const Vec2& GetOffset() const { return m_offset; }
    // INLINE: 00789250 ?IsLoaded@HUDPicture@sr@@QBE_NXZ
    bool IsLoaded() const { return m_isLoaded; }
    void SetLoaded(bool isLoaded) { m_isLoaded = isLoaded; }

    // Loads the material with its textures. Corners in pixels become parts of the texture, a size of 0 the size of the part.
    void Load();                                                       // 0x0078aaf0

private:
    NodeReference<Elemental::ShaderBall> m_shaderBall;                 // +0x00
    ResourceId m_id;                                                   // +0x08
    Vec2       m_firstCorner;                                          // +0x10  in the texture
    Vec2       m_lastCorner;                                           // +0x18
    Vec2       m_size;                                                 // +0x20  on the screen
    Vec2       m_offset;                                               // +0x28
    bool       m_isLoaded;                                             // +0x30
};

class HUDBitmap : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static HUDBitmap* Create(HandlePool pool);

    HUDBitmap(ClassData* classData);
    virtual ~HUDBitmap();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    const HUDPicture& GetPicture() const { return m_picture; }

    // All of them give an order to the HudRenderer. A value of -1 stands for none, see HudDrawItem. Without a color they take the
    // one that the picture has in the window.
    // At a place with a scale.
    void Draw(const Vec2& place, const Vec2& scale, const Vec4& color, int horizontal, int vertical, HUDWindow* window,
              float value);                                            // 0x00789fc0
    void Draw(const Vec2& place, const Vec2& scale, HUDWindow* window, int horizontal, int vertical, float value);   // 0x0078ad20
    void Draw(const Vec2& place, int horizontal, int vertical, const Vec4& color, HUDWindow* window, float value)
    {
        Draw(place, g_hudScale, color, horizontal, vertical, window, value);
    }
    void Draw(const Vec2& place, int horizontal, int vertical, HUDWindow* window, float value)
    {
        Draw(place, g_hudScale, window, horizontal, vertical, value);
    }
    // Begins at the place, in its normal size.
    void Draw(const Vec2& place, HUDWindow* window, float value) { Draw(place, g_hudScale, window, kHUDStart, kHUDStart, value); }
    void Draw(const Vec2& place, const Vec4& color, HUDWindow* window, float value)
    {
        Draw(place, g_hudScale, color, kHUDStart, kHUDStart, window, value);
    }
    const Vec2& GetSize() const { return m_picture.GetSize(); }
    bool IsLoaded() const { return m_picture.IsLoaded(); }
    int GetColor() const { return m_color; }
    // Whether there is a picture at all.
    bool HasShaderBall() const { return m_picture.HasShaderBall(); }
    // Between four corners.
    void DrawCorners(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d, const Vec4& color, HUDWindow* window,
                     float value);                                     // 0x00789d50
    void DrawCorners(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d, HUDWindow* window, float value);   // 0x0078ad60
    // Another part of the texture, given by its four corners.
    void DrawPart(const Vec2& place, const Vec2& scale, const Vec4& color, int horizontal, int vertical, const Vec2& textureA,
                  const Vec2& textureB, const Vec2& textureC, const Vec2& textureD, HUDWindow* window, float value);   // 0x0078a2d0
    void DrawPart(const Vec2& place, const Vec2& scale, HUDWindow* window, int horizontal, int vertical, const Vec2& textureA,
                  const Vec2& textureB, const Vec2& textureC, const Vec2& textureD, float value);   // 0x0078ada0
    void DrawPartCorners(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d, const Vec2& textureA, const Vec2& textureB,
                         const Vec2& textureC, const Vec2& textureD, const Vec4& color, HUDWindow* window, float value);   // 0x0078a5d0
    void DrawPartCorners(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d, const Vec2& textureA, const Vec2& textureB,
                         const Vec2& textureC, const Vec2& textureD, HUDWindow* window, float value);   // 0x0078ae00
    // The same with a color for each corner.
    void DrawPartCorners(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d, const Vec2& textureA, const Vec2& textureB,
                         const Vec2& textureC, const Vec2& textureD, const Vec4& colorA, const Vec4& colorB, const Vec4& colorC,
                         const Vec4& colorD, HUDWindow* window, float value);   // 0x0078a840

    static NodeClassData* s_class;                                     // 0x01957920

private:
    HUDPicture m_picture;                                              // +0x10
    HUDColor   m_color;                                                // +0x48  its number in the window
};
}
