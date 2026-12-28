// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrMissionCTF.cpp - the name is ours, the exe does not give the original one away.
// The data of a map for the mode CTF, with the effects at the goal. The functions are at 0x008b55a0-0x008b62d9 in the exe.
#include "GameMemory.h"
#include "SrMissionCTF.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrMissionEffect.h"
#include "Stream.h"
#include "World.h"

namespace sr
{
NodeClassData* srMissionCTF::s_class;

static const unsigned short s_versions[] = { 0, 3, 4, 14, 20 };        // 0x00f5b2a8

// FUNCTION: 008b55a0 ?UnregisterClass@srMissionCTF@sr@@SAXXZ
void srMissionCTF::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008b55d0 ??1srMissionCTF@sr@@UAE@XZ
srMissionCTF::~srMissionCTF()
{
    m_areas1[0]->Release();
    m_areas1[1]->Release();
}

// FUNCTION: 008b5650 ??_GsrMissionCTF@sr@@UAEPAXI@Z

// FUNCTION: 008b5680 ??0srMissionCTF@sr@@QAE@PAVClassData@@@Z
srMissionCTF::srMissionCTF(ClassData* classData) : srMission(classData)
{
    m_artifactPlace = Vec3::Origin();
    m_goal = Vec3::Origin();
    m_orders[0] = 0;
    m_orders[1] = 0;
    m_orders[2] = 0;
}

// FUNCTION: 008b57b0 ?Load@srMissionCTF@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srMissionCTF::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srMission::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_artifact);
        IO::ReadValue(stream, m_artifactPlace);
        m_areas1[0] = (gaia::AreaOfOperation*)CreateFromStream(stream, errors, (HandlePool)4, gaia::AreaOfOperation::s_class);
        if (key.IsFromVersion(14))
            m_areas1[1] = (gaia::AreaOfOperation*)CreateFromStream(stream, errors, (HandlePool)4, gaia::AreaOfOperation::s_class);
        else
            m_areas1[1] = (gaia::AreaOfOperation*)gaia::AreaOfOperation::Create((HandlePool)4);
        if (key.IsFromVersion(20))
        {
            IO::ReadValue(stream, m_effectIds[kEffectCarried]);
            IO::ReadValue(stream, m_effectIds[kEffectFree]);
            IO::ReadValue(stream, m_effectIds[kEffectInGoal]);
            IO::ReadValue(stream, m_goal);
        }
    }
}

// FUNCTION: 008b58c0 ?Save@srMissionCTF@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srMissionCTF::Save(IO::Stream* stream, ErrorList* errors)
{
    srMission::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_artifact);
        IO::WriteValue(stream, m_artifactPlace);
        m_areas1[0]->SaveWithLength(stream, errors);
        m_areas1[1]->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_effectIds[kEffectCarried]);
        IO::WriteValue(stream, m_effectIds[kEffectFree]);
        IO::WriteValue(stream, m_effectIds[kEffectInGoal]);
        IO::WriteValue(stream, m_goal);
    }
}

// Sets up an effect that was ordered and notes that it is there now.
// FUNCTION: 008b5970 ?OnEffectCreated@srMissionCTF@sr@@CA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
bool srMissionCTF::OnEffectCreated(Adept::OrderForm* order, Node* object, void* context)
{
    srMissionCTF* mission = (srMissionCTF*)context;
    bool result = CreateSrEvent((OrderFormsrEvent*)order, (srEvent*)object, context);
    if (order == mission->m_orders[kEffectCarried])
    {
        mission->m_effects[kEffectCarried] = (PixelStorm::Event*)object;
        mission->m_orders[kEffectCarried] = 0;
    }
    else if (order == mission->m_orders[kEffectFree])
    {
        mission->m_effects[kEffectFree] = (PixelStorm::Event*)object;
        mission->m_orders[kEffectFree] = 0;
    }
    else if (order == mission->m_orders[kEffectInGoal])
    {
        mission->m_effects[kEffectInGoal] = (PixelStorm::Event*)object;
        mission->m_orders[kEffectInGoal] = 0;
    }
    return result;
}

