// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Migrate.cpp - the name is ours, the exe does not give the original one away.
// The state of a character that walks to the area in which its squad has to stay. The functions are at
// 0x00598090-0x00599d2a in the exe.
#include "AIMap.h"
#include "AIMovement.h"
#include "State_Migrate.h"
#include "Application.h"
#include "GaiaMission.h"
#include "AIGroups.h"
#include "ErrorList.h"
#include "MoverAI.h"
#include "WorldAI.h"

bool Angle_AreWithinTolerance(const float* a, const float* b, float tolerance);   // 0x00bc21c0

namespace gaia
{
Adept::ReceiverClassData* State_Migrate::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f2a820
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x010f37e4
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Migrate::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Migrate::OnNoPath },
};

// FUNCTION: 00598090 ?UnregisterClass@State_Migrate@gaia@@SAXXZ
void State_Migrate::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the AI state for walking to a new place.
// FUNCTION: 005980b0 ??0State_Migrate@gaia@@QAE@PAVClassData@@@Z
State_Migrate::State_Migrate(ClassData* classData) : State(classData)
{
    m_controlMode = 1;
    m_priority = 2;
    m_unknown2C = 2000.0f;
}

// FUNCTION: 005980f0 ??1State_Migrate@gaia@@UAE@XZ
// FUNCTION: 00598800 ??_GState_Migrate@gaia@@UAEPAXI@Z
State_Migrate::~State_Migrate() {}

// FUNCTION: 00598100 ?OnReachedDestination@State_Migrate@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Migrate::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00598110 ?OnNoPath@State_Migrate@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Migrate::OnNoPath(const Adept::ReceiverMessage* message) {}

// FUNCTION: 005987b0 ?Create@State_Migrate@gaia@@SAPAXW4HandlePool@@@Z
void* State_Migrate::Create(HandlePool pool) { return new (pool) State_Migrate(s_class); }

// FUNCTION: 00598830 ?Load@State_Migrate@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Migrate::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00598860 ?Save@State_Migrate@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Migrate::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00598be0 ?RegisterClass@State_Migrate@gaia@@SAXXZ
void State_Migrate::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::State_Migrate", State::s_class, kClassGroupGaia, 76, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Ends the walk of a character to its assigned area.
// FUNCTION: 00598ce0 ?Leave@State_Migrate@gaia@@UAEXXZ
void State_Migrate::Leave()
{
    State::Leave();
    m_owner.LookUp()->SetUnknown159(true);
}

// Rates the distance to an area: the farther away, the stronger the wish to go there.
// FUNCTION: 00598d40 ?RateDistance@State_Migrate@gaia@@AAEMPAVAreaOfOperation@2@HUPathFlags@2@UVec3@@@Z
float State_Migrate::RateDistance(AreaOfOperation* area, int size, PathFlags flags, Vec3 place)
{
    if (!area)
        return 0.0f;
    Vec3 offset = area->GetFirstCenter() - place;
    float distance = sqrtf(offset.y * offset.y + offset.x * offset.x + offset.z * offset.z) - area->GetLargestExtent().Length() * 0.5;
    if (distance < 20.0f)
        return 0.5f;
    if (distance < 40.0f)
        return 1.0f;
    if (distance < 80.0f)
        return 1.5f;
    return 2.0f;
}

