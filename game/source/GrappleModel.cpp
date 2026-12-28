// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GrappleModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the grappling hook.
// The functions are at 0x007e2140-0x007e2929 in the exe.
// Not here: the empty 0x007e2160.
#include "GrappleModel.h"
#include "ErrorList.h"
#include "SrAbilities.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* GrappleModel::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f4ce74

// FUNCTION: 007e2140 ?UnregisterClass@GrappleModel@sr@@SAXXZ
void GrappleModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007e2170 ??1GrappleModel@sr@@UAE@XZ
// FUNCTION: 007e21c0 ??_GGrappleModel@sr@@UAEPAXI@Z
GrappleModel::~GrappleModel() {}

// FUNCTION: 007e2220 ??0GrappleModel@sr@@QAE@PAVClassData@@@Z
GrappleModel::GrappleModel(ClassData* classData) : TechModel(classData)
{
    m_unknownB8 = g_noResource;
    m_unknownC0 = 0.5f;
    m_unknownC4 = 45.0f;
    m_unknownC8 = 30.0f;
    m_unknownCC = 24.0f;
    m_unknownD0 = 12.0f;
    m_unknownD4 = 10.0f;
    m_unknownD8 = 1.0f;
    m_unknownDC = Vec3(0.4f, 0.4f, 0.4f);
    m_unknownE8 = g_noResource;
    m_unknownF0 = g_noResource;
    m_unknownF8 = g_noResource;
    m_unknown100 = g_noResource;
    m_unknown108 = g_noResource;
    m_unknown110 = g_noResource;
    m_unknown118 = g_noResource;
    m_unknown120 = g_noResource;
    m_unknown128 = g_noResource;
    m_unknown130 = g_noResource;
    m_unknown138 = g_noResource;
}

// FUNCTION: 007e2490 ?Create@GrappleModel@sr@@SAPAXW4HandlePool@@@Z
void* GrappleModel::Create(HandlePool pool) { return new (pool) GrappleModel(s_class); }

// FUNCTION: 007e24c0 ?RegisterClass@GrappleModel@sr@@SAXXZ
void GrappleModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Grapple::Model", TechModel::s_class, kClassGroupShadowrun, 260, 8,
                                                 s_versions, Create, Grapple::s_class);
}

// FUNCTION: 007e25c0 ?Load@GrappleModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void GrappleModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TechModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknownB8);
        IO::Read(stream, m_unknownC0);
        IO::Read(stream, m_unknownC4);
        IO::Read(stream, m_unknownC8);
        IO::Read(stream, m_unknownCC);
        IO::Read(stream, m_unknownD0);
        IO::Read(stream, m_unknownD4);
        IO::Read(stream, m_unknownD8);
        IO::Read(stream, m_unknownDC);
        IO::Read(stream, m_unknownE8);
        IO::Read(stream, m_unknownF0);
        IO::Read(stream, m_unknownF8);
        IO::Read(stream, m_unknown100);
        IO::Read(stream, m_unknown108);
        IO::Read(stream, m_unknown110);
        IO::Read(stream, m_unknown118);
        IO::Read(stream, m_unknown120);
        IO::Read(stream, m_unknown128);
        IO::Read(stream, m_unknown130);
        IO::Read(stream, m_unknown138);
        IO::Read(stream, m_unknown140);
        IO::Read(stream, m_unknown148);
    }
}

// FUNCTION: 007e2780 ?Save@GrappleModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GrappleModel::Save(IO::Stream* stream, ErrorList* errors)
{
    TechModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknownB8);
        IO::Write(stream, m_unknownC0);
        IO::Write(stream, m_unknownC4);
        IO::Write(stream, m_unknownC8);
        IO::Write(stream, m_unknownCC);
        IO::Write(stream, m_unknownD0);
        IO::Write(stream, m_unknownD4);
        IO::Write(stream, m_unknownD8);
        IO::Write(stream, m_unknownDC);
        IO::Write(stream, m_unknownE8);
        IO::Write(stream, m_unknownF0);
        IO::Write(stream, m_unknownF8);
        IO::Write(stream, m_unknown100);
        IO::Write(stream, m_unknown108);
        IO::Write(stream, m_unknown110);
        IO::Write(stream, m_unknown118);
        IO::Write(stream, m_unknown120);
        IO::Write(stream, m_unknown128);
        IO::Write(stream, m_unknown130);
        IO::Write(stream, m_unknown138);
        IO::Write(stream, m_unknown140);
        IO::Write(stream, m_unknown148);
    }
}
}
