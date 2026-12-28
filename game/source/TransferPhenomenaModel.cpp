// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TransferPhenomenaModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of an area that damages what is in it and passes a part back to its owner.
// The functions are at 0x007e57b0-0x007e5d01 in the exe.
// Not here: the empty 0x007e57d0.
#include "TransferPhenomenaModel.h"
#include "ErrorList.h"
#include "SrAbilities.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* TransferPhenomenaModel::s_class;

static const unsigned short s_versions[] = { 0, 6, 8, 10, 13, 19 };   // 0x00f4d26c

// FUNCTION: 007e57b0 ?UnregisterClass@TransferPhenomenaModel@sr@@SAXXZ
void TransferPhenomenaModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Writes what a new object of the kind TransferPhenomena with these settings would read.
// FUNCTION: 007e57e0 ?SaveNewEntity@TransferPhenomenaModel@sr@@UAEXPAVStream@IO@@@Z
void TransferPhenomenaModel::SaveNewEntity(IO::Stream* stream) { Phenomena::SaveNew(stream, this); }

// FUNCTION: 007e5800 ??1TransferPhenomenaModel@sr@@UAE@XZ
// FUNCTION: 007e5830 ??_GTransferPhenomenaModel@sr@@UAEPAXI@Z
TransferPhenomenaModel::~TransferPhenomenaModel() {}

// FUNCTION: 007e5880 ??0TransferPhenomenaModel@sr@@QAE@PAVClassData@@@Z
TransferPhenomenaModel::TransferPhenomenaModel(ClassData* classData) : PhenomenaModel(classData)
{
    m_sourceDamage = g_noResource;
    m_usesDistance = false;
    m_nearDistance = 0.5f;
    m_farDistance = 1.0f;
    m_actsWhenFull = true;
    m_isFromCenter = true;
    m_radius = 2.0f;
}

// FUNCTION: 007e5910 ?Create@TransferPhenomenaModel@sr@@SAPAXW4HandlePool@@@Z
void* TransferPhenomenaModel::Create(HandlePool pool) { return new (pool) TransferPhenomenaModel(s_class); }

// FUNCTION: 007e5940 ?RegisterClass@TransferPhenomenaModel@sr@@SAXXZ
void TransferPhenomenaModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::TransferPhenomena::Model", PhenomenaModel::s_class, kClassGroupShadowrun, 151, 19,
                                                 s_versions, Create, TransferPhenomena::s_class);
}

// Reads the settings. Files before version 13 have a single number in place of the list.
// FUNCTION: 007e5a40 ?Load@TransferPhenomenaModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TransferPhenomenaModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    bool unused;
    PhenomenaModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(13))
            IO::Read(stream, m_damages);
        else
        {
            ResourceId id;
            IO::Read(stream, id);
            m_damages.Resize(1);
            m_damages[0] = id;
        }
        IO::Read(stream, m_sourceDamage);
        IO::Read(stream, m_nearDistance);
        IO::Read(stream, m_farDistance);
        IO::Read(stream, m_radius);
        IO::Read(stream, m_usesDistance);
        if (!key.IsFromVersion(19))
            IO::Read(stream, unused);
        if (key.IsFromVersion(8))
            IO::Read(stream, m_actsWhenFull);
        if (key.IsFromVersion(10))
            IO::Read(stream, m_isFromCenter);
    }
}

// FUNCTION: 007e5c50 ?Save@TransferPhenomenaModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TransferPhenomenaModel::Save(IO::Stream* stream, ErrorList* errors)
{
    PhenomenaModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_damages);
        IO::Write(stream, m_sourceDamage);
        IO::Write(stream, m_nearDistance);
        IO::Write(stream, m_farDistance);
        IO::Write(stream, m_radius);
        IO::Write(stream, m_usesDistance);
        IO::Write(stream, m_actsWhenFull);
        IO::Write(stream, m_isFromCenter);
    }
}
}
