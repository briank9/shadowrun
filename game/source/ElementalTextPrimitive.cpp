// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalTextPrimitive.cpp - the name is ours, the exe does not give the original one away.
// Shapes that are texts. The functions are at 0x00566440-0x00568d2e in the exe. Not here:
//   0x00566850, 0x00566dc0, 0x00566df0, 0x005668a0, 0x00566ed0, 0x005668c0, 0x005668f0, 0x00566920  tiny copies whose type cannot be seen
#include "ElementalTextPrimitive.h"
#include "DirectXBuffers.h"
#include "DirectXEffect.h"
#include "ElementalHeap.h"
#include "ElementalRequests.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalStyle.h"
#include "ElementalTextures.h"
#include "ErrorList.h"
#include "ShaderBallValues.h"
#include <wchar.h>

// The sign of the button or the name of the key that is set for an action. Returns the end of the name.
const wchar_t* GetActionSigns(int player, const wchar_t* text, wchar_t* signs, int size);   // 0x0076c420
extern const float g_255;                                              // 0x00f1b184

namespace Elemental
{
NodeClassData* TextPrimitive::s_class;

static const unsigned short s_versions[] = { 0, 4, 5, 14 };            // 0x00f28800

// FUNCTION: 00566440 ?UnregisterClass@TextPrimitive@Elemental@@SAXXZ
void TextPrimitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Returns the width factor of a text, or 1/640 for a text that is measured in points of the screen.
// FUNCTION: 00566470 ?GetScaleX@TextPrimitive@Elemental@@AAEMH@Z
float TextPrimitive::GetScaleX(int font)
{
    if (font == 0)
        return m_scaleX;
    return 1.0f / 640.0f;
}

// Returns the height factor of a text, or 1/360 for a text that is measured in points of the screen.
// FUNCTION: 00566490 ?GetScaleY@TextPrimitive@Elemental@@AAEMH@Z
float TextPrimitive::GetScaleY(int font)
{
    if (font == 0)
        return m_scaleY;
    return 1.0f / 360.0f;
}

// FUNCTION: 005664b0 ?AddShapeStatistics@TextPrimitive@Elemental@@UAEXPAUShapeStatistics@2@@Z
void TextPrimitive::AddShapeStatistics(ShapeStatistics*) {}

// Reads the name of a controller button inside a text, such as [left trigger], and returns the sign for it.
// FUNCTION: 005664c0 ?ParseButtonName@TextPrimitive@Elemental@@AAEPB_WPB_WPAPB_W@Z
const wchar_t* TextPrimitive::ParseButtonName(const wchar_t* text, const wchar_t** signs)
{
    wchar_t* out = m_signs;
    *signs = out;
    out[0] = 0;
    m_signs[1] = 0;
    switch (*text)
    {
    case L'a':
        if (text[1] == L']') { *out = 1; return text + 1; }
        break;
    case L'b':
        if (text[1] == L']') { *out = 2; return text + 1; }
        if (wcsncmp(text, L"back", 4) == 0) { *out = 0x13; return text + 4; }
        break;
    case L'x':
        if (text[1] == L']') { *out = 3; return text + 1; }
        break;
    case L'n':
        if (text[1] == L']') { *out = 10; return text + 1; }
        break;
    case L'y':
        if (text[1] == L']') { *out = 4; return text + 1; }
        break;
    case L'l':
        if (wcsncmp(text, L"left trigger", 12) == 0) { *out = 5; return text + 12; }
        if (wcsncmp(text, L"left button", 11) == 0) { *out = 6; return text + 11; }
        if (wcsncmp(text, L"left stick click", 16) == 0) { *out = 8; return text + 16; }
        if (wcsncmp(text, L"left stick", 10) == 0) { *out = 7; return text + 10; }
        break;
    case L'r':
        if (wcsncmp(text, L"right trigger", 13) == 0) { *out = 9; return text + 13; }
        if (wcsncmp(text, L"right button", 12) == 0) { *out = 11; return text + 12; }
        if (wcsncmp(text, L"right stick click", 17) == 0) { *out = 13; return text + 17; }
        if (wcsncmp(text, L"right stick", 11) == 0) { *out = 12; return text + 11; }
        break;
    case L'd':
        if (wcsncmp(text, L"dpad up", 7) == 0) { *out = 14; return text + 7; }
        if (wcsncmp(text, L"dpad down", 9) == 0) { *out = 15; return text + 9; }
        if (wcsncmp(text, L"dpad left", 9) == 0) { *out = 16; return text + 9; }
        if (wcsncmp(text, L"dpad right", 10) == 0) { *out = 17; return text + 10; }
        break;
    case L's':
        if (wcsncmp(text, L"start", 5) == 0) { *out = 18; return text + 5; }
        if (wcsncmp(text, L"speaker", 7) == 0) { *out = 24; return text + 7; }
        break;
    case L'f':
        if (wcsncmp(text, L"flag", 4) == 0) { *out = 20; return text + 4; }
        break;
    }
    return GetActionSigns(m_player, text, (wchar_t*)*signs, 127);
}

// Fits the sizes of all letters of a font to a new screen size.
// FUNCTION: 00566950 ?RescaleToScreen@TextPrimitive@Elemental@@QAEXHH@Z
void TextPrimitive::RescaleToScreen(int width, int height)
{
    float scaleX = 2.0 / (float)width;
    float scaleY = 2.0 / (float)height;
    for (int i = 0; i < 1; i++)
    {
        float oldX = i == 0 ? m_scaleX : 1.0f / 640.0f;
        float oldY = i == 0 ? m_scaleY : 1.0f / 360.0f;
        m_fonts[i].m_height = (double)m_fonts[i].m_height / oldY * scaleY;
        m_fonts[i].m_lineHeight = (double)m_fonts[i].m_lineHeight / oldY * scaleY;
        for (unsigned j = 0; j < m_fonts[i].m_numGlyphs; j++)
        {
            m_fonts[i].m_glyphs[j].m_advance = (double)m_fonts[i].m_glyphs[j].m_advance / oldX * scaleX;
            m_fonts[i].m_glyphs[j].m_offset = (double)m_fonts[i].m_glyphs[j].m_offset / oldX * scaleX;
            m_fonts[i].m_glyphs[j].m_width = (double)m_fonts[i].m_glyphs[j].m_width / oldX * scaleX;
        }
    }
    m_scaleX = scaleX;
    m_scaleY = scaleY;
}

static inline const TextPrimitive::Glyph* FindGlyph(const TextPrimitive::Font* font, wchar_t character)
{
    if (character <= font->m_lastCharacter)
    {
        unsigned short number = font->m_glyphNumbers[character];
        if (number)
            return &font->m_glyphs[number];
    }
    return font->m_glyphs;
}

// ORIGINAL BUG: measures the signs of the buttons with the first font, but WriteVertices takes them from the second one.
// FUNCTION: 00566af0 ?MeasureText@TextPrimitive@Elemental@@QAEHPB_WPAM1H@Z
int TextPrimitive::MeasureText(const wchar_t* text, float* width, float* height, int onlyFirstLine)
{
    if (!text || !width || !height)
        return 0x80070057;
    *width = 0.0f;
    *height = 0.0f;
    float x = 0.0f;
    float y = m_fonts[0].m_height;
    wchar_t next;
    while ((next = *text) != 0)
    {
        const wchar_t* shown;
        const wchar_t* signs = 0;
        if (next == L'%' && text[1] == L'[')
        {
            text = ParseButtonName(text + 2, &signs) + 1;
            shown = signs;
        }
        else
        {
            m_signs[0] = next;
            m_signs[1] = 0;
            shown = m_signs;
            ++text;
        }
        while (*shown)
        {
            wchar_t character = *shown++;
            if (character == L'\n')
            {
                if (onlyFirstLine)
                    return 0;
                x = 0.0f;
                y += m_fonts[0].m_lineHeight;
            }
            const Glyph* glyph = FindGlyph(&m_fonts[0], character);
            x += glyph->m_offset;
            x += glyph->m_advance;
            if (x > *width)
                *width = x;
            if (y > *height)
                *height = y;
        }
    }
    *width *= m_width;
    *height *= m_height;
    return 0;
}

// Returns how wide a text will be on the screen.
// FUNCTION: 00566d00 ?MeasureWidth@TextPrimitive@Elemental@@QAEMPB_W@Z
float TextPrimitive::MeasureWidth(const wchar_t* text)
{
    float width = 0.0f;
    float height = 0.0f;
    MeasureText(text, &width, &height, 0);
    return width;
}

// Counts how many letters and signs a text will show; names of buttons count as what is shown for them.
// FUNCTION: 00566d40 ?CountShownCharacters@TextPrimitive@Elemental@@AAEHPB_W@Z
int TextPrimitive::CountShownCharacters(const wchar_t* text)
{
    int count = 0;
    const wchar_t* current = text;
    while (*current)
    {
        if (*current == L'%' && current[1] == L'[')
        {
            const wchar_t* signs = 0;
            current = ParseButtonName(current + 2, &signs);
            if (signs)
            {
                if (*signs != L'\n')
                    count += wcsnlen(signs, 0x7fffffff) - 1;
                else
                    --count;
            }
        }
        ++current;
        ++count;
    }
    return count;
}

// Creates an empty font for writing texts, made for a screen of 1280 by 720.
// FUNCTION: 00566ef0 ??0TextPrimitive@Elemental@@QAE@PAVClassData@@@Z
TextPrimitive::TextPrimitive(ClassData* classData) : Primitive(classData)
{
    m_screenHeight = 720.0f;
    m_screenWidth = 1280.0f;
    m_scaleX = 1.0f / 640.0f;
    m_scaleY = 1.0f / 360.0f;
    m_unknown10C = Vec2::One();
    m_unknown120 = Vec4::LastOne();
}

// Returns the value at +0xc8. What it is for is not known.
// FUNCTION: 00567020 ?Vf0E@TextPrimitive@Elemental@@UAEMXZ
float TextPrimitive::Vf0E() { return m_unknownC8; }

// FUNCTION: 00567030 ?GetMemory@TextPrimitive@Elemental@@UAEHPAH0@Z
int TextPrimitive::GetMemory(int*, int*) { return 0; }

// Loads a font: line height, the letters and their places in the font texture.
// FUNCTION: 00567040 ?Load@TextPrimitive@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TextPrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Primitive::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_screenWidth, sizeof(m_screenWidth));
    stream->ReadBytes(&m_screenHeight, sizeof(m_screenHeight));
    m_scaleX = 2.0f / m_screenWidth;
    m_scaleY = 2.0f / m_screenHeight;
    int numFonts = 1;
    if (key.IsFromVersion(14))
    {
        stream->ReadBytes(&m_unknown10C, sizeof(m_unknown10C));
        stream->ReadBytes(&m_unknown120, sizeof(m_unknown120));
        stream->ReadBytes(&numFonts, sizeof(numFonts));
    }
    m_fonts.Resize(numFonts);
    for (int i = 0; i < numFonts; ++i)
    {
        Font* font = &m_fonts[i];
        stream->ReadBytes(&font->m_height, sizeof(font->m_height));
        // The first of these two values is lost.
        stream->ReadBytes(&font->m_unknown04, sizeof(font->m_unknown04));
        stream->ReadBytes(&font->m_unknown04, sizeof(font->m_unknown04));
        stream->ReadBytes(&font->m_unknown08, sizeof(font->m_unknown08));
        stream->ReadBytes(&font->m_lineHeight, sizeof(font->m_lineHeight));
        stream->ReadBytes(&font->m_lastCharacter, sizeof(font->m_lastCharacter));
        font->m_lineHeight *= GetScaleY(i);
        font->m_height *= GetScaleY(i);
        font->m_glyphNumbers = new (g_elementalHeapReference) unsigned short[font->m_lastCharacter + 1];
        for (int j = 0; j < font->m_lastCharacter + 1; ++j)
            stream->ReadBytes(&font->m_glyphNumbers[j], sizeof(font->m_glyphNumbers[j]));
        stream->ReadBytes(&font->m_numGlyphs, sizeof(font->m_numGlyphs));
        font->m_glyphs = ::new (g_elementalHeapReference) Glyph[font->m_numGlyphs];
        for (unsigned k = 0; k < font->m_numGlyphs; ++k)
        {
            stream->ReadBytes(&font->m_glyphs[k].m_left, sizeof(float));
            stream->ReadBytes(&font->m_glyphs[k].m_top, sizeof(float));
            stream->ReadBytes(&font->m_glyphs[k].m_right, sizeof(float));
            stream->ReadBytes(&font->m_glyphs[k].m_bottom, sizeof(float));
            stream->ReadBytes(&font->m_glyphs[k].m_advance, sizeof(float));
            stream->ReadBytes(&font->m_glyphs[k].m_offset, sizeof(float));
            stream->ReadBytes(&font->m_glyphs[k].m_width, sizeof(float));
            // ORIGINAL BUG: takes the number of the glyph for that of the font. So only the first glyph gets the scale of
            // the first font, the others get that of the second one.
            font->m_glyphs[k].m_advance *= GetScaleX(k);
            font->m_glyphs[k].m_offset *= GetScaleX(k);
            font->m_glyphs[k].m_width *= GetScaleX(k);
        }
    }
    m_place = Vec3(0.0f, 0.0f, 0.0f);
    m_color = Vec4(0.0f, 0.0f, 0.0f, 0.0f);
    m_text = L"default text";
    m_vertexSize = sizeof(Vertex);
    m_type = kTriangleList;
    m_width = 1.0f;
    m_height = 1.0f;
    IO::LoadShared(m_shaderBallId, 0, this, &m_shaderBall, OnShaderBallLoaded, GetRequests());
}

