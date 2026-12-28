// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalVolumeTexture.cpp - the name is ours, the exe does not give the original one away.
// Textures with a depth, at 0x0057daa0-0x0057ddff in the exe.
#include "ElementalTextures.h"
#include "ElementalElement.h"
#include "ElementalHeap.h"
#include "ErrorList.h"
#include "Stream.h"

int GetNumBitsPerPoint(int format);                                    // 0x00bcc880

namespace Elemental
{
NodeClassData* VolumeTexture::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f29974

// FUNCTION: 0057daa0 ?UnregisterClass@VolumeTexture@Elemental@@SAXXZ
void VolumeTexture::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0057dad0 ?Save@VolumeTexture@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void VolumeTexture::Save(IO::Stream* stream, ErrorList* errors) { BaseTexture::Save(stream, errors); }

// Creates an empty texture with three dimensions.
// FUNCTION: 0057dae0 ??0VolumeTexture@Elemental@@QAE@PAVClassData@@@Z
VolumeTexture::VolumeTexture(ClassData* classData) : BaseTexture(classData) { m_depth = 0; }

// The smaller levels together take a seventh of the first one.
// FUNCTION: 0057db00 ?GetMemory@VolumeTexture@Elemental@@UAEHXZ
int VolumeTexture::GetMemory()
{
    int numBits = GetNumBitsPerPoint(m_format);
    int size = m_depth * m_height * m_width * numBits / 8;
    if (m_numLevels != 1)
        size = int(float(size) * 1.142853021621704);
    return size;
}

// FUNCTION: 0057db50 ??1VolumeTexture@Elemental@@UAE@XZ
// FUNCTION: 0057dc30 ??_GVolumeTexture@Elemental@@UAEPAXI@Z
VolumeTexture::~VolumeTexture() {}

// FUNCTION: 0057db60 ?Vf14@VolumeTexture@Elemental@@UAEXH@Z
void VolumeTexture::Vf14(int unknown) {}

// FUNCTION: 0057db70 ?Create@VolumeTexture@Elemental@@SAPAXW4HandlePool@@@Z
void* VolumeTexture::Create(HandlePool pool) { return new (pool) VolumeTexture(s_class); }

// Creates the small Direct3D object that belongs to a texture, and returns it.
// FUNCTION: 0057dbb0 ?CreateVersion@VolumeTexture@Elemental@@UAEPAVDXBaseTexture@DirectX@@XZ
BaseTexture::Version* VolumeTexture::CreateVersion() { return new DirectX::DXVolumeTexture; }

// FUNCTION: 0057dc60 ?RegisterClass@VolumeTexture@Elemental@@SAXXZ
void VolumeTexture::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::VolumeTexture", BaseTexture::s_class, kClassGroupElemental, 89, 0, s_versions, Create);
}

// The file may hold only the smaller levels.
// FUNCTION: 0057dd60 ?Load@VolumeTexture@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void VolumeTexture::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    BaseTexture::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int numLevels;
    stream->ReadBytes(&numLevels, sizeof(numLevels));
    if (numLevels > 0)
    {
        m_small = CreateVersion();
        m_small->Create(stream, m_width >> (unsigned short)(m_numLevels - numLevels),
                        m_height >> (unsigned short)(m_numLevels - numLevels), m_depth >> (unsigned short)(m_numLevels - numLevels),
                        numLevels, 0, m_format, 1);
        m_small->SetOwner(this);
    }
}
}
