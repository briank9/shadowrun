// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIStimulus.cpp - the name follows from the class gaia::AIStimulus.
// What an AI character has felt: hits, attackers and danger zones. Most of it goes on to the mood of the character.
// The functions are at 0x005f5f50-0x005f75a0 in the exe.
#include "AIStimulus.h"
#include "AIEmotion.h"
#include "AIEntity.h"
#include "Entity.h"
#include "MoverAI.h"
#include "NodeHandle.h"
#include "Threat.h"

namespace gaia
{
// The owner may react to that character from now on.
// FUNCTION: 005f5f50 ?OnHit@AIStimulus@gaia@@UAEXPAVThreat@2@@Z
void AIStimulus::OnHit(Threat* threat) { threat->SetKnown(); }

// Keeps the number of the character. The second argument is not used.
// FUNCTION: 005f5f60 ?NoteCharacter@AIStimulus@gaia@@UAEXPAVAI@2@H@Z
void AIStimulus::NoteCharacter(AI* character, int unknown)
{
    if (character)
        m_attackerId = ((MoverAI*)character)->GetEntity()->m_characterId;
}

// Whether the damage of late is at least that share of a value.
// FUNCTION: 005f5f80 ?Vf04@AIStimulus@gaia@@UAE_NMM@Z
bool AIStimulus::Vf04(float unknown1, float unknown2)
{
    if (unknown2 > 0.1f)
    {
        double share = (double)m_damage / (double)unknown2;
        if (share >= (double)unknown1)
            return true;
    }
    return false;
}

// FUNCTION: 005f5fc0 ?Vf07@AIStimulus@gaia@@UAEHXZ
int AIStimulus::Vf07() { return 0; }

// Whether the character with that number is among the last five attackers.
// FUNCTION: 005f5fd0 ?Vf06@AIStimulus@gaia@@UAE_NG@Z
bool AIStimulus::Vf06(unsigned short id)
{
    for (int i = 0; i < 5; ++i)
    {
        if (m_attackers[i] == id)
            return true;
    }
    return false;
}

// Event 12 for the mood.
// FUNCTION: 005f6000 ?Vf10@AIStimulus@gaia@@UAEXXZ
void AIStimulus::Vf10() { m_owner->GetEmotion()->OnEvent(12, 0); }
// Event 8 for the mood.
// FUNCTION: 005f6020 ?Vf11@AIStimulus@gaia@@UAEXXZ
void AIStimulus::Vf11() { m_owner->GetEmotion()->OnEvent(8, 0); }
// Event 9 for the mood, with the character.
// FUNCTION: 005f6040 ?Vf12@AIStimulus@gaia@@UAEXPAVThreat@2@@Z
void AIStimulus::Vf12(Threat* threat) { m_owner->GetEmotion()->OnEvent(9, threat); }
// Event 10 for the mood, with the character.
// FUNCTION: 005f6060 ?Vf13@AIStimulus@gaia@@UAEXPAVThreat@2@@Z
void AIStimulus::Vf13(Threat* threat) { m_owner->GetEmotion()->OnEvent(10, threat); }
// Event 11 for the mood.
// FUNCTION: 005f6080 ?Vf14@AIStimulus@gaia@@UAEXXZ
void AIStimulus::Vf14() { m_owner->GetEmotion()->OnEvent(11, 0); }

// A character that the owner may react to is close.
// FUNCTION: 005f60a0 ?OnClose@AIStimulus@gaia@@UAEXPAVThreat@2@@Z
void AIStimulus::OnClose(Threat* threat)
{
    if (threat && threat->IsKnown())
        m_owner->GetEmotion()->OnEvent(4, threat);
}

// Tells the mood about an enemy.
// FUNCTION: 005f60d0 ?OnNoticed@AIStimulus@gaia@@UAEXPAVThreat@2@@Z
void AIStimulus::OnNoticed(Threat* threat)
{
    if (threat->GetTeam().IsEnemy(m_owner->GetTeam()))
        m_owner->GetEmotion()->OnEvent(3, threat);
}

// Tells the mood about a friend.
// FUNCTION: 005f6110 ?OnFriendEvent1A@AIStimulus@gaia@@UAEXPAVThreat@2@@Z
void AIStimulus::OnFriendEvent1A(Threat* threat)
{
    if (threat->GetTeam().IsAlly(m_owner->GetTeam()))
        m_owner->GetEmotion()->OnEvent(5, threat);
}

// Notes a hit and who it came from. The list of attackers starts anew when the last hit is more than ten seconds ago.
// FUNCTION: 005f63d0 ?OnDamage@AIStimulus@gaia@@UAEXMPAVThreat@2@H@Z
void AIStimulus::OnDamage(float damage, Threat* attacker, int kind)
{
    if (!attacker)
    {
        if (!WasHurtWithin(2.0f))
            m_damageTime = m_owner->GetTimeNow();
        return;
    }
    m_lastDamage = damage;
    m_damage += damage;
    bool isNew = false;
    if (m_owner->GetTimeNow() > m_damageTime + 10.0)
        isNew = true;
    m_damageTime = m_owner->GetTimeNow();
    m_owner->GetEmotion()->OnEvent(0, attacker);
    attacker->SetKnown();
    m_attackers[4] = isNew ? 0 : m_attackers[3];
    m_attackers[3] = isNew ? 0 : m_attackers[2];
    m_attackers[2] = isNew ? 0 : m_attackers[1];
    m_attackers[1] = isNew ? 0 : m_attackers[0];
    m_attackers[0] = attacker->GetObjectId();
}

// Notes the time; see Vf0D.
// FUNCTION: 005f64d0 ?Vf0C@AIStimulus@gaia@@UAEXXZ
void AIStimulus::Vf0C() { m_unknown60 = m_owner->GetTimeNow(); }

// Whether Vf0C was called less than a second ago.
// FUNCTION: 005f64e0 ?Vf0D@AIStimulus@gaia@@UAE_NXZ
bool AIStimulus::Vf0D()
{
    return m_unknown60 + 1.0 > m_owner->GetTimeNow();
}

// Whether somebody hurt the owner within the last seconds.
// FUNCTION: 005f6500 ?WasHurtWithin@AIStimulus@gaia@@UAE_NM@Z
bool AIStimulus::WasHurtWithin(float time)
{
    if (m_lastDamage > 0.0f)
    {
        double end = (double)time + m_damageTime;
        if (end > m_owner->GetTimeNow())
            return true;
    }
    return false;
}

// Tells the mood when the owner has noticed a character fully, and when it has lost one that is not alive.
// FUNCTION: 005f6530 ?OnAwarenessChanged@AIStimulus@gaia@@UAEXPAVThreat@2@H@Z
void AIStimulus::OnAwarenessChanged(Threat* threat, int awareness)
{
    if (threat->IsAlive())
    {
        if (awareness == 4)
        {
            m_owner->GetEmotion()->OnEvent(1, threat);
            m_noticeTime = m_owner->GetTimeNow();
        }
    }
    else
    {
        switch (awareness)
        {
        case 0:
            m_owner->GetEmotion()->OnEvent(2, threat);
            m_loseTime = m_owner->GetTimeNow();
            break;
        case 4:
            m_owner->GetEmotion()->OnEvent(1, threat);
            m_noticeTime = m_owner->GetTimeNow();
            break;
        }
    }
}

// Whether the owner noticed a character fully within the last seconds.
// FUNCTION: 005f65a0 ?Vf16@AIStimulus@gaia@@UAE_NM@Z
bool AIStimulus::Vf16(float time)
{
    if ((double)time + m_noticeTime > m_owner->GetTimeNow())
        return true;
    return false;
}

// Whether the owner lost a character within the last seconds.
// FUNCTION: 005f65d0 ?Vf17@AIStimulus@gaia@@UAE_NM@Z
bool AIStimulus::Vf17(float time)
{
    if ((double)time + m_loseTime > m_owner->GetTimeNow())
        return true;
    return false;
}

static __forceinline Adept::Entity* FindEntity(unsigned short index)
{
    ObjectHandle<Adept::Entity> handle;
    return (Adept::Entity*)((NodeHandle&)handle).SetFromIndex(index);
}

// What the owner knows about its last attacker, or 0 when that one is gone or has no AI.
// FUNCTION: 005f6890 ?GetLastAttacker@AIStimulus@gaia@@UAEPAVThreat@2@XZ
Threat* AIStimulus::GetLastAttacker()
{
    if (!m_attackers[0])
        return 0;
    Adept::Entity* attacker = FindEntity(m_attackers[0]);
    if (!attacker)
        return 0;
    AI* character = (AI*)attacker->GetAI().Get();
    if (character && character->IsA(MoverAI::s_class))
        return m_owner->FindThreat(character, false);
    return 0;
}

// Whether the place is in a danger zone of at least that level. The mark is the one of the zone.
// FUNCTION: 005f6900 ?FindDangerZone@AIStimulus@gaia@@QAE_NABUVec3@@HPA_N@Z
bool AIStimulus::FindDangerZone(const Vec3& place, int level, bool* mark)
{
    *mark = false;
    for (DangerZones::iterator i = m_dangerZones.begin(); i != m_dangerZones.end(); ++i)
    {
        DangerZone* zone = *i;
        if (zone->m_level >= level)
        {
            Vec3 way = GetDifference(place, zone->m_place);
            float distance = way.x * way.x + way.y * way.y + way.z * way.z;
            if (distance < zone->m_radius * zone->m_radius)
            {
                *mark = zone->m_unknown18;
                return true;
            }
        }
    }
    return false;
}

// Something has happened to a friend. It counts as another event when the friend leads a squad.
// FUNCTION: 005f69e0 ?OnFriendEvent0E@AIStimulus@gaia@@UAEXPAVThreat@2@@Z
void AIStimulus::OnFriendEvent0E(Threat* threat)
{
    if (threat->GetTeam().IsAlly(m_owner->GetTeam()))
    {
        AI* character = threat->FindCharacter();
        if (character && character->IsLeader())
        {
            m_owner->GetEmotion()->OnEvent(9, threat);
            return;
        }
        m_owner->GetEmotion()->OnEvent(6, threat);
    }
}

// The same for a second kind of event.
// FUNCTION: 005f6a90 ?OnFriendEvent0F@AIStimulus@gaia@@UAEXPAVThreat@2@@Z
void AIStimulus::OnFriendEvent0F(Threat* threat)
{
    if (threat->GetTeam().IsAlly(m_owner->GetTeam()))
    {
        AI* character = threat->FindCharacter();
        if (character && character->IsLeader())
        {
            m_owner->GetEmotion()->OnEvent(10, threat);
            return;
        }
        m_owner->GetEmotion()->OnEvent(7, threat);
    }
}

// FUNCTION: 005f6dc0 ??1AIStimulus@gaia@@UAE@XZ
AIStimulus::~AIStimulus()
{
    DangerZones::iterator i = m_dangerZones.begin();
    while (i != m_dangerZones.end())
    {
        delete *i;
        i = m_dangerZones.erase(i);
    }
}

// The damage of the last hit.
// FUNCTION: 005f6e40 ?Vf08@AIStimulus@gaia@@UAEMXZ
float AIStimulus::Vf08() { return m_lastDamage; }

// The kind of the last damage; only the class of the game knows it.
// FUNCTION: 005f6e50 ?Vf09@AIStimulus@gaia@@UAEHXZ
int AIStimulus::Vf09() { return 0; }

// Forgets everything.
// FUNCTION: 005f6e60 ?Reset@AIStimulus@gaia@@UAEXXZ
void AIStimulus::Reset()
{
    m_damageTime = 0.0;
    m_lastDamage = 0.0f;
    m_alarmTime = 0.0;
    m_noticeTime = 0.0;
    m_loseTime = 0.0;
    m_damage = 0.0f;
    DangerZones::iterator i = m_dangerZones.begin();
    while (i != m_dangerZones.end())
    {
        delete *i;
        i = m_dangerZones.erase(i);
    }
    memset(m_attackers, 0, sizeof(m_attackers));
}

// Tells the mood when the health is low, notes when there is a target near enough, lets the damage fade and drops the danger zones that
// are over.
// FUNCTION: 005f6ef0 ?Update@AIStimulus@gaia@@UAEXXZ
void AIStimulus::Update()
{
    if (m_owner->GetEntity()->GetHealthFraction() <= m_owner->GetUnknown1BC())
        m_owner->GetEmotion()->OnEvent(13, 0);
    Threat* target = m_owner->GetTarget(true);
    if (target && target->GetLevel() < 9)
        m_alarmTime = m_owner->GetTimeNow();
    m_damage = (1.0 - (float)(m_owner->GetTimeNow() - m_updateTime)) * m_damage;
    if (m_damage < 0.0f)
        m_damage = 0.0f;
    m_updateTime = m_owner->GetTimeNow();
    for (DangerZones::iterator i = m_dangerZones.begin(); i != m_dangerZones.end();)
    {
        if ((*i)->m_time < m_owner->GetTimeNow())
        {
            delete *i;
            i = m_dangerZones.erase(i);
        }
        else
        {
            ++i;
        }
    }
}

// FUNCTION: 005f70c0 ??0AIStimulus@gaia@@QAE@PAVMoverAI@1@@Z
AIStimulus::AIStimulus(MoverAI* owner)
{
    m_updateTime = 0.0;
    m_owner = owner;
    m_unknown60 = -10.0;
    Reset();
}

// The new zone takes the place of those of no higher level whose middle it covers.
// FUNCTION: 005f73c0 ?AddDangerZone@AIStimulus@gaia@@QAEXMABUVec3@@MH_N@Z
void AIStimulus::AddDangerZone(float time, const Vec3& place, float radius, int level, bool unknown)
{
    for (DangerZones::iterator i = m_dangerZones.begin(); i != m_dangerZones.end();)
    {
        DangerZone* zone = *i;
        if (zone->m_level <= level && (place - zone->m_place).LengthSquared() < radius * radius)
        {
            delete zone;
            i = m_dangerZones.erase(i);
        }
        else
        {
            ++i;
        }
    }
    m_dangerZones.push_back(new DangerZone((float)m_owner->GetTimeNow() + time, place, radius, level, unknown));
}
}

