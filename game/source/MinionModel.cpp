// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MinionModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the magic that summons a minion.
// The functions are at 0x007e36d0-0x007e3b66 in the exe.
// Not here: the empty 0x007e36f0.
#include "MinionModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* MinionModel::s_class;

static const unsigned short s_versions[] = { 0, 3, 7 };   // 0x00f4cfec

// FUNCTION: 007e36d0 ?UnregisterClass@MinionModel@sr@@SAXXZ
void MinionModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007e3700 ??1MinionModel@sr@@UAE@XZ
// FUNCTION: 007e3740 ??_GMinionModel@sr@@UAEPAXI@Z
MinionModel::~MinionModel() {}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007e3720 ?SaveNewEntity@MinionModel@sr@@UAEXPAVStream@IO@@@Z
void MinionModel::SaveNewEntity(IO::Stream* stream) { Minion::SaveNew(stream, this); }

// Creates the settings of the Summon magic (number 0) with their standard values.
// FUNCTION: 007e3770 ??0MinionModel@sr@@QAE@PAVClassData@@@Z
MinionModel::MinionModel(ClassData* classData) : MagicModel(classData)
{
    m_targetMinion = g_noResource;
    m_guardMinion = g_noResource;
    m_unknown118 = g_noResource;
    m_targetRadius = 5.0f;
    m_offset = Vec3(-1.0f, 0.0f, 2.0f);
    m_targetSealEffect = g_noResource;
    m_groundSealEffect = g_noResource;
}

// Creates an object of its class: gets 304 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007e3880 ?Create@MinionModel@sr@@SAPAXW4HandlePool@@@Z
void* MinionModel::Create(HandlePool pool) { return new (pool) MinionModel(s_class); }

// FUNCTION: 007e38b0 ?RegisterClass@MinionModel@sr@@SAXXZ
void MinionModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Minion::Model", MagicModel::s_class, kClassGroupShadowrun, 78, 12, s_versions,
                                                 Create, Minion::s_class);
}

// Loads the settings of the Summon magic (number 0) from the game data.
// FUNCTION: 007e39b0 ?Load@MinionModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MinionModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    MagicModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_targetMinion);
        if (key.IsFromVersion(7))
            IO::Read(stream, m_guardMinion);
        else
            m_guardMinion = m_targetMinion;
        if (!key.IsFromVersion(3))
        {
            int unused;
            IO::Read(stream, unused);
        }
        if (key.IsFromVersion(3))
            IO::Read(stream, m_unknown118);
        if (key.IsFromVersion(7))
        {
            IO::Read(stream, m_targetRadius);
            IO::Read(stream, m_offset);
            IO::Read(stream, m_targetSealEffect);
            IO::Read(stream, m_groundSealEffect);
        }
    }
}

// Saves the settings of the Summon magic (number 0).
// FUNCTION: 007e3ad0 ?Save@MinionModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MinionModel::Save(IO::Stream* stream, ErrorList* errors)
{
    MagicModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_targetMinion);
        IO::Write(stream, m_guardMinion);
        IO::Write(stream, m_unknown118);
        IO::Write(stream, m_targetRadius);
        IO::Write(stream, m_offset);
        IO::Write(stream, m_targetSealEffect);
        IO::Write(stream, m_groundSealEffect);
    }
}
}
