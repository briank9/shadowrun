// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AmmoModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of ammunition: how many rounds a weapon can hold.
// The functions are at 0x007dd170-0x007dd60a in the exe.
// Not here: the empty 0x007dd190.
#include "AmmoModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* AmmoModel::s_class;

static const unsigned short s_versions[] = { 0, 3, 4, 6 };   // 0x00f4c668

// FUNCTION: 007dd170 ?UnregisterClass@AmmoModel@sr@@SAXXZ
void AmmoModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007dd1a0 ?SaveNewEntity@AmmoModel@sr@@UAEXPAVStream@IO@@@Z
void AmmoModel::SaveNewEntity(IO::Stream* stream) { Ammo::SaveNew(stream, this); }

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007dd240 ??1AmmoModel@sr@@UAE@XZ
// FUNCTION: 007dd250 ??_GAmmoModel@sr@@UAEPAXI@Z
AmmoModel::~AmmoModel() {}

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 007dd280 ??0AmmoModel@sr@@QAE@PAVClassData@@@Z
AmmoModel::AmmoModel(ClassData* classData) : ComponentModel(classData) {}

// Creates an object of its class: gets 112 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007dd2a0 ?Create@AmmoModel@sr@@SAPAXW4HandlePool@@@Z
void* AmmoModel::Create(HandlePool pool) { return new (pool) AmmoModel(s_class); }

// FUNCTION: 007dd320 ?RegisterClass@AmmoModel@sr@@SAXXZ
void AmmoModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Ammo::Model", ComponentModel::s_class, kClassGroupShadowrun, 47, 6, s_versions,
                                                 Create, Ammo::s_class);
}

// Loads the settings of ammunition from the game data.
// FUNCTION: 007dd420 ?Load@AmmoModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AmmoModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ComponentModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(6))
        {
            IO::Read(IO::Read(stream, m_startRounds), m_maxReserve);
            IO::Read(IO::Read(stream, m_clipSize), m_roundsPerReload);
        }
        else
        {
            unsigned startRounds, maxReserve, clipSize, roundsPerReload;
            IO::Read(IO::Read(stream, startRounds), maxReserve);
            IO::Read(IO::Read(stream, clipSize), roundsPerReload);
            unsigned id = m_id.m_low;
            m_startRounds.Set(startRounds, id);
            m_maxReserve.Set(maxReserve, id);
            m_clipSize.Set(clipSize, id);
            m_roundsPerReload.Set(roundsPerReload, id);
        }
        if (!key.IsFromVersion(3))
        {
            bool unused;
            IO::Read(stream, unused);
        }
        if (key.IsFromVersion(4))
            IO::Read(stream, m_fullRounds);
        else
            m_fullRounds = 0;
    }
}

// FUNCTION: 007dd5a0 ?Save@AmmoModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AmmoModel::Save(IO::Stream* stream, ErrorList* errors)
{
    ComponentModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(IO::Write(stream, m_startRounds), m_maxReserve);
        IO::Write(IO::Write(stream, m_clipSize), m_roundsPerReload);
        IO::Write(stream, m_fullRounds);
    }
}
}
