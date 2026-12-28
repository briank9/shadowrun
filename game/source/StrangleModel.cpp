// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// StrangleModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the magic Strangle, which lets crystals grow.
// The functions are at 0x007dfde0-0x007e0241 in the exe.
// Not here: the empty 0x007dfe00.
#include "StrangleModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* StrangleModel::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f4caf8

// FUNCTION: 007dfde0 ?UnregisterClass@StrangleModel@sr@@SAXXZ
void StrangleModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007dfe10 ?SaveNewEntity@StrangleModel@sr@@UAEXPAVStream@IO@@@Z
void StrangleModel::SaveNewEntity(IO::Stream* stream) { Strangle::SaveNew(stream, this); }

// FUNCTION: 007dfe30 ??1StrangleModel@sr@@UAE@XZ
// FUNCTION: 007dfe70 ??_GStrangleModel@sr@@UAEPAXI@Z
StrangleModel::~StrangleModel() {}

// Constructor of the Strangle spell model: builds the MagicModel base and sets the default counts, timings and the 10 degree angle
// (0.17453292 radians) of the effect.
// FUNCTION: 007dfec0 ??0StrangleModel@sr@@QAE@PAVClassData@@@Z
StrangleModel::StrangleModel(ClassData* classData) : MagicModel(classData)
{
    m_unknown108 = 1.5f;
    m_unknown10C = 0.8f;
    m_unknown110 = 0.5f;
    m_unknown11C = 5.0f;
    m_unknown100 = 5;
    m_unknown104 = 20;
    m_unknown120 = 0.17453292f;
    m_unknown114.m_low = -0.3f;
    m_unknown114.m_high = 0.0f;
}

// Creates an object of its class: gets 296 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007dff70 ?Create@StrangleModel@sr@@SAPAXW4HandlePool@@@Z
void* StrangleModel::Create(HandlePool pool) { return new (pool) StrangleModel(s_class); }

// FUNCTION: 007dffa0 ?RegisterClass@StrangleModel@sr@@SAXXZ
void StrangleModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Strangle::Model", MagicModel::s_class, kClassGroupShadowrun, 115, 10, s_versions,
                                                 Create, Strangle::s_class);
}

// Loads the settings of the Strangle magic (number 3) from the game data.
// FUNCTION: 007e00a0 ?Load@StrangleModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void StrangleModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    MagicModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_crystalModels);
        IO::Read(stream, m_unknown100);
        IO::Read(stream, m_unknown108);
        IO::Read(stream, m_unknown10C);
        IO::Read(stream, m_unknown110);
        IO::Read(stream, m_unknown11C);
        IO::Read(stream, m_unknown104);
        IO::Read(stream, m_unknown120);
        IO::Read(stream, m_unknown114);
    }
}

// Saves the settings of the Strangle magic (number 3).
// FUNCTION: 007e0180 ?Save@StrangleModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void StrangleModel::Save(IO::Stream* stream, ErrorList* errors)
{
    MagicModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_crystalModels);
        IO::Write(stream, m_unknown100);
        IO::Write(stream, m_unknown108);
        IO::Write(stream, m_unknown10C);
        IO::Write(stream, m_unknown110);
        IO::Write(stream, m_unknown11C);
        IO::Write(stream, m_unknown104);
        IO::Write(stream, m_unknown120);
        IO::Write(stream, m_unknown114);
    }
}
}