// Saves a font: line height, the letters and their places in the font texture.
// FUNCTION: 005675f0 ?Save@TextPrimitive@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TextPrimitive::Save(IO::Stream* stream, ErrorList* errors)
{
    Primitive::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_screenWidth, sizeof(m_screenWidth));
    stream->WriteBytes(&m_screenHeight, sizeof(m_screenHeight));
    stream->WriteBytes(&m_unknown10C, sizeof(m_unknown10C));
    stream->WriteBytes(&m_unknown120, sizeof(m_unknown120));
    int numFonts = m_fonts.GetSize();
    stream->WriteBytes(&numFonts, sizeof(numFonts));
    for (int i = 0; i < numFonts; ++i)
    {
        Font* font = &m_fonts[i];
        float value = font->m_height / GetScaleY(i);
        stream->WriteBytes(&value, sizeof(value));
        stream->WriteBytes(&font->m_unknown04, sizeof(font->m_unknown04));
        stream->WriteBytes(&font->m_unknown04, sizeof(font->m_unknown04));
        stream->WriteBytes(&font->m_unknown08, sizeof(font->m_unknown08));
        value = font->m_lineHeight / GetScaleY(i);
        stream->WriteBytes(&value, sizeof(value));
        stream->WriteBytes(&font->m_lastCharacter, sizeof(font->m_lastCharacter));
        for (int j = 0; j < font->m_lastCharacter + 1; ++j)
            stream->WriteBytes(&font->m_glyphNumbers[j], sizeof(font->m_glyphNumbers[j]));
        stream->WriteBytes(&font->m_numGlyphs, sizeof(font->m_numGlyphs));
        for (unsigned k = 0; k < font->m_numGlyphs; ++k)
        {
            IO::WriteValue(stream, font->m_glyphs[k].m_left);
            IO::WriteValue(stream, font->m_glyphs[k].m_top);
            IO::WriteValue(stream, font->m_glyphs[k].m_right);
            IO::WriteValue(stream, font->m_glyphs[k].m_bottom);
            value = font->m_glyphs[k].m_advance / GetScaleX(i);
            stream->WriteBytes(&value, sizeof(value));
            value = font->m_glyphs[k].m_offset / GetScaleX(i);
            stream->WriteBytes(&value, sizeof(value));
            value = font->m_glyphs[k].m_width / GetScaleX(i);
            stream->WriteBytes(&value, sizeof(value));
        }
    }
}