// Made by the compiler:
// FUNCTION: 005f7100 ??_GAIStimulus@gaia@@UAEPAXI@Z

// The copies of the list of danger zones. 0x005f6150-0x005f73bc
// INSTANTIATE: template class std::vector<gaia::DangerZone*, GaiaAllocator<gaia::DangerZone*> >;
// INSTANTIATE: template class std::_Vector_iterator<gaia::DangerZone*, GaiaAllocator<gaia::DangerZone*> >;
// INSTANTIATE: template class std::_Vector_const_iterator<gaia::DangerZone*, GaiaAllocator<gaia::DangerZone*> >;
// INSTANTIATE: template class GaiaAllocator<gaia::DangerZone*>;
// INLINE: 005f6150 ??D?$_Vector_const_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QBEABQAUDangerZone@gaia@@XZ
// INLINE: 005f6160 ??E?$_Vector_const_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005f6170 ?capacity@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QBEIXZ
// INLINE: 005f6190 ?size@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QBEIXZ
// INLINE: 005f61d0 ??0?$_Vector_const_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAE@PAPAUDangerZone@gaia@@@Z
// INLINE: 005f61e0 ??8?$_Vector_const_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005f6220 ??G?$_Vector_const_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QBEHABV01@@Z
// INLINE: 005f6230 ??Y?$_Vector_const_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005f6270 ??$_Copy_opt@PAPAUDangerZone@gaia@@PAPAU12@Urandom_access_iterator_tag@std@@@std@@YAPAPAUDangerZone@gaia@@PAPAU12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f62c0 ??$_Fill@PAPAUDangerZone@gaia@@PAU12@@std@@YAXPAPAUDangerZone@gaia@@0ABQAU12@@Z
// INLINE: 005f62f0 ??$_Copy_backward_opt@PAPAUDangerZone@gaia@@PAPAU12@Urandom_access_iterator_tag@std@@@std@@YAPAPAUDangerZone@gaia@@PAPAU12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f6330 ??$_Fill_n@PAPAUDangerZone@gaia@@IPAU12@@std@@YAXPAPAUDangerZone@gaia@@IABQAU12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f6360 ??$_Uninit_copy@PAPAUDangerZone@gaia@@PAPAU12@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@YAPAPAUDangerZone@gaia@@PAPAU12@00AAV?$GaiaAllocator@PAUDangerZone@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f6390 ??0DangerZone@gaia@@QAE@MABUVec3@@MH_N@Z
// INLINE: 005f6600 ?begin@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@2@XZ
// INLINE: 005f6610 ?end@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@2@XZ
// INLINE: 005f6620 ??D?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QBEAAPAUDangerZone@gaia@@XZ
// INLINE: 005f6630 ??E?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005f6640 ??9?$_Vector_const_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005f6680 ??0?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAE@PAPAUDangerZone@gaia@@@Z
// INLINE: 005f6690 ?max_size@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QBEIXZ
// INLINE: 005f66a0 ?_Xlen@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@KAXXZ
// INLINE: 005f6700 ?deallocate@?$HeapAllocator@PAUDangerZone@gaia@@@@QAEXPAPAUDangerZone@gaia@@I@Z
// INLINE: 005f6710 ??G?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@1@@Z
// INLINE: 005f6720 ?allocate@?$GaiaAllocator@PAUDangerZone@gaia@@@@QAEPAPAUDangerZone@gaia@@IPBX@Z
// INLINE: 005f6770 ??Y?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005f6790 ??$unchecked_copy@PAPAUDangerZone@gaia@@PAPAU12@@stdext@@YAPAPAUDangerZone@gaia@@PAPAU12@00@Z
// INLINE: 005f67e0 ??$fill@PAPAUDangerZone@gaia@@PAU12@@std@@YAXPAPAUDangerZone@gaia@@0ABQAU12@@Z
// INLINE: 005f6800 ??$_Move_backward_opt@PAPAUDangerZone@gaia@@PAPAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAUDangerZone@gaia@@PAPAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f6830 ??$_Fill_n@PAPAUDangerZone@gaia@@IPAU12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAUDangerZone@gaia@@IABQAU12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f6860 ??$_Uninit_move@PAPAUDangerZone@gaia@@PAPAU12@V?$GaiaAllocator@PAUDangerZone@gaia@@@@U_Undefined_move_tag@std@@@std@@YAPAPAUDangerZone@gaia@@PAPAU12@00AAV?$GaiaAllocator@PAUDangerZone@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f6b60 ?_Destroy@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@IAEXPAPAUDangerZone@gaia@@0@Z
// INLINE: 005f6b70 ?_Tidy@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@IAEXXZ
// INLINE: 005f6ba0 ?allocate@?$GaiaAllocator@PAUDangerZone@gaia@@@@QAEPAPAUDangerZone@gaia@@I@Z
// INLINE: 005f6bf0 ??H?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 005f6c10 ??$_Unchecked_move_backward@PAPAUDangerZone@gaia@@PAPAU12@@stdext@@YAPAPAUDangerZone@gaia@@PAPAU12@00@Z
// INLINE: 005f6c40 ??$unchecked_fill_n@PAPAUDangerZone@gaia@@IPAU12@@stdext@@YAXPAPAUDangerZone@gaia@@IABQAU12@@Z
// INLINE: 005f6c70 ??$unchecked_uninitialized_copy@PAPAUDangerZone@gaia@@PAPAU12@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@stdext@@YAPAPAUDangerZone@gaia@@PAPAU12@00AAV?$GaiaAllocator@PAUDangerZone@gaia@@@@@Z
// INLINE: 005f6ca0 ??1?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAE@XZ
// INLINE: 005f6cd0 ?erase@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@2@V32@@Z
// INLINE: 005f6d10 ?_Buy@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@IAE_NI@Z
// INLINE: 005f6d60 ??$_Uninit_fill_n@PAPAUDangerZone@gaia@@IPAU12@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@YAXPAPAUDangerZone@gaia@@IABQAU12@AAV?$GaiaAllocator@PAUDangerZone@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005f6d90 ??$_Unchecked_uninitialized_move@PAPAUDangerZone@gaia@@PAPAU12@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@stdext@@YAPAPAUDangerZone@gaia@@PAPAU12@00AAV?$GaiaAllocator@PAUDangerZone@gaia@@@@@Z
// INLINE: 005f7040 ??0?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAE@XZ
// INLINE: 005f7050 ??$unchecked_uninitialized_fill_n@PAPAUDangerZone@gaia@@IPAU12@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@stdext@@YAXPAPAUDangerZone@gaia@@IABQAU12@AAV?$GaiaAllocator@PAUDangerZone@gaia@@@@@Z
// INLINE: 005f7080 ??$_Umove@PAPAUDangerZone@gaia@@@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@IAEPAPAUDangerZone@gaia@@PAPAU23@00@Z
// INLINE: 005f7130 ?_Ufill@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@IAEPAPAUDangerZone@gaia@@PAPAU34@IABQAU34@@Z
// INLINE: 005f7160 ?_Insert_n@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@IAEXV?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@2@IABQAUDangerZone@gaia@@@Z
// INLINE: 005f7320 ?insert@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@2@V32@ABQAUDangerZone@gaia@@@Z
// INLINE: 005f7370 ?push_back@?$vector@PAUDangerZone@gaia@@V?$GaiaAllocator@PAUDangerZone@gaia@@@@@std@@QAEXABQAUDangerZone@gaia@@@Z
