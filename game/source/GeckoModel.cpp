// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GeckoModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the gecko tech, with which a character holds on to walls.
// The functions are at 0x007e2930-0x007e2c96 in the exe.
// Not here: the empty 0x007e2950.
#include "GeckoModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* GeckoModel::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f4cef0

// FUNCTION: 007e2930 ?UnregisterClass@GeckoModel@sr@@SAXXZ
void GeckoModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007e2960 ??1GeckoModel@sr@@UAE@XZ
// FUNCTION: 007e29a0 ??_GGeckoModel@sr@@UAEPAXI@Z
GeckoModel::~GeckoModel() {}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007e2980 ?SaveNewEntity@GeckoModel@sr@@UAEXPAVStream@IO@@@Z
void GeckoModel::SaveNewEntity(IO::Stream* stream) { Gecko::SaveNew(stream, this); }

// Creates an object of the class sr::GeckoModel: runs the constructor of sr::Tech::Model and sets the start values of its 7 fields.
// FUNCTION: 007e29d0 ??0GeckoModel@sr@@QAE@PAVClassData@@@Z
GeckoModel::GeckoModel(ClassData* classData) : TechModel(classData),
    m_unknownB8(2.25f, 0.0f, 3.0f), m_unknownC4(2.25f, 0.0f, 3.0f), m_unknownD0(15.0f)
{
}

// Creates the settings of the minion Gecko (0xd8 bytes) in the given memory pool.
// FUNCTION: 007e2a40 ?Create@GeckoModel@sr@@SAPAXW4HandlePool@@@Z
void* GeckoModel::Create(HandlePool pool) { return new (pool) GeckoModel(s_class); }

// FUNCTION: 007e2ad0 ?RegisterClass@GeckoModel@sr@@SAXXZ
void GeckoModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Gecko::Model", TechModel::s_class, kClassGroupShadowrun, 69, 8, s_versions,
                                                 Create, Gecko::s_class);
}

// Loads the settings of the gecko tech (number 10), for holding on to walls from the game data.
// FUNCTION: 007e2bd0 ?Load@GeckoModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void GeckoModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TechModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknownB8);
        IO::Read(stream, m_unknownC4);
        IO::Read(stream, m_unknownD0);
    }
}

// Saves the settings of the gecko tech (number 10), for holding on to walls.
// FUNCTION: 007e2c40 ?Save@GeckoModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GeckoModel::Save(IO::Stream* stream, ErrorList* errors)
{
    TechModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknownB8);
        IO::Write(stream, m_unknownC4);
        IO::Write(stream, m_unknownD0);
    }
}
}