// What the class of this stream is called is not known.
struct FontStream : public IO::Stream
{
    int  m_unknown1C[4];                                               // +0x1c
    bool m_isOpen;                                                     // +0x2c  the name is a guess
};

// Loads one font of the text renderer from a stream: line metrics, the table from character to glyph, and every glyph's texture
// rectangle, offset, width and advance, scaled to screen units.
// FUNCTION: 005678b0 ?LoadFont@TextPrimitive@Elemental@@AAEXPAVStream@IO@@H@Z
void TextPrimitive::LoadFont(IO::Stream* stream, int number)
{
    if (!((FontStream*)stream)->m_isOpen)
        return;
    Font* font = &m_fonts[number];
    int version;
    stream->ReadBytes(&version, sizeof(version));
    if (version != 5 << 24)
        return;
    stream->ReadSwapped(&font->m_height, 4, 4);
    font->m_height = font->m_height * (number == 0 ? m_scaleY : 1.0f / 360.0f);
    stream->ReadSwapped(&font->m_unknown04, 4, 4);
    stream->ReadSwapped(&font->m_unknown08, 4, 4);
    stream->ReadSwapped(&font->m_lineHeight, 4, 4);
    font->m_lineHeight = font->m_lineHeight * (number == 0 ? m_scaleY : 1.0f / 360.0f);
    stream->ReadSwapped(&font->m_lastCharacter, 2, 2);
    font->m_glyphNumbers = new unsigned short[font->m_lastCharacter + 1];
    for (int i = 0; i <= (int)font->m_lastCharacter; i++)
        stream->ReadSwapped(&font->m_glyphNumbers[i], 2, 2);
    stream->ReadSwapped(&font->m_numGlyphs, 4, 4);
    font->m_glyphs = new Glyph[font->m_numGlyphs];
    for (unsigned j = 0; j < font->m_numGlyphs; j++)
    {
        unsigned short left, top, right, bottom;
        short offset, width, advance, unknown;
        stream->ReadSwapped(&left, 2, 2);
        stream->ReadSwapped(&top, 2, 2);
        stream->ReadSwapped(&right, 2, 2);
        stream->ReadSwapped(&bottom, 2, 2);
        stream->ReadSwapped(&offset, 2, 2);
        stream->ReadSwapped(&width, 2, 2);
        stream->ReadSwapped(&advance, 2, 2);
        stream->ReadSwapped(&unknown, 2, 2);
        font->m_glyphs[j].m_left = (float)left;
        font->m_glyphs[j].m_top = (float)top;
        font->m_glyphs[j].m_right = (float)right;
        font->m_glyphs[j].m_bottom = (float)bottom;
        font->m_glyphs[j].m_offset = (float)offset * GetScaleX(number);
        font->m_glyphs[j].m_advance = (float)advance * GetScaleX(number);
        font->m_glyphs[j].m_width = (float)width * GetScaleX(number);
    }
}