// Rates how much a character wants to go to its assigned area; nothing when it is there already or fights.
// FUNCTION: 005990a0 ?GetDesire@State_Migrate@gaia@@UAENXZ
double State_Migrate::GetDesire()
{
    MoverAI* owner = (MoverAI*)m_owner.LookUp();
    if (owner->GetEmotion()->GetMood() != 4)
    {
        Platoon* platoon = owner->GetPlatoon().Get();
        if (platoon && platoon->Vf80())
        {
            Vec3 place;
            float radius;
            bool isSet = false;
            platoon->Vf81(&place, &radius, &isSet);
            if (isSet)
                return 0.0f;
        }
        Threat* target = owner->GetVisibleEnemyTarget();
        if (target && target->Vf0A() && target->SeesOwner())
            return 0.0f;
        if (owner->GetStimulus()->WasHurtWithin(5.0f) && owner->GetMovement()->IsPathReady() && target && target->GetOwnerOffset().m_distanceSquared < 100.0)
        {
            float yaw = target->GetOwnerOffset().GetAngles().yaw;
            float ownYaw = owner->GetMovement()->m_direction.y;
            if (Angle_AreWithinTolerance(&ownYaw, &yaw, 0.7853982f))
                return 0.0f;
        }
        if (owner->GetEntity()->m_unknown17F)
        {
            const Matrix4x3& transform = owner->GetTransform();
            if (g_worldAI->IsTreeNear(((gaiaMission*)g_mission)->FindAreaAt(transform.position, 0.0f, 0)))
                return 0.0f;
        }
        AreaOfOperation* area = owner->GetCurrentArea();
        if (area)
        {
            if (owner->GetMovement()->IsPathReady() && !m_isActive)
            {
                const AIMap::Cell& start = owner->GetMovement()->GetStart();
                if (area->Contains(start.m_place, owner->Vf57()))
                    return 0.0f;
            }
            const Matrix4x3& transform = owner->GetTransform();
            if (!area->Contains(transform.position, owner->Vf57()))
            {
                float factor = 1.0f;
                if (!owner->GetMovement()->IsPathReady() || m_isActive)
                    factor = RateDistance(area, owner->GetEntity()->m_size, owner->GetPathFlags(), owner->GetTransform().position);
                return m_unknown2C * factor;
            }
        }
    }
    return 0.0f;
}

// Sends a character to its assigned area when it is not there yet.
// FUNCTION: 00599a00 ?StartMove@State_Migrate@gaia@@AAEXXZ
void State_Migrate::StartMove()
{
    MoverAI* owner = (MoverAI*)m_owner.LookUp();
    Vec3 place;
    AIMap::PositionList obstacles;
    AreaOfOperation* area = owner->GetCurrentArea();
    if (area == 0)
        return;
    const Matrix4x3& transform = owner->GetTransform();
    if (!area->Contains(transform.position, 0.0f))
    {
        const Matrix4x3& present = owner->GetTransform();
        place = present.position;
        owner->CollectObstacles(obstacles);
        TeamId team(0xfe);
        const Matrix4x3& center = owner->GetTransform();
        obstacles.Add(AIMap::PositionInfo(center.position, 3.0f, 6));
        const Matrix4x3& from = owner->GetTransform();
        owner->GetMovement()->Start(from.position, place, 12, owner->GetPathFlags(), obstacles, 20.0f, 0, 0, 0);
    }
}

// Moves on, and starts a new move when it stands.
// FUNCTION: 00599c00 ?Update@State_Migrate@gaia@@UAE_NXZ
bool State_Migrate::Update()
{
    State::Update();
    if (m_isActive)
    {
        MoverAI* owner = (MoverAI*)m_owner.Get();
        if (owner->GetEntity()->m_unknown170)
            owner->UpdateMovement(GetSpeed(owner->GetTeam()));
        else
            owner->UpdateMovementAndTurn(GetSpeed(owner->GetTeam()), false);
        if (owner->GetMovement()->GetState() == 0)
            StartMove();
    }
    return true;
}

