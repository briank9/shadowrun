// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalTexture.cpp - the name is ours, the exe does not give the original one away.
// Flat textures, at 0x00568d30-0x00569139 in the exe.
#include "ElementalTextures.h"
#include "ElementalElement.h"
#include "ElementalHeap.h"
#include "ErrorList.h"
#include "Stream.h"

int GetNumBitsPerPoint(int format);                                    // 0x00bcc880

namespace Elemental
{
NodeClassData* Texture::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f28a60

// FUNCTION: 00568d30 ?UnregisterClass@Texture@Elemental@@SAXXZ
void Texture::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00568d60 ?Save@Texture@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Texture::Save(IO::Stream* stream, ErrorList* errors) { BaseTexture::Save(stream, errors); }

// FUNCTION: 00568d70 ??0Texture@Elemental@@QAE@PAVClassData@@@Z
Texture::Texture(ClassData* classData) : BaseTexture(classData) {}

// The smaller levels together take a third of the first one.
// FUNCTION: 00568f20 ?GetMemory@Texture@Elemental@@UAEHXZ
int Texture::GetMemory()
{
    int numBits = GetNumBitsPerPoint(m_format);
    int size = m_width * m_height * numBits / 8;
    if (m_numLevels != 1)
        size = int(float(size) * 1.333333f);
    return size;
}

// FUNCTION: 00568d90 ??1Texture@Elemental@@UAE@XZ
// FUNCTION: 00568f70 ??_GTexture@Elemental@@UAEPAXI@Z
Texture::~Texture() {}

// FUNCTION: 00568e50 ?Vf14@Texture@Elemental@@UAEXH@Z
void Texture::Vf14(int unknown) {}

// FUNCTION: 00568e60 ?Create@Texture@Elemental@@SAPAV12@W4HandlePool@@@Z
Texture* Texture::Create(HandlePool pool) { return new (pool) Texture(s_class); }

// Creates the small Direct3D object that belongs to a texture, and returns it.
// FUNCTION: 00568ea0 ?CreateVersion@Texture@Elemental@@UAEPAVDXBaseTexture@DirectX@@XZ
BaseTexture::Version* Texture::CreateVersion() { return new DirectX::DXTexture; }

// FUNCTION: 00568fa0 ?RegisterClass@Texture@Elemental@@SAXXZ
void Texture::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Texture", BaseTexture::s_class, kClassGroupElemental, 0, 0, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// The file may hold only the smaller levels.
// FUNCTION: 005690a0 ?Load@Texture@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Texture::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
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
                        m_height >> (unsigned short)(m_numLevels - numLevels), 1, numLevels, 0, m_format, 1);
        m_small->SetOwner(this);
    }
}
}