// FUNCTION: 00567bd0 ??1TextPrimitive@Elemental@@UAE@XZ
TextPrimitive::~TextPrimitive()
{
    for (int i = 0; i < m_fonts.GetSize(); i++)
    {
        if (m_fonts[i].m_glyphNumbers)
            delete[] m_fonts[i].m_glyphNumbers;
        if (m_fonts[i].m_glyphs)
            delete[] m_fonts[i].m_glyphs;
    }
}

// Creates an object of the class Elemental::TextPrimitive: gets 592 bytes and a handle, then runs the constructor with the class data;
// returns null when there is no memory.
// FUNCTION: 00567c90 ?Create@TextPrimitive@Elemental@@SAPAXW4HandlePool@@@Z
void* TextPrimitive::Create(HandlePool pool) { return new (pool) TextPrimitive(s_class); }

// Files the drawing step of a text in its group, or draws it at once.
// FUNCTION: 00567cc0 ?AddToBucket@TextPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void TextPrimitive::AddToBucket(Snapshot* snapshot, DrawCommand* command, int bucket)
{
    m_player = snapshot->m_player;
    if (IsDrawnAtOnce(bucket))
        DrawStep(snapshot, command, bucket);
    else
        snapshot->m_buckets[bucket]->Add(command);
}

// Hands a text over for drawing when its material is ready.
// FUNCTION: 00567d20 ?Draw@TextPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@@Z
void TextPrimitive::Draw(Snapshot* snapshot, ParameterScope* scope)
{
    m_player = snapshot->m_player;
    ShaderBall* shaderBall = m_shaderBall.Get();
    if (!shaderBall)
        return;
    Mode* mode = shaderBall->ChooseMode(snapshot, scope);
    if (mode && shaderBall->AddTextures(snapshot, scope))
    {
        Shader* shader = mode->ChooseShader(snapshot, scope);
        AddDrawCommand(snapshot, scope, shaderBall, shader);
    }
}