// Starts the walk of a character to its assigned area.
// FUNCTION: 00599cc0 ?Enter@State_Migrate@gaia@@UAEXXZ
void State_Migrate::Enter()
{
    State::Enter();
    StartMove();
    MoverAI* owner = (MoverAI*)m_owner.LookUp();
    if (owner->Vf81())
        owner->SetUnknown159(false);
}
}
// INLINE: 00598230 ??_9State_Migrate@gaia@@$BFM@AE
// INLINE: 00598240 ??_9State_Migrate@gaia@@$BGA@AE
// INLINE: 005989f0 ??_GPositionInfo@AIMap@gaia@@UAEPAXI@Z
// INLINE: 005995a0 ??1PositionList@AIMap@gaia@@QAE@XZ
// INLINE: 005987a0 ??$IsA@VState_Migrate@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::State_Migrate>() const;
// INLINE: 005985d0 ?SetUnknown159@AI@gaia@@QAEX_N@Z
// INLINE: 005985e0 ?capacity@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QBEIXZ
// INLINE: 00598600 ?size@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QBEIXZ
// INLINE: 00599080 ??H?$_Vector_iterator@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 00599510 ?_Ufill@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@IAEPAVPositionInfo@AIMap@gaia@@PAV345@IABV345@@Z
// INLINE: 005995e0 ?_Insert_n@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@IAEXV?$_Vector_iterator@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@2@IABVPositionInfo@AIMap@gaia@@@Z
// INLINE: 005998f0 ?insert@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QAE?AV?$_Vector_iterator@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@2@V32@ABVPositionInfo@AIMap@gaia@@@Z
// INLINE: 00599960 ?push_back@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QAEXABVPositionInfo@AIMap@gaia@@@Z
// Calls the destructor of a place.
// INLINE: 005981d0 ?destroy@?$HeapAllocator@VPositionInfo@AIMap@gaia@@@@QAEXPAVPositionInfo@AIMap@gaia@@@Z
// INLINE: 005981f0 ??$_Copy_backward_opt@PAVPositionInfo@AIMap@gaia@@PAV123@Urandom_access_iterator_tag@std@@@std@@YAPAVPositionInfo@AIMap@gaia@@PAV123@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00598970 ??$_Move_backward_opt@PAVPositionInfo@AIMap@gaia@@PAV123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAVPositionInfo@AIMap@gaia@@PAV123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00599580 ??0PositionList@AIMap@gaia@@QAE@XZ
// INSTANTIATE: template void std::vector<gaia::AIMap::PositionInfo, GaiaAllocator<gaia::AIMap::PositionInfo> >::push_back(const gaia::AIMap::PositionInfo&);
// INSTANTIATE: template std::vector<gaia::AIMap::PositionInfo, GaiaAllocator<gaia::AIMap::PositionInfo> >::~vector();
// INLINE: 00598ba0 ?GetAngles@Offset@Threat@gaia@@QBE?AUAngles@@XZ
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INLINE: 00598870 ?Get@?$ObjectHandle@VAI@gaia@@@@QBEPAVAI@gaia@@XZ
// INSTANTIATE: template class ObjectHandle<gaia::AI>;
// INLINE: 005988c0 ?Get@?$ObjectHandle@VPlatoon@gaia@@@@QBEPAVPlatoon@gaia@@XZ
// INLINE: 00598640 ?_Xlen@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@KAXXZ
// INLINE: 00598770 ??$fill@PAVPositionInfo@AIMap@gaia@@V123@@std@@YAXPAVPositionInfo@AIMap@gaia@@0ABV123@@Z
// Gets memory for a list of places that a path avoids; used when such a list grows.
// INLINE: 00598aa0 ?allocate@?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@QAEPAVPositionInfo@AIMap@gaia@@I@Z
// INLINE: 00598b70 ??$_Unchecked_move_backward@PAVPositionInfo@AIMap@gaia@@PAV123@@stdext@@YAPAVPositionInfo@AIMap@gaia@@PAV123@00@Z
// Copies a place into the memory of a list.
// INLINE: 00598ed0 ?construct@?$HeapAllocator@VPositionInfo@AIMap@gaia@@@@QAEXPAVPositionInfo@AIMap@gaia@@ABV234@@Z
// INLINE: 00598f40 ??$_Uninit_copy@PAVPositionInfo@AIMap@gaia@@PAV123@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@YAPAVPositionInfo@AIMap@gaia@@PAV123@00AAV?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00599050 ?_Destroy@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@IAEXPAVPositionInfo@AIMap@gaia@@0@Z
// INLINE: 00599380 ??$_Uninit_fill_n@PAVPositionInfo@AIMap@gaia@@IV123@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@YAXPAVPositionInfo@AIMap@gaia@@IABV123@AAV?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005995b0 ??$_Umove@PAVPositionInfo@AIMap@gaia@@@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@IAEPAVPositionInfo@AIMap@gaia@@PAV234@00@Z
// INSTANTIATE: template class ObjectHandle<gaia::Platoon>;
// INLINE: 00599460 ?_Tidy@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@IAEXXZ
