// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrMissionExtraction.cpp - the name is ours, the exe does not give the original one away.
// The data of a map for the mode Extraction, with the effects at the two exits. The functions are at 0x008b41c0-0x008b559d in the exe.
#include "GameMemory.h"
#include "SrMissionExtraction.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrMissionEffect.h"
#include "Stream.h"
#include "World.h"

namespace sr
{
NodeClassData* srMissionExtraction::s_class;

static const unsigned short s_versions[] = { 0, 12, 18 };              // 0x00f5b1f8

// FUNCTION: 008b41c0 ?UnregisterClass@srMissionExtraction@sr@@SAXXZ
void srMissionExtraction::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008b41f0 ??1srMissionExtraction@sr@@UAE@XZ
srMissionExtraction::~srMissionExtraction()
{
    m_areas1[0]->Release();
    m_areas1[1]->Release();
    m_areas1[2]->Release();
}

// FUNCTION: 008b4290 ??_GsrMissionExtraction@sr@@UAEPAXI@Z

// FUNCTION: 008b42c0 ??0srMissionExtraction@sr@@QAE@PAVClassData@@@Z
srMissionExtraction::srMissionExtraction(ClassData* classData) : srMission(classData)
{
    m_artifactPlace = Vec3::Origin();
    m_exits[0] = Vec3::Origin();
    m_exits[1] = Vec3::Origin();
    m_orders[0][0] = 0;
    m_orders[0][1] = 0;
    m_orders[1][0] = 0;
    m_orders[1][1] = 0;
    m_orders[2][0] = 0;
    m_orders[2][1] = 0;
}

// FUNCTION: 008b4490 ?Load@srMissionExtraction@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srMissionExtraction::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srMission::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_artifact);
        m_areas1[0] = (gaia::AreaOfOperation*)CreateFromStream(stream, errors, (HandlePool)4, gaia::AreaOfOperation::s_class);
        m_areas1[1] = (gaia::AreaOfOperation*)CreateFromStream(stream, errors, (HandlePool)4, gaia::AreaOfOperation::s_class);
        IO::ReadValue(stream, m_artifactPlace);
        if (key.IsFromVersion(12))
            m_areas1[2] = (gaia::AreaOfOperation*)CreateFromStream(stream, errors, (HandlePool)4, gaia::AreaOfOperation::s_class);
        else
            m_areas1[2] = (gaia::AreaOfOperation*)gaia::AreaOfOperation::Create((HandlePool)4);
        if (key.IsFromVersion(18))
        {
            IO::ReadValue(stream, m_effectIds[kEffectCarried][0]);
            IO::ReadValue(stream, m_effectIds[kEffectFree][0]);
            IO::ReadValue(stream, m_effectIds[kEffectInGoal][0]);
            IO::ReadValue(stream, m_exits[0]);
            IO::ReadValue(stream, m_effectIds[kEffectCarried][1]);
            IO::ReadValue(stream, m_effectIds[kEffectFree][1]);
            IO::ReadValue(stream, m_effectIds[kEffectInGoal][1]);
            IO::ReadValue(stream, m_exits[1]);
        }
    }
}

// FUNCTION: 008b4600 ?Save@srMissionExtraction@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srMissionExtraction::Save(IO::Stream* stream, ErrorList* errors)
{
    srMission::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_artifact);
        m_areas1[0]->SaveWithLength(stream, errors);
        m_areas1[1]->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_artifactPlace);
        m_areas1[2]->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_effectIds[kEffectCarried][0]);
        IO::WriteValue(stream, m_effectIds[kEffectFree][0]);
        IO::WriteValue(stream, m_effectIds[kEffectInGoal][0]);
        IO::WriteValue(stream, m_exits[0]);
        IO::WriteValue(stream, m_effectIds[kEffectCarried][1]);
        IO::WriteValue(stream, m_effectIds[kEffectFree][1]);
        IO::WriteValue(stream, m_effectIds[kEffectInGoal][1]);
        IO::WriteValue(stream, m_exits[1]);
    }
}

// Sets up an effect that was ordered and notes that it is there now.
// FUNCTION: 008b4700 ?OnEffectCreated@srMissionExtraction@sr@@CA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
bool srMissionExtraction::OnEffectCreated(Adept::OrderForm* order, Node* object, void* context)
{
    srMissionExtraction* mission = (srMissionExtraction*)context;
    bool result = CreateSrEvent((OrderFormsrEvent*)order, (srEvent*)object, context);
    for (int i = 0; i < kNumEffects * 2; i++)
    {
        if (order == mission->m_orders[0][i])
        {
            mission->m_effects[0][i] = (PixelStorm::Event*)object;
            mission->m_orders[0][i] = 0;
        }
    }
    return result;
}