// FUNCTION: 00567dc0 ?RegisterClass@TextPrimitive@Elemental@@SAXXZ
void TextPrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::TextPrimitive", Primitive::s_class, kClassGroupElemental, 21, 14, s_versions, Create);
}

static inline const TextPrimitive::Glyph* GetGlyph(const TextPrimitive::Font& font, wchar_t character)
{
    int number;
    if (character <= font.m_lastCharacter)
    {
        int code = character;
        number = font.m_glyphNumbers[code];
    }
    else
    {
        number = 0;
    }
    return &font.m_glyphs[number];
}

static inline unsigned ToByte(float value) { return (unsigned)(value * g_255); }

// Turns a text into screen quads: six vertices (two triangles) for every character, with position, colour and font texture
// coordinates. Handles line breaks, "%[...]" button names (drawn from the second font) and replaces the curly apostrophe by a plain
// one.
// FUNCTION: 00567f20 ?WriteVertices@TextPrimitive@Elemental@@AAEXPAUVertex@12@PBM11PB_W@Z
void TextPrimitive::WriteVertices(Vertex* vertices, const float* place, const float* scale, const float* color, const wchar_t* text)
{
    float firstX = (int)(place[0] / GetScaleX(0) + 0.5) * GetScaleX(0);
    float firstY = (int)(place[1] / GetScaleY(0) + 0.5) * GetScaleY(0);
    float x = firstX;
    float y = firstY;
    TextureList textures;
    float textureHeight[2];
    float textureWidth[2];
    textureWidth[0] = 1.0f;
    textureWidth[1] = 1.0f;
    textureHeight[0] = 1.0f;
    textureHeight[1] = 1.0f;
    CollectTextures(&textures);
    if (textures.GetSize() == 0)
        return;
    for (int i = 0; i < textures.GetSize(); i++)
    {
        if (i >= 2)
            break;
        BaseTexture* texture = textures[i].Get();
        if (texture)
        {
            textureWidth[i] = texture->m_width;
            textureHeight[i] = texture->m_height;
        }
    }
    unsigned packedColor = (((ToByte(color[3])) & 0xff) << 24) | (((ToByte(color[0])) & 0xff) << 16) |
                           (((ToByte(color[1])) & 0xff) << 8) | ((ToByte(color[2])) & 0xff);
    int n = 0;
    const wchar_t* current = text;
    while (*current)
    {
        wchar_t next = *current;
        const wchar_t* shown = 0;
        if (next == L'%' && current[1] == L'[')
        {
            current = ParseButtonName(current + 2, &shown) + 1;
        }
        else
        {
            m_signs[0] = next;
            m_signs[1] = 0;
            shown = m_signs;
            ++current;
        }
        while (*shown)
        {
            wchar_t character = *shown++;
            float z;
            int font;
            unsigned letterColor;
            if (character == 0x2019)                                   // a curly apostrophe
                character = L'\'';
            if (character == L'\n')
            {
                x = firstX;
                y = y - (m_fonts[0].m_unknown04 / textureHeight[0] + m_fonts[0].m_lineHeight) * scale[1];
                continue;
            }
            // The signs of the buttons have their own colors.
            if (character >= 1 && character <= 20)
            {
                letterColor = 0xffffffff;
                font = 1;
                z = 1.0f;
            }
            else if (character == 24)
            {
                letterColor = packedColor;
                font = 1;
                z = 1.0f;
            }
            else
            {
                letterColor = packedColor;
                font = 0;
                z = 0.0f;
            }
            float scaleX[2];
            scaleX[0] = scale[0];
            scaleX[1] = GetScaleX(0) / GetScaleX(font) * scale[0];
            float scaleY[2];
            scaleY[0] = scale[1];
            scaleY[1] = GetScaleY(0) / GetScaleY(font) * scale[1];
            const Glyph* glyph = GetGlyph(m_fonts[font], character);
            float offset = glyph->m_offset * scaleX[font];
            float advance = glyph->m_advance * scaleX[font];
            float width = glyph->m_width * scaleX[font];
            float height = m_fonts[font].m_height * scaleY[font];
            x = offset + x;
            float left = GetScaleX(font) * 0.5 + x;
            float rightBottom = left + width;
            float rightTop = left + width;
            float top = y - GetScaleY(font) * 0.5;
            float bottom = top - height;
            x = advance + x;
#define VERTEX(X, Y, U, V) vertices[n].x = X; vertices[n].y = Y; vertices[n].z = z; vertices[n].u = glyph->U / textureWidth[font]; \
            vertices[n].v = glyph->V / textureHeight[font]; vertices[n].color = letterColor; n++;
            VERTEX(left, bottom, m_left, m_bottom)
            VERTEX(left, top, m_left, m_top)
            VERTEX(rightTop, top, m_right, m_top)
            VERTEX(rightTop, top, m_right, m_top)
            VERTEX(rightBottom, bottom, m_right, m_bottom)
            VERTEX(left, bottom, m_left, m_bottom)
#undef VERTEX
        }
    }
}

