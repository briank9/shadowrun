// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HologramModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the hologram, the false picture of a character.
// The functions are at 0x007de590-0x007de906 in the exe.
// Not here: the empty 0x007de5b0.
#include "HologramModel.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* HologramModel::s_class;

static const unsigned short s_versions[] = { 0, 4, 5, 10, 11 };   // 0x00f4c7f8

// FUNCTION: 007de590 ?UnregisterClass@HologramModel@sr@@SAXXZ
void HologramModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007de5c0 ??1HologramModel@sr@@UAE@XZ
// FUNCTION: 007de600 ??_GHologramModel@sr@@UAEPAXI@Z
HologramModel::~HologramModel() {}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007de5e0 ?SaveNewEntity@HologramModel@sr@@UAEXPAVStream@IO@@@Z
void HologramModel::SaveNewEntity(IO::Stream* stream) { Hologram::SaveNew(stream, this); }

// Loads the settings of the hologram tech (number 13) and warns when the data is too old.
// FUNCTION: 007de630 ?Load@HologramModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HologramModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TechModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (!key.IsFromVersion(10))
        {
            if (Assert_Message(L"hologram version out of date, you'll need to have and build the latest hologram models from content"))
                __debugbreak();
        }
        IO::Read(stream, m_unknownB8);
        IO::Read(stream, m_unknownC8);
        IO::Read(stream, m_unknownC4);
        IO::Read(stream, m_unknownD0);
        if (key.IsFromVersion(11))
            IO::Read(stream, m_unknownD8);
    }
}

// Saves the settings of the hologram tech (number 13).
// FUNCTION: 007de700 ?Save@HologramModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HologramModel::Save(IO::Stream* stream, ErrorList* errors)
{
    TechModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknownB8);
        IO::Write(stream, m_unknownC8);
        IO::Write(stream, m_unknownC4);
        IO::Write(stream, m_unknownD0);
        IO::Write(stream, m_unknownD8);
    }
}

// Creates the settings of the hologram tech (number 13) with their standard values.
// FUNCTION: 007de780 ??0HologramModel@sr@@QAE@PAVClassData@@@Z
HologramModel::HologramModel(ClassData* classData) : TechModel(classData)
{
    m_unknownB8 = Vec3(0.0f, 0.0f, 0.0f);
    m_unknownC8 = false;
    m_unknownC4 = 0.0f;
    m_unknownD8 = true;
}

// Creates an object of its class: gets 224 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007de7e0 ?Create@HologramModel@sr@@SAPAXW4HandlePool@@@Z
void* HologramModel::Create(HandlePool pool) { return new (pool) HologramModel(s_class); }

// FUNCTION: 007de810 ?RegisterClass@HologramModel@sr@@SAXXZ
void HologramModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Hologram::Model", TechModel::s_class, kClassGroupShadowrun, 109, 12, s_versions,
                                                 Create, Hologram::s_class);
}
}
