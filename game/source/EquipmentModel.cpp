// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EquipmentModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a magic or a tech: what both have in common.
// The functions are at 0x007e4980-0x007e4e09 in the exe.
// Not here: the empty 0x007e49a0.
#include "EquipmentModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* EquipmentModel::s_class;

static const unsigned short s_versions[] = { 0, 3, 4 };   // 0x00f4d15c

// FUNCTION: 007e4980 ?UnregisterClass@EquipmentModel@sr@@SAXXZ
void EquipmentModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007e49c0 ?SaveNewEntity@EquipmentModel@sr@@UAEXPAVStream@IO@@@Z
void EquipmentModel::SaveNewEntity(IO::Stream* stream) { Equipment::SaveNew(stream, this); }

// Loads the settings of any magic or tech from the game data.
// FUNCTION: 007e49e0 ?Load@EquipmentModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void EquipmentModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ComponentModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown58.m_number);
        IO::Read(stream, m_unknown58.m_text);
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_unknown60);
            IO::Read(stream, m_unknown64);
            IO::Read(stream, m_unknown68);
            IO::Read(stream, m_unknown6C);
            IO::Read(stream, m_unknown70);
        }
        if (key.IsFromVersion(4))
            IO::Read(stream, m_description);
        m_description.Load(m_nameTables);
    }
}

// FUNCTION: 007e4ac0 ?Save@EquipmentModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EquipmentModel::Save(IO::Stream* stream, ErrorList* errors)
{
    ComponentModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown58.m_number);
        IO::Write(stream, m_unknown58.m_text);
        IO::Write(stream, m_unknown60);
        IO::Write(stream, m_unknown64);
        IO::Write(stream, m_unknown68);
        IO::Write(stream, m_unknown6C);
        IO::Write(stream, m_unknown70);
        IO::Write(stream, m_description);
    }
}

// FUNCTION: 007e4ba0 ??1EquipmentModel@sr@@UAE@XZ
// FUNCTION: 007e4c30 ??_GEquipmentModel@sr@@UAEPAXI@Z
EquipmentModel::~EquipmentModel() {}

// Creates the settings of any magic or tech with their standard values.
// FUNCTION: 007e4c60 ??0EquipmentModel@sr@@QAE@PAVClassData@@@Z
EquipmentModel::EquipmentModel(ClassData* classData) : ComponentModel(classData)
{
    m_unknown58.m_number = 0;
    m_unknown60 = 0;
    m_unknown64 = 0;
    m_unknown68 = 0;
    m_unknown6C = 0;
    m_unknown70 = 0;
}

// Creates an object of its class: gets 120 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007e4ce0 ?Create@EquipmentModel@sr@@SAPAXW4HandlePool@@@Z
void* EquipmentModel::Create(HandlePool pool) { return new (pool) EquipmentModel(s_class); }

// FUNCTION: 007e4d10 ?RegisterClass@EquipmentModel@sr@@SAXXZ
void EquipmentModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Equipment::Model", ComponentModel::s_class, kClassGroupShadowrun, 473, 5, s_versions,
                                                 Create, Equipment::s_class);
}
}
