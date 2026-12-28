// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HearingModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the enhanced hearing.
// The functions are at 0x007e0520-0x007e07d5 in the exe.
// Not here: the empty 0x007e0540.
#include "HearingModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* HearingModel::s_class;

static const unsigned short s_versions[] = { 0, 8 };   // 0x00f4cbf8

// FUNCTION: 007e0520 ?UnregisterClass@HearingModel@sr@@SAXXZ
void HearingModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007e0550 ??1HearingModel@sr@@UAE@XZ
// FUNCTION: 007e0570 ??_GHearingModel@sr@@UAEPAXI@Z
HearingModel::~HearingModel() {}

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 007e05a0 ??0HearingModel@sr@@QAE@PAVClassData@@@Z
HearingModel::HearingModel(ClassData* classData) : TechModel(classData) {}

// Creates an object of the class sr::HearingModel: gets 208 bytes and a handle, then runs the constructor with the class data; returns
// null when there is no memory.
// FUNCTION: 007e05c0 ?Create@HearingModel@sr@@SAPAXW4HandlePool@@@Z
void* HearingModel::Create(HandlePool pool) { return new (pool) HearingModel(s_class); }

// FUNCTION: 007e0600 ?RegisterClass@HearingModel@sr@@SAXXZ
void HearingModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Hearing::Model", TechModel::s_class, kClassGroupShadowrun, 146, 9, s_versions,
                                                 Create, Hearing::s_class);
}

// Loads the settings of the hearing tech (number 15) from the game data.
// FUNCTION: 007e0700 ?Load@HearingModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HearingModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TechModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknownB8);
        if (key.IsFromVersion(8))
        {
            IO::Read(stream, m_unknownBC);
            IO::Read(stream, m_unknownC8);
        }
    }
}

// Saves the settings of the hearing tech (number 15).
// FUNCTION: 007e0780 ?Save@HearingModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HearingModel::Save(IO::Stream* stream, ErrorList* errors)
{
    TechModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknownB8);
        IO::Write(stream, m_unknownBC);
        IO::Write(stream, m_unknownC8);
    }
}
}
