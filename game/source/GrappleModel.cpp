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
    m_hookModel = g_noResource;
    m_hookRechargeTime = 0.5f;
    m_range = 45.0f;
    m_hookSpeed = 30.0f;
    m_pullSpeed = 24.0f;
    m_victimPullSpeed = 12.0f;
    m_victimPullSpeedDead = 10.0f;
    m_victimPullTime = 1.0f;
    m_victimSpeedFactors = Vec3(0.4f, 0.4f, 0.4f);
    m_readyEffect = g_noResource;
    m_contactEffect = g_noResource;
    m_blockedEffect = g_noResource;
    m_fireEffect = g_noResource;
    m_attachedEffect = g_noResource;
    m_refusedEffect = g_noResource;
    m_missEffect = g_noResource;
    m_ropeEffect = g_noResource;
    m_pullEffect = g_noResource;
    m_tornEffect = g_noResource;
    m_arrivalEffect = g_noResource;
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
        IO::Read(stream, m_hookModel);
        IO::Read(stream, m_hookRechargeTime);
        IO::Read(stream, m_range);
        IO::Read(stream, m_hookSpeed);
        IO::Read(stream, m_pullSpeed);
        IO::Read(stream, m_victimPullSpeed);
        IO::Read(stream, m_victimPullSpeedDead);
        IO::Read(stream, m_victimPullTime);
        IO::Read(stream, m_victimSpeedFactors);
        IO::Read(stream, m_readyEffect);
        IO::Read(stream, m_contactEffect);
        IO::Read(stream, m_blockedEffect);
        IO::Read(stream, m_fireEffect);
        IO::Read(stream, m_attachedEffect);
        IO::Read(stream, m_refusedEffect);
        IO::Read(stream, m_missEffect);
        IO::Read(stream, m_ropeEffect);
        IO::Read(stream, m_pullEffect);
        IO::Read(stream, m_tornEffect);
        IO::Read(stream, m_arrivalEffect);
        IO::Read(stream, m_blockingMaterials);
        IO::Read(stream, m_ignoredMaterials);
    }
}

// FUNCTION: 007e2780 ?Save@GrappleModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void GrappleModel::Save(IO::Stream* stream, ErrorList* errors)
{
    TechModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_hookModel);
        IO::Write(stream, m_hookRechargeTime);
        IO::Write(stream, m_range);
        IO::Write(stream, m_hookSpeed);
        IO::Write(stream, m_pullSpeed);
        IO::Write(stream, m_victimPullSpeed);
        IO::Write(stream, m_victimPullSpeedDead);
        IO::Write(stream, m_victimPullTime);
        IO::Write(stream, m_victimSpeedFactors);
        IO::Write(stream, m_readyEffect);
        IO::Write(stream, m_contactEffect);
        IO::Write(stream, m_blockedEffect);
        IO::Write(stream, m_fireEffect);
        IO::Write(stream, m_attachedEffect);
        IO::Write(stream, m_refusedEffect);
        IO::Write(stream, m_missEffect);
        IO::Write(stream, m_ropeEffect);
        IO::Write(stream, m_pullEffect);
        IO::Write(stream, m_tornEffect);
        IO::Write(stream, m_arrivalEffect);
        IO::Write(stream, m_blockingMaterials);
        IO::Write(stream, m_ignoredMaterials);
    }
}
}
