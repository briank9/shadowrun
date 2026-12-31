// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalSectorMarkerLight.cpp - the name is ours, the exe does not give the original one away.
// The class SectorMarkerLight, at 0x0056d8c0-0x0056dfa9 in the exe.
#include "ElementalSectorMarkerLight.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* SectorMarkerLight::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f28cb8

// FUNCTION: 0056d8c0 ?UnregisterClass@SectorMarkerLight@Elemental@@SAXXZ
void SectorMarkerLight::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0056d900 ?Save@SectorMarkerLight@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SectorMarkerLight::Save(IO::Stream* stream, ErrorList* errors)
{
    Light::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int numSectors = m_sectors.GetSize();
    stream->WriteBytes(&numSectors, sizeof(numSectors));
    for (int i = 0; i < numSectors; ++i)
        IO::WriteValue(stream, m_sectors[i]);
}

// FUNCTION: 0056d970 ??0SectorMarkerLight@Elemental@@QAE@PAVClassData@@@Z
SectorMarkerLight::SectorMarkerLight(ClassData* classData) : Light(classData) {}

// FUNCTION: 0056d9a0 ??1SectorMarkerLight@Elemental@@UAE@XZ
// FUNCTION: 0056dc70 ??_GSectorMarkerLight@Elemental@@UAEPAXI@Z
SectorMarkerLight::~SectorMarkerLight() {}

// FUNCTION: 0056da30 ?Load@SectorMarkerLight@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SectorMarkerLight::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Light::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int numSectors;
    stream->ReadBytes(&numSectors, sizeof(numSectors));
    m_sectors.Resize(numSectors);
    for (int i = 0; i < numSectors; i++)
        IO::ReadValue(stream, m_sectors[i]);
}

// FUNCTION: 0056dc20 ?Create@SectorMarkerLight@Elemental@@SAPAV12@W4HandlePool@@@Z
SectorMarkerLight* SectorMarkerLight::Create(HandlePool pool) { return new (pool) SectorMarkerLight(s_class); }

// Without a target it makes a new light. Returns the copy.
// FUNCTION: 0056dca0 ?CopyTo@SectorMarkerLight@Elemental@@UAEPAVLight@2@PAV32@@Z
Light* SectorMarkerLight::CopyTo(Light* target)
{
    SectorMarkerLight* copy = !target ? Create((HandlePool)4) : (SectorMarkerLight*)target;
    Light::CopyTo(copy);
    int numSectors = m_sectors.GetSize();
    copy->m_sectors.Resize(numSectors);
    for (int i = 0; i < numSectors; ++i)
        copy->m_sectors[i] = m_sectors[i];
    return copy;
}

// FUNCTION: 0056deb0 ?RegisterClass@SectorMarkerLight@Elemental@@SAXXZ
void SectorMarkerLight::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::SectorMarkerLight", Light::s_class, kClassGroupElemental, 110, 17, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}