// While nobody carries the artifact.
// FUNCTION: 008b4800 ?ShowArtifactFree@srMissionExtraction@sr@@UAEX_N@Z
void srMissionExtraction::ShowArtifactFree(bool isAtHome)
{
    for (int i = 0; i < 2; i++)
    {
        if (m_effects[kEffectFree][i].LookUp() == 0 && m_orders[kEffectFree][i] == 0 && m_effectIds[kEffectFree][i] != g_noResource)
        {
            Matrix4x3 place;
            place.SetPlace(m_exits[i]);
            m_orders[kEffectFree][i] =
                new OrderFormsrEvent(m_effectIds[kEffectFree][i], MaterialId(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
            m_orders[kEffectFree][i]->SetAttachments((Node*)g_physicsWorld->GetMainCell().LookUp(), 0, 0, 0, 0, 0, 0, true, 0);
            SetTeam(m_orders[kEffectFree][i], TeamId::kNoTeam);
            m_orders[kEffectFree][i]->m_callback = OnEffectCreated;
            m_orders[kEffectFree][i]->m_context = this;
            m_orders[kEffectFree][i]->Submit();
        }
    }
    for (int i = 0; i < 2; i++)
    {
        StopEffect(m_effects[kEffectCarried][i]);
        StopEffect(m_effects[kEffectInGoal][i]);
    }
}

// While a player of the attackers carries the artifact: the exit is his, the other one looks as before.
// FUNCTION: 008b4b30 ?ShowArtifactCarried@srMissionExtraction@sr@@UAEXABUTeamId@@@Z
void srMissionExtraction::ShowArtifactCarried(const TeamId& exit)
{
    unsigned i = exit.m_value;
    if (i > 1)
        return;
    if (m_effects[kEffectCarried][i].Get() == 0 && m_orders[kEffectCarried][i] == 0 && m_effectIds[kEffectCarried][i] != g_noResource)
    {
        Matrix4x3 place;
        SetIdentity(place);
        place.position = m_exits[i];
        m_orders[kEffectCarried][i] =
            new OrderFormsrEvent(m_effectIds[kEffectCarried][i], MaterialId(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        m_orders[kEffectCarried][i]->SetAttachments((Node*)g_physicsWorld->m_mainCell.Get(), 0, 0, 0, 0, 0, 0, true, 0);
        SetTeam(m_orders[kEffectCarried][i], TeamId::kNoTeam);
        m_orders[kEffectCarried][i]->m_callback = OnEffectCreated;
        m_orders[kEffectCarried][i]->m_context = this;
        m_orders[kEffectCarried][i]->Submit();
    }
    if (m_effects[kEffectFree][1 - i].Get() == 0 && m_orders[kEffectFree][1 - i] == 0 && m_effectIds[kEffectFree][1 - i] != g_noResource)
    {
        Matrix4x3 place;
        SetIdentity(place);
        place.position = m_exits[1 - i];
        m_orders[kEffectFree][1 - i] =
            new OrderFormsrEvent(m_effectIds[kEffectFree][1 - i], MaterialId(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        m_orders[kEffectFree][1 - i]->SetAttachments((Node*)g_physicsWorld->m_mainCell.Get(), 0, 0, 0, 0, 0, 0, true, 0);
        SetTeam(m_orders[kEffectFree][1 - i], TeamId::kNoTeam);
        m_orders[kEffectFree][1 - i]->m_callback = OnEffectCreated;
        m_orders[kEffectFree][1 - i]->m_context = this;
        m_orders[kEffectFree][1 - i]->Submit();
    }
    for (int k = 0; k < 2; k++)
        StopEffect(m_effects[kEffectInGoal][k]);
    StopEffect(m_effects[kEffectCarried][1 - i]);
    StopEffect(m_effects[kEffectFree][i]);
}

// While he stands in the exit.
// FUNCTION: 008b4fd0 ?ShowCarrierInGoal@srMissionExtraction@sr@@UAEXABUTeamId@@@Z
void srMissionExtraction::ShowCarrierInGoal(const TeamId& exit)
{
    unsigned i = exit.m_value;
    if (i > 1)
        return;
    if (m_effects[kEffectInGoal][i].Get() == 0 && m_orders[kEffectInGoal][i] == 0 && m_effectIds[kEffectInGoal][i] != g_noResource)
    {
        Matrix4x3 place;
        SetIdentity(place);
        place.position = m_exits[i];
        m_orders[kEffectInGoal][i] =
            new OrderFormsrEvent(m_effectIds[kEffectInGoal][i], MaterialId(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        m_orders[kEffectInGoal][i]->SetAttachments((Node*)g_physicsWorld->m_mainCell.Get(), 0, 0, 0, 0, 0, 0, true, 0);
        SetTeam(m_orders[kEffectInGoal][i], TeamId::kNoTeam);
        m_orders[kEffectInGoal][i]->m_callback = OnEffectCreated;
        m_orders[kEffectInGoal][i]->m_context = this;
        m_orders[kEffectInGoal][i]->Submit();
    }
    if (m_effects[kEffectFree][1 - i].Get() == 0 && m_orders[kEffectFree][1 - i] == 0 && m_effectIds[kEffectFree][1 - i] != g_noResource)
    {
        Matrix4x3 place;
        SetIdentity(place);
        place.position = m_exits[1 - i];
        m_orders[kEffectFree][1 - i] =
            new OrderFormsrEvent(m_effectIds[kEffectFree][1 - i], MaterialId(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        m_orders[kEffectFree][1 - i]->SetAttachments((Node*)g_physicsWorld->m_mainCell.Get(), 0, 0, 0, 0, 0, 0, true, 0);
        SetTeam(m_orders[kEffectFree][1 - i], TeamId::kNoTeam);
        m_orders[kEffectFree][1 - i]->m_callback = OnEffectCreated;
        m_orders[kEffectFree][1 - i]->m_context = this;
        m_orders[kEffectFree][1 - i]->Submit();
    }
    for (int k = 0; k < 2; k++)
        StopEffect(m_effects[kEffectCarried][k]);
    StopEffect(m_effects[kEffectInGoal][1 - i]);
    StopEffect(m_effects[kEffectFree][i]);
}

// FUNCTION: 008b5470 ?Create@srMissionExtraction@sr@@SAPAXW4HandlePool@@@Z
void* srMissionExtraction::Create(HandlePool pool) { return new (pool) srMissionExtraction(s_class); }

// FUNCTION: 008b54a0 ?RegisterClass@srMissionExtraction@sr@@SAXXZ
void srMissionExtraction::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srMissionExtraction", srMission::s_class, kClassGroupShadowrun, 538, 20, s_versions, Create);
}
}

