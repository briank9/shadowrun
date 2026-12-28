// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TechModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a tech: what all of them have in common, such as its cost, its effects and how long it recharges.
// The functions are at 0x007e4470-0x007e4976 in the exe.
// Not here: the empty 0x007e4490.
#include "TechModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* TechModel::s_class;

static const unsigned short s_versions[] = { 0, 3, 7, 8 };   // 0x00f4d0e8

// FUNCTION: 007e4470 ?UnregisterClass@TechModel@sr@@SAXXZ
void TechModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007e44a0 ?SaveNewEntity@TechModel@sr@@UAEXPAVStream@IO@@@Z
void TechModel::SaveNewEntity(IO::Stream* stream) { Tech::SaveNew(stream, this); }

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007e44c0 ??1TechModel@sr@@UAE@XZ
// FUNCTION: 007e44d0 ??_GTechModel@sr@@UAEPAXI@Z
TechModel::~TechModel() {}

// Creates the settings of any tech with their standard values.
// FUNCTION: 007e4500 ??0TechModel@sr@@QAE@PAVClassData@@@Z
TechModel::TechModel(ClassData* classData) : EquipmentModel(classData)
{
    m_unknown7C = false;
    m_essenceCost.SetKeyed(1);
    m_runningEssenceCostOff = 0.0f;
    m_runningEssenceCost = 0.0f;
}

// Creates an object of its class: gets 184 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007e4580 ?Create@TechModel@sr@@SAPAXW4HandlePool@@@Z
void* TechModel::Create(HandlePool pool) { return new (pool) TechModel(s_class); }

// FUNCTION: 007e45b0 ?RegisterClass@TechModel@sr@@SAXXZ
void TechModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Tech::Model", EquipmentModel::s_class, kClassGroupShadowrun, 66, 8, s_versions,
                                                 Create, Tech::s_class);
}

// Loads the settings of any tech from the game data.
// FUNCTION: 007e46b0 ?Load@TechModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TechModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    EquipmentModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        unsigned id = m_id.m_low;
        unsigned number;
        if (key.IsFromVersion(8))
        {
            IO::Read(stream, m_essenceCost);
        }
        else
        {
            IO::Read(stream, number);
            m_essenceCost.Set(number, id);
        }
        IO::Read(stream, m_unknown7C);
        IO::Read(stream, m_startEffect);
        IO::Read(stream, m_lastingEffect);
        IO::Read(stream, m_endEffect);
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_rechargeTime);
            IO::Read(stream, m_unknown9C);
        }
        else
        {
            m_rechargeTime = 0.0f;
            m_unknown9C = 0.0f;
        }
        IO::Read(stream, m_unknownA8);
        // Two values that are not used any more.
        ResourceId unused;
        IO::Read(stream, unused);
        IO::Read(stream, number);
        IO::Read(stream, m_screenEffect);
        if (key.IsFromVersion(7))
        {
            IO::Read(stream, m_runningEssenceCostOff);
            IO::Read(stream, m_runningEssenceCost);
        }
    }
}

// FUNCTION: 007e4850 ?Save@TechModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TechModel::Save(IO::Stream* stream, ErrorList* errors)
{
    EquipmentModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_essenceCost);
        IO::Write(stream, m_unknown7C);
        IO::Write(stream, m_startEffect);
        IO::Write(stream, m_lastingEffect);
        IO::Write(stream, m_endEffect);
        IO::Write(stream, m_rechargeTime);
        IO::Write(stream, m_unknown9C);
        IO::Write(stream, m_unknownA8);
        ResourceId unused1 = g_noResource;
        float unused2 = 0.0f;
        IO::Write(stream, unused1);
        IO::Write(stream, unused2);
        IO::Write(stream, m_screenEffect);
        IO::Write(stream, m_runningEssenceCostOff);
        IO::Write(stream, m_runningEssenceCost);
    }
}
}
