// Texts. The names of the classes come from the exe, the other names are ours.
#pragma once

#include "ElementalPrimitive.h"
#include "SharedWString.h"
#include "Stream.h"
#include "Vec2.h"

namespace Elemental
{
struct TextureList;

// A shape that shows a text with the letters of its two fonts: one for the letters, one for the buttons of the controller.
// "%[start]" in a text shows the sign of a button, "%[action]" the button or key of an action.
class TextPrimitive : public Primitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    TextPrimitive(ClassData* classData);
    virtual ~TextPrimitive();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float Vf0E();
    virtual int GetMemory(int* numVertices, int* numIndices);
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope);
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket);
    virtual void AddToBucket(Snapshot* snapshot, DrawCommand* command, int bucket);
    virtual bool AddParameters(Snapshot* snapshot, DrawCommand* command, ParameterScope* outer);
    virtual void AddShapeStatistics(ShapeStatistics* statistics);
    // Without a drawing step.
    virtual void DrawNow();                                            // 0x00568af0

    // Fits the letters to another size of the screen.
    void RescaleToScreen(int width, int height);
    // Of the screen that the letters were made for.
    const float& GetScreenWidth() const { return m_screenWidth; }
    const float& GetScreenHeight() const { return m_screenHeight; }
    // The size on the screen.
    int MeasureText(const wchar_t* text, float* width, float* height, int onlyFirstLine);
    float MeasureWidth(const wchar_t* text);

    void SetPlace(Vec3 place) { m_place = place; }
    void SetColor(const Vec4& color) { m_color = color; }
    SharedWString& GetText() { return m_text; }
    // Both stretch the letters.
    void SetScale(const float& width, const float& height)
    {
        m_width = width;
        m_height = height;
    }

    static NodeClassData* s_class;                                     // 0x01279b38

    struct Glyph
    {
        float m_left, m_top, m_right, m_bottom;                        // +0x00  in the texture
        float m_offset;                                                // +0x10
        float m_width;                                                 // +0x14
        float m_advance;                                               // +0x18
    };

    struct Font
    {
        float           m_height;                                      // +0x00
        float           m_unknown04;                                   // +0x04
        float           m_unknown08;                                   // +0x08
        float           m_lineHeight;                                  // +0x0c
        unsigned short  m_lastCharacter;                               // +0x10
        unsigned short* m_glyphNumbers;                                // +0x14  0: no glyph
        unsigned        m_numGlyphs;                                   // +0x18
        Glyph*          m_glyphs;                                      // +0x1c  the first one is for characters without a glyph
    };

private:
    // A file with one font; it is not used.
    void LoadFont(IO::Stream* stream, int font);
    float GetScaleX(int font);
    float GetScaleY(int font);
    // Returns the end of the name; signs is what to show for it.
    const wchar_t* ParseButtonName(const wchar_t* text, const wchar_t** signs);
    int CountShownCharacters(const wchar_t* text);
    struct Vertex
    {
        float    x, y, z;
        unsigned color;
        float    u, v;
    };
    // Six corner points for each character.
    void WriteVertices(Vertex* vertices, const float* place, const float* scale, const float* color, const wchar_t* text);

    Vec3          m_place;                                             // +0xe0
    Vec4          m_color;                                             // +0xf0
    SharedWString m_text;                                              // +0x100
    float         m_width;                                             // +0x104  both stretch the letters
    float         m_height;                                            // +0x108
    Vec2          m_unknown10C;                                        // +0x10c
    Vec4          m_unknown120;                                        // +0x120
    Array<Font>   m_fonts;                                             // +0x130
    float         m_scaleX;                                            // +0x138  from points of the first font to the screen
    float         m_scaleY;                                            // +0x13c
    unsigned char m_vertexSize;                                        // +0x140
    float         m_screenHeight;                                      // +0x144
    float         m_screenWidth;                                       // +0x148
    wchar_t       m_signs[128];                                        // +0x14c  what is shown for the last name of a button
    int           m_player;                                            // +0x24c
};
}
// INLINE: 00566e00 ?Resize@?$Array@UFont@TextPrimitive@Elemental@@@@QAEXH@Z
// INLINE: 00566820 ??A?$Array@UFont@TextPrimitive@Elemental@@@@QAEAAUFont@TextPrimitive@Elemental@@H@Z
// INLINE: 00566830 ?GetSize@?$Array@UFont@TextPrimitive@Elemental@@@@QBEHXZ
// INLINE: 00566840 ??0?$Array@UFont@TextPrimitive@Elemental@@@@QAE@XZ
// INLINE: 00566dd0 ??1?$Array@UFont@TextPrimitive@Elemental@@@@QAE@XZ
// INSTANTIATE: template class Array<Elemental::TextPrimitive::Font>;
