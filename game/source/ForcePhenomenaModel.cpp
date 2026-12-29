// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ForcePhenomenaModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of an area that pushes what is in it.
// The functions are at 0x007e4e10-0x007e57a4 in the exe.
// Not here: the empty 0x007e4e30.
#include "ForcePhenomenaModel.h"
#include "ErrorList.h"
#include "SrAbilities.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* ForcePhenomenaModel::s_class;

static const unsigned short s_versions[] = { 0, 1, 4, 8, 9 };   // 0x00f4d1e0

// FUNCTION: 007e4e10 ?UnregisterClass@ForcePhenomenaModel@sr@@SAXXZ
void ForcePhenomenaModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Writes what a new object of the kind ForcePhenomena with these settings would read.
// FUNCTION: 007e4e40 ?SaveNewEntity@ForcePhenomenaModel@sr@@UAEXPAVStream@IO@@@Z
void ForcePhenomenaModel::SaveNewEntity(IO::Stream* stream) { Phenomena::SaveNew(stream, this); }

// FUNCTION: 007e4f70 ?Save@ForcePhenomenaModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ForcePhenomenaModel::Save(IO::Stream* stream, ErrorList* errors)
{
    PhenomenaModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int size = m_forces.GetSize();
        IO::Write(stream, size);
        for (int i = 0; i < size; i++)
        {
            IO::Write(stream, m_forces[i].m_unknown0C);
            IO::Write(stream, m_forces[i].m_unknown00);
            IO::Write(stream, m_forces[i].m_unknown10);
            IO::Write(stream, m_forces[i].m_unknown04);
            IO::Write(stream, m_forces[i].m_unknown1C);
            IO::Write(stream, m_forces[i].m_unknown20);
            IO::Write(stream, m_forces[i].m_unknown24);
            IO::Write(stream, m_forces[i].m_unknown14);
            IO::Write(stream, m_forces[i].m_unknown08);
            IO::Write(stream, m_forces[i].m_unknown28);
            IO::Write(stream, m_forces[i].m_unknown18);
        }
    }
}

// FUNCTION: 007e50d0 ??1ForcePhenomenaModel@sr@@UAE@XZ
// FUNCTION: 007e5160 ??_GForcePhenomenaModel@sr@@UAEPAXI@Z
ForcePhenomenaModel::~ForcePhenomenaModel() {}

// FUNCTION: 007e5190 ??0ForcePhenomenaModel@sr@@QAE@PAVClassData@@@Z
ForcePhenomenaModel::ForcePhenomenaModel(ClassData* classData) : PhenomenaModel(classData) {}

// FUNCTION: 007e51c0 ?Create@ForcePhenomenaModel@sr@@SAPAXW4HandlePool@@@Z
void* ForcePhenomenaModel::Create(HandlePool pool) { return new (pool) ForcePhenomenaModel(s_class); }

// FUNCTION: 007e5210 ?RegisterClass@ForcePhenomenaModel@sr@@SAXXZ
void ForcePhenomenaModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::ForcePhenomena::Model", PhenomenaModel::s_class, kClassGroupShadowrun, 154, 18,
                                                 s_versions, Create, ForcePhenomena::s_class);
}

// FUNCTION: 007e5510 ?Load@ForcePhenomenaModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ForcePhenomenaModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int size;
    PhenomenaModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, size);
        m_forces.Resize(size);
        if (size > 0)
        {
            for (int i = 0; i < size; i++)
            {
                IO::Read(stream, m_forces[i].m_unknown0C);
                IO::Read(stream, m_forces[i].m_unknown00);
                IO::Read(stream, m_forces[i].m_unknown10);
                IO::Read(stream, m_forces[i].m_unknown04);
                IO::Read(stream, m_forces[i].m_unknown1C);
                IO::Read(stream, m_forces[i].m_unknown20);
                IO::Read(stream, m_forces[i].m_unknown24);
                IO::Read(stream, m_forces[i].m_unknown14);
                IO::Read(stream, m_forces[i].m_unknown08);
                IO::Read(stream, m_forces[i].m_unknown28);
                IO::Read(stream, m_forces[i].m_unknown18);
            }
        }
    }
}
}
