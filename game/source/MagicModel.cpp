// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MagicModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a magic: what all of them have in common, such as its cost, its effects and how long it takes.
// The functions are at 0x007e3b70-0x007e4469 in the exe.
// Not here: the empty 0x007e3b90 and five copies of IO::Read and IO::Write whose type cannot be seen (0x007e3e40-0x007e3ed2).
#include "MagicModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* MagicModel::s_class;

static const unsigned short s_versions[] = { 0, 3, 5, 7, 8, 10 };   // 0x00f4d068

// FUNCTION: 007e3b70 ?UnregisterClass@MagicModel@sr@@SAXXZ
void MagicModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007e3ba0 ?SaveNewEntity@MagicModel@sr@@UAEXPAVStream@IO@@@Z
void MagicModel::SaveNewEntity(IO::Stream* stream) { Magic::SaveNew(stream, this); }

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007e3c00 ??1MagicModel@sr@@UAE@XZ
// FUNCTION: 007e3c10 ??_GMagicModel@sr@@UAEPAXI@Z
MagicModel::~MagicModel() {}

// Creates the settings of any magic with their standard values.
// FUNCTION: 007e3c40 ??0MagicModel@sr@@QAE@PAVClassData@@@Z
MagicModel::MagicModel(ClassData* classData) : EquipmentModel(classData)
{
    float value = 0.0f;
    m_castTime = 0.5f;
    m_rechargeTime = 0.5f;
    m_essenceHold.SetKeyed(0);
    m_essenceCost.SetKeyed(1);
    m_quickSlotCost = 0.0f;
    m_runningEssenceCost.SetKeyed(value);
    value = 1.0f;
    m_unknown90.SetKeyed(value);
    m_castEffect = g_noResource;
    m_activeEffect = g_noResource;
    m_failedEffect = g_noResource;
    m_endEffect = g_noResource;
    m_lastingEffect1 = g_noResource;
    m_objectGoneEffect = g_noResource;
    m_lastingEffect2 = g_noResource;
    m_projectile = g_noResource;
    m_unknown94 = false;
    m_castAnimation1 = 0;
    m_castAnimation2 = 0;
    m_recoil = 0.0f;
    m_recoilInAir = 0.0f;
}

// Creates an object of its class: gets 248 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007e3e10 ?Create@MagicModel@sr@@SAPAXW4HandlePool@@@Z
void* MagicModel::Create(HandlePool pool) { return new (pool) MagicModel(s_class); }

// FUNCTION: 007e3ee0 ?RegisterClass@MagicModel@sr@@SAXXZ
void MagicModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Magic::Model", EquipmentModel::s_class, kClassGroupShadowrun, 75, 10, s_versions,
                                                 Create, Magic::s_class);
}

// Loads the settings of any magic from the game data.
// FUNCTION: 007e3fe0 ?Load@MagicModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MagicModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    EquipmentModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        unsigned id = m_id.m_low;
        if (key.IsFromVersion(10))
        {
            IO::Read(stream, m_essenceCost);
            IO::Read(stream, m_runningEssenceCost);
            IO::Read(stream, m_essenceHold);
        }
        else
        {
            unsigned cost;
            IO::Read(stream, cost);
            m_essenceCost.Set(cost, id);
            float runningCost;
            IO::Read(stream, runningCost);
            m_runningEssenceCost.Set(runningCost, id);
            unsigned number;
            IO::Read(stream, number);
            m_essenceHold.Set(number, id);
        }
        IO::Read(stream, m_castTime);
        IO::Read(stream, m_rechargeTime);
        if (key.IsFromVersion(10))
        {
            IO::Read(stream, m_unknown90);
        }
        else
        {
            float value;
            IO::Read(stream, value);
            m_unknown90.Set(value, id);
        }
        IO::Read(stream, m_castEffect);
        IO::Read(stream, m_activeEffect);
        IO::Read(stream, m_failedEffect);
        IO::Read(stream, m_endEffect);
        IO::Read(stream, m_lastingEffect1);
        IO::Read(stream, m_objectGoneEffect);
        IO::Read(stream, m_projectile);
        IO::Read(stream, m_unknown94);
        IO::Read(stream, m_recoil);
        IO::Read(stream, m_recoilInAir);
        IO::Read(stream, m_unknownE8);
        IO::Read(stream, m_castAnimation1);
        IO::Read(stream, m_castAnimation2);
        if (key.IsFromVersion(5))
            IO::Read(stream, m_screenEffect);
        else
            m_screenEffect = g_noResource;
        if (key.IsFromVersion(8))
        {
            IO::Read(stream, m_quickSlotCost);
            IO::Read(stream, m_lastingEffect2);
        }
    }
}

// FUNCTION: 007e42c0 ?Save@MagicModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MagicModel::Save(IO::Stream* stream, ErrorList* errors)
{
    EquipmentModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_essenceCost);
        IO::Write(stream, m_runningEssenceCost);
        IO::Write(stream, m_essenceHold);
        IO::Write(stream, m_castTime);
        IO::Write(stream, m_rechargeTime);
        IO::Write(stream, m_unknown90);
        IO::Write(stream, m_castEffect);
        IO::Write(stream, m_activeEffect);
        IO::Write(stream, m_failedEffect);
        IO::Write(stream, m_endEffect);
        IO::Write(stream, m_lastingEffect1);
        IO::Write(stream, m_objectGoneEffect);
        IO::Write(stream, m_projectile);
        IO::Write(stream, m_unknown94);
        IO::Write(stream, m_recoil);
        IO::Write(stream, m_recoilInAir);
        IO::Write(stream, m_unknownE8);
        IO::Write(stream, m_castAnimation1);
        IO::Write(stream, m_castAnimation2);
        IO::Write(stream, m_screenEffect);
        IO::Write(stream, m_quickSlotCost);
        IO::Write(stream, m_lastingEffect2);
    }
}
}