// Draws the text of a step that was put aside. Text, place, size and color come from the parameters of the step.
// Every character takes two triangles. Without a text or a vertex format nothing is drawn.
// FUNCTION: 00568730 ?DrawStep@TextPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void TextPrimitive::DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket)
{
    m_player = snapshot->m_player;
    const wchar_t* text = 0;
    Parameter* parameter = command->Find(snapshot, kText);
    if (!parameter)
        return;
    parameter->GetAddress(snapshot, &text);
    if (!text)
        return;
    int count = CountShownCharacters(text);
    if (count <= 0)
        return;
    const Vec4* place;
    const Vec4* scale;
    const Color* color;
    parameter = command->Find(snapshot, kTextPlace);
    if (parameter)
        parameter->GetAddress(snapshot, &place);
    parameter = command->Find(snapshot, kTextScale);
    if (parameter)
        parameter->GetAddress(snapshot, &scale);
    parameter = command->Find(snapshot, kTextColor);
    if (parameter)
        parameter->GetAddress(snapshot, &color);
    Style* style = command->m_shaderBall->m_style.GetByCall();
    if (!style->m_vertexDeclaration.GetByCall())
        return;
    bool isNew;
    const ShaderPass* pass = StartPass(command, bucket, &isNew);
    VertexDeclaration* declaration = style->m_vertexDeclaration.GetByCall();
    DirectX::g_rasterizer->SetVertexLayout(declaration->m_layout);
    void* vertices;
    StartTriangles(snapshot, isNew, command, pass, bucket, m_type, (unsigned short)(count * 6), &vertices, m_vertexSize);
    if (vertices)
    {
        WriteVertices((Vertex*)vertices, &place->x, &scale->x, &color->x, text);
        EndTriangles(command);
    }
}

