// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AntiMagicTechModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the anti-magic generator.
// The functions are at 0x007de2a0-0x007de585 in the exe.
// Not here: the empty 0x007de2c0.
#include "AntiMagicTechModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* AntiMagicTechModel::s_class;

static const unsigned short s_versions[] = { 0, 8 };   // 0x00f4c770

// FUNCTION: 007de2a0 ?UnregisterClass@AntiMagicTechModel@sr@@SAXXZ
void AntiMagicTechModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007de2d0 ??1AntiMagicTechModel@sr@@UAE@XZ
// FUNCTION: 007de2f0 ??_GAntiMagicTechModel@sr@@UAEPAXI@Z
AntiMagicTechModel::~AntiMagicTechModel() {}

// Creates the settings of the anti-magic tech (number 18) with their standard values.
// FUNCTION: 007de320 ??0AntiMagicTechModel@sr@@QAE@PAVClassData@@@Z
AntiMagicTechModel::AntiMagicTechModel(ClassData* classData) : TechModel(classData)
{
    m_unknownB8 = g_noResource;
    m_unknownC0 = 4;
    m_unknownC4 = 30.0f;
}

// Creates an object of its class: gets 200 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007de380 ?Create@AntiMagicTechModel@sr@@SAPAXW4HandlePool@@@Z
void* AntiMagicTechModel::Create(HandlePool pool) { return new (pool) AntiMagicTechModel(s_class); }

// FUNCTION: 007de3b0 ?RegisterClass@AntiMagicTechModel@sr@@SAXXZ
void AntiMagicTechModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::AntiMagicTech::Model", TechModel::s_class, kClassGroupShadowrun, 655, 9, s_versions,
                                                 Create, AntiMagicTech::s_class);
}

// Loads the settings of the anti-magic tech (number 18) from the game data.
// FUNCTION: 007de4b0 ?Load@AntiMagicTechModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AntiMagicTechModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TechModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(8))
        {
            IO::Read(stream, m_unknownB8);
            IO::Read(stream, m_unknownC0);
            IO::Read(stream, m_unknownC4);
        }
    }
}

// Saves the settings of the anti-magic tech (number 18).
// FUNCTION: 007de530 ?Save@AntiMagicTechModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AntiMagicTechModel::Save(IO::Stream* stream, ErrorList* errors)
{
    TechModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknownB8);
        IO::Write(stream, m_unknownC0);
        IO::Write(stream, m_unknownC4);
    }
}
}
