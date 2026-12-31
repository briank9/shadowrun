// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalCubeTexture.cpp - the name is ours, the exe does not give the original one away.
// Textures with the six sides of a cube, at 0x00569140-0x00569499 in the exe.
#include "ElementalTextures.h"
#include "ElementalElement.h"
#include "ElementalHeap.h"
#include "ErrorList.h"
#include "Stream.h"

int GetNumBitsPerPoint(int format);                                    // 0x00bcc880

namespace Elemental
{
NodeClassData* CubeTexture::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f28af0

// FUNCTION: 00569140 ?UnregisterClass@CubeTexture@Elemental@@SAXXZ
void CubeTexture::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00569170 ?Save@CubeTexture@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void CubeTexture::Save(IO::Stream* stream, ErrorList* errors) { BaseTexture::Save(stream, errors); }

// FUNCTION: 00569180 ??0CubeTexture@Elemental@@QAE@PAVClassData@@@Z
CubeTexture::CubeTexture(ClassData* classData) : BaseTexture(classData) {}

// Six sides. The smaller levels together take a third of the first one.
// FUNCTION: 005691a0 ?GetMemory@CubeTexture@Elemental@@UAEHXZ
int CubeTexture::GetMemory()
{
    int numBits = GetNumBitsPerPoint(m_format);
    int size = m_height * m_width * numBits * 6 / 8;
    if (m_numLevels != 1)
        size = int(float(size) * 1.333333f);
    return size;
}

// FUNCTION: 005691f0 ??1CubeTexture@Elemental@@UAE@XZ
// FUNCTION: 005692d0 ??_GCubeTexture@Elemental@@UAEPAXI@Z
CubeTexture::~CubeTexture() {}

// FUNCTION: 00569200 ?Vf14@CubeTexture@Elemental@@UAEXH@Z
void CubeTexture::Vf14(int unknown) {}

// FUNCTION: 00569210 ?Create@CubeTexture@Elemental@@SAPAV12@W4HandlePool@@@Z
CubeTexture* CubeTexture::Create(HandlePool pool) { return new (pool) CubeTexture(s_class); }

// Creates the small Direct3D object that belongs to a texture, and returns it.
// FUNCTION: 00569250 ?CreateVersion@CubeTexture@Elemental@@UAEPAVDXBaseTexture@DirectX@@XZ
BaseTexture::Version* CubeTexture::CreateVersion() { return new DirectX::DXCubeTexture; }

// FUNCTION: 00569300 ?RegisterClass@CubeTexture@Elemental@@SAXXZ
void CubeTexture::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::CubeTexture", BaseTexture::s_class, kClassGroupElemental, 18, 0, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// The file may hold only the smaller levels.
// FUNCTION: 00569400 ?Load@CubeTexture@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CubeTexture::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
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