// Adds the text with its place, colour and size to a group of shader parameters.
// FUNCTION: 005688b0 ?AddParameters@TextPrimitive@Elemental@@UAE_NPAVSnapshot@2@PAVDrawCommand@2@PAVParameterScope@2@@Z
bool TextPrimitive::AddParameters(Snapshot* snapshot, DrawCommand* command, ParameterScope*)
{
    if (!command->AddText(snapshot, kText, m_text.GetText()))
        return false;
    Vec4 place(m_place.x, m_place.y, m_place.z, g_zero);
    float pointX = m_scaleX;
    float pointY = m_scaleY;
    {
        TextureList textures;
        CollectTextures(&textures);
        if (textures.GetSize() > 0)
        {
            BaseTexture* texture = textures[0].GetByCall();
            if (texture)
            {
                pointX = 1.0 / texture->m_width;
                pointY = 1.0 / texture->m_height;
            }
        }
    }
    Vec4 scale;
    scale.x = m_width;
    scale.y = m_height;
    scale.z = m_unknown10C.x * -pointX;
    scale.w = m_unknown10C.y * -pointY;
    if (!command->AddVector4(snapshot, kTextPlace, place))
        return false;
    if (!command->AddColor(snapshot, kTextColor, m_color))
        return false;
    if (!command->AddVector4(snapshot, kTextScale, scale))
        return false;
    if (!command->AddColor(snapshot, kUnknown0C, m_unknown120))
        return false;
    return true;
}