// While nobody carries the artifact. One that lies away from its home looks as if it is carried.
// FUNCTION: 008b5a20 ?ShowArtifactFree@srMissionCTF@sr@@UAEX_N@Z
void srMissionCTF::ShowArtifactFree(bool isAtHome)
{
    if (!isAtHome)
    {
        TeamId team(0);
        ShowArtifactCarried(team);
        return;
    }
    if (m_effects[kEffectFree].Get() == 0 && m_orders[kEffectFree] == 0 && m_effectIds[kEffectFree] != g_noResource)
    {
        Matrix4x3 place;
        SetIdentity(place);
        place.position = m_goal;
        m_orders[kEffectFree] =
            new OrderFormsrEvent(m_effectIds[kEffectFree], MaterialId(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        m_orders[kEffectFree]->SetAttachments((Node*)g_physicsWorld->m_mainCell.Get(), 0, 0, 0, 0, 0, 0, true, 0);
        SetTeam(m_orders[kEffectFree], TeamId::kNoTeam);
        m_orders[kEffectFree]->m_callback = OnEffectCreated;
        m_orders[kEffectFree]->m_context = this;
        m_orders[kEffectFree]->Submit();
    }
    StopEffectByCall(m_effects[kEffectCarried]);
    StopEffectByCall(m_effects[kEffectInGoal]);
}

// While a player carries the artifact.
// FUNCTION: 008b5c60 ?ShowArtifactCarried@srMissionCTF@sr@@UAEXABUTeamId@@@Z
void srMissionCTF::ShowArtifactCarried(const TeamId& team)
{
    if (m_effects[kEffectCarried].LookUp() == 0 && m_orders[kEffectCarried] == 0 && m_effectIds[kEffectCarried] != g_noResource)
    {
        Matrix4x3 place;
        SetIdentity(place);
        place.position = m_goal;
        m_orders[kEffectCarried] =
            new OrderFormsrEvent(m_effectIds[kEffectCarried], MaterialId(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        m_orders[kEffectCarried]->SetAttachments((Node*)g_physicsWorld->m_mainCell.Get(), 0, 0, 0, 0, 0, 0, true, 0);
        SetTeam(m_orders[kEffectCarried], TeamId::kNoTeam);
        m_orders[kEffectCarried]->m_callback = OnEffectCreated;
        m_orders[kEffectCarried]->m_context = this;
        m_orders[kEffectCarried]->Submit();
    }
    StopEffect(m_effects[kEffectFree]);
    StopEffect(m_effects[kEffectInGoal]);
}

// While he stands in the goal.
// FUNCTION: 008b5f00 ?ShowCarrierInGoal@srMissionCTF@sr@@UAEXABUTeamId@@@Z
void srMissionCTF::ShowCarrierInGoal(const TeamId& team)
{
    if (m_effects[kEffectInGoal].LookUp() == 0 && m_orders[kEffectInGoal] == 0 && m_effectIds[kEffectInGoal] != g_noResource)
    {
        Matrix4x3 place;
        SetIdentity(place);
        place.position = m_goal;
        m_orders[kEffectInGoal] =
            new OrderFormsrEvent(m_effectIds[kEffectInGoal], MaterialId(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        m_orders[kEffectInGoal]->SetAttachments((Node*)g_physicsWorld->m_mainCell.Get(), 0, 0, 0, 0, 0, 0, true, 0);
        SetTeam(m_orders[kEffectInGoal], TeamId::kNoTeam);
        m_orders[kEffectInGoal]->m_callback = OnEffectCreated;
        m_orders[kEffectInGoal]->m_context = this;
        m_orders[kEffectInGoal]->Submit();
    }
    StopEffect(m_effects[kEffectCarried]);
    StopEffect(m_effects[kEffectFree]);
}

// FUNCTION: 008b61a0 ?Create@srMissionCTF@sr@@SAPAXW4HandlePool@@@Z
void* srMissionCTF::Create(HandlePool pool) { return new (pool) srMissionCTF(s_class); }

// FUNCTION: 008b61d0 ?RegisterClass@srMissionCTF@sr@@SAXXZ
void srMissionCTF::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srMissionCTF", srMission::s_class, kClassGroupShadowrun, 164, 22, s_versions, Create);
}
}
