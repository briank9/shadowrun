// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GliderModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the glider.
// The functions are at 0x007e1c10-0x007e213e in the exe.
// Not here: the empty 0x007e1c30.
#include "GliderModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* GliderModel::s_class;

static const unsigned short s_versions[] = { 0, 3, 5, 7 };   // 0x00f4cdf8

// FUNCTION: 007e1c10 ?UnregisterClass@GliderModel@sr@@SAXXZ
void GliderModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007e1c40 ??1GliderModel@sr@@UAE@XZ
// FUNCTION: 007e1c80 ??_GGliderModel@sr@@UAEPAXI@Z
GliderModel::~GliderModel() {}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007e1c60 ?SaveNewEntity@GliderModel@sr@@UAEXPAVStream@IO@@@Z
void GliderModel::SaveNewEntity(IO::Stream* stream) { Glider::SaveNew(stream, this); }

// Creates the settings of the glider tech (number 11) with their standard values.
// FUNCTION: 007e1cb0 ??0GliderModel@sr@@QAE@PAVClassData@@@Z
GliderModel::GliderModel(ClassData* classData) : TechModel(classData)
{
    m_unknownBC = 8.0f;
    m_unknownC0[0] = 1.0f;
    m_unknownC0[1] = 0.8f;
    m_unknownC0[2] = 0.8f;
    m_unknownCC = 6.0f;
    m_unknownD0 = 0.15f;
    m_unknownD4 = 0.015f;
    m_unknownB8 = 8.0f;
    m_unknownE0 = -5.0f;
    m_unknownDC = 0.0f;
    m_unknownD8 = 0.15f;
    m_unknownE4 = 2;
    m_unknownE8 = 0.2f;
    m_wingModel = g_noResource;
}

// Creates an object of its class: gets 248 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007e1da0 ?Create@GliderModel@sr@@SAPAXW4HandlePool@@@Z
void* GliderModel::Create(HandlePool pool) { return new (pool) GliderModel(s_class); }

// FUNCTION: 007e1dd0 ?RegisterClass@GliderModel@sr@@SAXXZ
void GliderModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Glider::Model", TechModel::s_class, kClassGroupShadowrun, 72, 11, s_versions,
                                                 Create, Glider::s_class);
}

// Loads the settings of the glider tech (number 11) from the game data.
// FUNCTION: 007e1ed0 ?Load@GliderModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void GliderModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TechModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknownBC);
        for (int i = 0; i < 3; i++)
            IO::Read(stream, m_unknownC0[i]);
        IO::Read(stream, m_unknownCC);
        IO::Read(stream, m_unknownD0);
        IO::Read(stream, m_unknownD4);
        IO::Read(stream, m_unknownB8);
        IO::Read(stream, m_unknownD8);
        IO::Read(stream, m_unknownDC);
        if (!key.IsFromVersion(3))
        {
            float unused;
            IO::Read(stream, unused);
        }
        else
        {
            IO::Read(stream, m_unknownE0);
        }
        if (key.IsFromVersion(5))
        {
            IO::Read(stream, m_unknownE4);
            IO::Read(stream, m_unknownE8);
        }
        if (key.IsFromVersion(7))
            IO::Read(stream, m_wingModel);
    }
}

// Saves the settings of the glider tech (number 11).
// FUNCTION: 007e2030 ?Save@GliderModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GliderModel::Save(IO::Stream* stream, ErrorList* errors)
{
    TechModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknownBC);
        for (int i = 0; i < 3; i++)
            IO::Write(stream, m_unknownC0[i]);
        IO::Write(stream, m_unknownCC);
        IO::Write(stream, m_unknownD0);
        IO::Write(stream, m_unknownD4);
        IO::Write(stream, m_unknownB8);
        IO::Write(stream, m_unknownD8);
        IO::Write(stream, m_unknownDC);
        IO::Write(stream, m_unknownE0);
        IO::Write(stream, m_unknownE4);
        IO::Write(stream, m_unknownE8);
        IO::Write(stream, m_wingModel);
    }
}
}