// Draws the characters at once, without a place in the draw buckets.
// FUNCTION: 00568af0 ?DrawNow@TextPrimitive@Elemental@@UAEXXZ
void TextPrimitive::DrawNow()
{
    ShaderBall* shaderBall = m_shaderBall.Get();
    if (!shaderBall)
        return;
    Mode* mode = shaderBall->GetMode(0);
    if (!mode || !((ShaderBallValues*)shaderBall)->SetTextures(0))
        return;
    Shader* shader = mode->GetFirstShader();
    const wchar_t* text = m_text.GetBuffer();
    if (!text)
        return;
    int count = CountShownCharacters(text);
    if (count <= 0)
        return;
    BaseTexture* texture = g_standardTextures->m_textures[0];
    BaseTexture* texture2 = g_standardTextures->m_textures[1];
    shader->m_effect->SetTexture(shader->m_effect->GetParameterByName(0, "ColorTexture"), texture ? texture->GetCurrent()->m_texture : 0);
    shader->m_effect->SetTexture(shader->m_effect->GetParameterByName(0, "ColorTexture2"), texture2 ? texture2->GetCurrent()->m_texture : 0);
    unsigned short numVertices = (unsigned short)(count * 6);
    Style* style = shaderBall->m_style.GetByCall();
    if (!style->m_vertexDeclaration.GetByCall())
        return;
    const ShaderPass* pass = shader->m_shaderPasses[0];
    bool isSimple = DirectX::StartEffect(shader->m_effect, pass);
    VertexDeclaration* declaration = style->m_vertexDeclaration.GetByCall();
    DirectX::g_rasterizer->SetVertexLayout(declaration->m_layout);
    if (isSimple)
        DirectX::BeginEffectPass(shader->m_effect, 0);
    else
        DirectX::CommitEffectChanges(shader->m_effect);
    void* vertices;
    DirectX::g_rasterizer->BeginVertices(m_type, numVertices, m_vertexSize, &vertices);
    if (vertices)
    {
        Vec2 scale(m_width, m_height);
        WriteVertices((Vertex*)vertices, &m_place.x, &scale.x, &m_color.x, text);
        DirectX::g_rasterizer->EndVertices();
    }
    DirectX::StopEffect();
}
}
