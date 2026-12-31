// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptDecal.cpp - the name is ours, the exe does not give the original one away.
// The settings of a kind of decal. The functions are at 0x0050f740-0x0051018b in the exe.
#include "AdeptDecal.h"
#include "ArrayStream.h"
#include "Color.h"
#include "DirectXRasterizer.h"
#include "ElementalBaseTexture.h"
#include "ElementalShaderBall.h"
#include "ErrorList.h"
#include "Stream.h"

extern const float g_255;                                              // 0x00f1b184

// The exe has a copy of these.
// INLINE: 0050f790 ?GetNumBytes@?$Array@UVec4@@@@QBEHXZ
// INLINE: 0050f8b0 ??0?$Array@UVec4@@@@QAE@XZ
// INLINE: 0050f8c0 ??1?$Array@UVec4@@@@QAE@XZ
// INLINE: 0050fcf0 ??4?$NodeReference@VShaderBall@Elemental@@@@QAEAAV0@PAVShaderBall@Elemental@@@Z
// INLINE: 0050f8e0 ?Resize@?$Array@UVec4@@@@QAEXH@Z
// INSTANTIATE: template class Array<Vec4>;

// As the graphics card takes it: opacity, red, green, blue with 8 bits each.
// FUNCTION: 0050f7e0 ?Pack@Color@@QBEHXZ
int Color::Pack() const
{
    int value = (int)(w * g_255);
    value = (value << 8) | ((int)(x * g_255) & 255);
    value = (value << 8) | ((int)(y * g_255) & 255);
    value = (value << 8) | ((int)(z * g_255) & 255);
    return value;
}

namespace DirectX
{
// What the graphics card can do. Only one value is used here.
struct DeviceAbilities
{
    int m_unknown00[0x2d];                                             // +0x00
    int m_maxTriangles;                                                // +0xb4  in one drawing step
    int m_unknownB8[0x1e];                                             // +0xb8
};
}

namespace Adept
{
NodeClassData* Decal::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f20de4

// FUNCTION: 0050f740 ?UnregisterClass@Decal@Adept@@SAXXZ
void Decal::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

static inline unsigned long ToByte(float value) { return (unsigned long)(value * g_255); }

static __forceinline unsigned long PackColor(const Vec4& color)
{
    return ((ToByte(color.w) & 255) << 24) | ((ToByte(color.x) & 255) << 16) | ((ToByte(color.y) & 255) << 8) | (ToByte(color.z) & 255);
}

// FUNCTION: 0050f9f0 ??0Decal@Adept@@QAE@PAVClassData@@@Z
Decal::Decal(ClassData* classData) : IO::Cachable(classData)
{
    m_maxVertices = 0x555;
    m_probability = 1.0f;
    m_color = PackColor(Vec4::White());
    m_scale.m_low = 0.9f;
    m_scale.m_high = 1.1f;
}

// FUNCTION: 0050fb50 ??1Decal@Adept@@UAE@XZ
// FUNCTION: 0050ff70 ??_GDecal@Adept@@UAEPAXI@Z
Decal::~Decal() {}

// Creates an object of its class: gets 112 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 0050fbd0 ?Create@Decal@Adept@@SAPAXW4HandlePool@@@Z
void* Decal::Create(HandlePool pool) { return new (pool) Decal(s_class); }

// The frames in the file may be given in pixels. Makes them parts of the texture; false as long as the texture is not loaded.
// FUNCTION: 0050fc00 ?NormalizeFrames@Decal@Adept@@QAE_NXZ
bool Decal::NormalizeFrames()
{
    if (m_frames[0].z <= 1.0f)
        return true;
    Elemental::ShaderBall* shaderBall = m_shaderBall.GetByCall();
    if (!shaderBall)
        return false;
    Elemental::BaseTexture* texture = shaderBall->FindTexture(0);
    if (!texture)
        return false;
    int width = texture->m_width;
    int height = texture->m_height;
    for (int i = 0; i < m_frames.GetSize(); i++)
    {
        float x = width;
        float y = height;
        m_frames[i].x = m_frames[i].x / x;
        m_frames[i].y = m_frames[i].y / y;
        m_frames[i].z = m_frames[i].z / x;
        m_frames[i].w = m_frames[i].w / y;
    }
    return true;
}

// FUNCTION: 0050fe70 ?RegisterClass@Decal@Adept@@SAXXZ
void Decal::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Decal", IO::Cachable::s_class, kClassGroupAdept, 175, 2, s_versions, Create);
}

// Loads the settings. There are never more corners than the graphics card can draw at once.
// FUNCTION: 0050ffc0 ?Load@Decal@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Decal::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_probability, sizeof(m_probability));
    IO::ReadArray(stream, m_frames);
    stream->ReadBytes(&m_width, sizeof(m_width));
    stream->ReadBytes(&m_height, sizeof(m_height));
    stream->ReadBytes(&m_scale, sizeof(m_scale));
    stream->ReadBytes(&m_color, sizeof(m_color));
    stream->ReadBytes(&m_shaderBallId, sizeof(m_shaderBallId));
    m_shaderBall = (Elemental::ShaderBall*)IO::GetCachable(m_shaderBallId, errors);
    if (key.IsFromVersion(2))
        stream->ReadBytes(&m_maxVertices, sizeof(m_maxVertices));
    DirectX::DeviceAbilities abilities;
    DirectX::g_rasterizer->m_device->GetAbilities(&abilities);
    if (abilities.m_maxTriangles < m_maxVertices)
        m_maxVertices = abilities.m_maxTriangles / 6 * 6;
}

// FUNCTION: 005100f0 ?Save@Decal@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Decal::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_probability, sizeof(m_probability));
        IO::WriteArray(stream, m_frames);
        stream->WriteBytes(&m_width, sizeof(m_width));
        stream->WriteBytes(&m_height, sizeof(m_height));
        WriteValue(stream, m_scale);
        unsigned color = m_color;
        stream->WriteBytes(&color, sizeof(color));
        stream->WriteBytes(&m_shaderBallId, sizeof(m_shaderBallId));
        stream->WriteBytes(&m_maxVertices, sizeof(m_maxVertices));
    }
}
}
