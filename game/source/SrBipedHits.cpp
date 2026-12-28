// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedHits.cpp - the name is ours, the exe does not give the original one away.
// What a character remembers of hits: who did them, how much health each one took and which player gets the credit for it. The
// functions are at 0x007ab000-0x007be600 and 0x007d49e0 in the exe, between those of the other files of sr::Biped.
#include "SrBiped.h"
#include "AdeptEntityManager.h"
#include "AIInterface.h"
#include "ClassData.h"
#include "Dialogue.h"
#include "GameClock.h"
#include "HitData.h"
#include "SrAnimStateEngines.h"
#include "SrBipedModel.h"
#include "SrBleedOutChange.h"
#include "SrGameType.h"
#include "SrAbilityCalls.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrSitAware.h"

namespace sr
{
inline void ScaleBy(Vec3& v, const float& factor) { v = v * factor; }
inline Vec3 Negated(const Vec3& v)
{
    Vec3 result;
    result.x = -v.x;
    result.y = -v.y;
    result.z = -v.z;
    return result;
}
// A direction as seen from an object.
__forceinline void SetSeen(Vec3& result, const Matrix4x3& place, const Vec3& v)
{
    const float* numbers = &place.x.x;
    result.x = numbers[0] * v.x + numbers[1] * v.y + numbers[2] * v.z;
    result.y = numbers[3] * v.x + numbers[4] * v.y + numbers[5] * v.z;
    result.z = numbers[6] * v.x + numbers[7] * v.y + numbers[8] * v.z;
}
__forceinline void SetSeenFrom(Vec3& result, const Matrix4x3& place, Vec3 v) { SetSeen(result, place, v); }
// A SharedWString whose two functions are called. The exe calls them in TakeHit; cl puts the destructor in place when it sees it.
struct TextByCall : public SharedWString
{
    TextByCall(const wchar_t* text);                                   // 0x00467320
    ~TextByCall();                                                     // 0x0040114f
};
// Dialogue::Say with such a text.
struct DialogueCalls
{
    void Say(int event, Adept::Entity* speaker, Adept::Entity* target, int count, int race, int unknown5, int unknown6, int unknown7,
             gaia::AreaOfOperation* area, const TextByCall& text, Adept::Entity* other);   // 0x008ab490
};
// FloatRange::Contains in place.

__forceinline bool IsWithin(const FloatRange& range, const float& value)
{
    if (range.m_low <= range.m_high)
        return value >= range.m_low && value <= range.m_high;
    return value >= range.m_high && value <= range.m_low;
}

extern const double g_threeSeconds;                                    // 0x00f1d628  3
extern const double g_twoSeconds;                                      // 0x00f11c00  2

// FUNCTION: 007ac890 ??0DamageEvent@sr@@QAE@VPlayerIdentifier@Adept@@MPAVBiped@1@_N0H@Z
DamageEvent::DamageEvent(Adept::PlayerIdentifier player, float amount, Biped* attacker, bool isCarrier, Adept::PlayerIdentifier owner, int kind)
{
    m_player.SetNumber(&player);
    m_isCarrier = isCarrier;
    m_amount = amount;
    m_hasAttacker = false;
    m_attackerIndex = -1;
    m_unknownA8 = false;
    m_owner.SetNumber(&owner);
    if (attacker)
    {
        m_hasAttacker = true;
        m_attackerIndex = attacker->GetHandleIndex();
    }
    m_kind = kind;
}

// After 2.5 seconds nobody counts as the attacker any more.
// FUNCTION: 007b0690 ?Vf8A@Biped@sr@@UAEXXZ
void Biped::Vf8A()
{
    if (g_gameClock->GetExactTime() - m_lastHitTime < 2.5)
        m_recentAttacker.SetNumber(m_lastAttacker);
    else
        m_recentAttacker.Clear();
    srPlayer* player = m_player.LookUp();
    if (player)
        player->m_unknown180.SetNumber(m_recentAttacker);
    Magic* resurrection = GetMagic(6);
    if (resurrection)
        ((ResurrectionOfPlayer*)resurrection)->SetRecentAttacker(m_recentAttacker);
}

__forceinline void Biped::FindRecentAttacker(Adept::PlayerIdentifier& player, srPlayer* own, double duration) const
{
    double limitValue = duration;
    double& limit = limitValue;
    double elapsedValue = g_gameClock->GetExactTime() - m_lastHitTime;
    double& elapsed = elapsedValue;
    if (elapsed < limit)
        player.CopyNumber(&m_lastAttacker);
    else if (own)
        player.CopyNumber(&own->GetId());
    else
        player.Clear();
}

// Finds out which player is to blame. For some kinds of damage it is the last one who hit him, if that was not long ago; otherwise the
// player of the attacker, of the one who made the attacker by magic, or of the thing that hit.
// FUNCTION: 007b07c0 ?OnHealthChange@Biped@sr@@UAEXPAUHitData@@M@Z
void Biped::OnHealthChange(HitData* hit, float change)
{
    Adept::PlayerIdentifier player;
    Biped* attacker = 0;
    srPlayer* own = m_player.LookUp();
    m_lastHitKind = hit->m_kind;
    m_lastAttackerIndex = -1;
    Object* source = hit->m_attacker;
    if (hit->m_kind == 20)
    {
        if (own)
        {
            player.SetNumber(m_unknownF40);
            BipedModel* model = GetBipedModel();
            if (IsAlive(model))
            {
                if (m_health.Get() - change <= model->m_unknownA4 && g_gameClock->GetExactTime() - m_lastHitTime < 0.5)
                    player.CopyNumber(&m_lastAttacker);
            }
        }
        else
        {
            player.Clear();
        }
    }
    if (source)
    {
        int kind = hit->m_kind;
        if (kind == 4)
        {
            FindRecentAttacker(player, own, g_threeSeconds);
        }
        else if (kind == 24)
        {
            FindRecentAttacker(player, own, g_twoSeconds);
        }
        else if (source->IsA<Biped>())
        {
            Biped* biped = (Biped*)source;
            if (biped->GetBipedModel()->m_unknown9CA)
            {
                attacker = biped;
                m_lastAttackerIndex = biped->GetHandleIndex();
                Biped* maker = biped->m_owner.Get();
                if (maker)
                {
                    srPlayer* other = maker->m_player.Get();
                    if (other)
                        player.CopyNumber(&other->GetId());
                }
            }
            else
            {
                srPlayer* other = biped->m_player.Get();
                if (other)
                    player.CopyNumber(&other->GetId());
            }
        }
        else if (source->IsA<Object>())
        {
            srPlayer* other = source->GetOwnerPlayer().Get();
            if (other)
            {
                player.CopyNumber(&other->GetId());
                if (hit->m_kind == 2 && other->GetTeam().IsAlly(GetTeam()))
                    player.Clear();
            }
            else
            {
                player.Clear();
            }
        }
    }

    NoteHealthChange(change, &player, attacker, hit->m_kind);
}

// For the start of a life.
// FUNCTION: 007b3aa0 ?ClearDamageHistory@Biped@sr@@QAEXXZ
void Biped::ClearDamageHistory()
{
    m_damageEvents.clear();
    m_lostHealth = 0.0f;
    m_lastAttacker.Clear();
    m_recentAttacker.Clear();
    m_unknownF40.Clear();
    m_lastAttackerIndex = -1;
    m_lastHitTime = 0.0;
}

// Removes the values that are older than the given time.
// FUNCTION: 007b69a0 ?ForgetUnknownBA8@Biped@sr@@QAEXABM@Z
void Biped::ForgetUnknownBA8(const float& age)
{
    TimedValues::iterator position = m_unknownBA8.begin();
    while (position != m_unknownBA8.end())
    {
        if (g_gameClock->GetExactTime() > age + position->m_time)
            position = m_unknownBA8.erase(position);
        else
            ++position;
    }
}

// Damage goes to the end of the list, together with the last entry when it is of the same kind and from the same players. Healing takes
// away from the oldest entries; who heals somebody after an enemy has hit him gets that as his own damage.
// FUNCTION: 007bb1e0 ?NoteHealthChange@Biped@sr@@UAEXMPBVPlayerIdentifier@Adept@@PAV12@H@Z
void Biped::NoteHealthChange(float change, const Adept::PlayerIdentifier* player, Biped* attacker, int kind)
{
    BipedModel* model = LookUpModel();
    if (!IsAlive(model))
        m_lostHealth = model->m_unknownA4 - m_health.GetKeyFirst();
    else
        m_lostHealth = GetFullHealth() - GetHealth();
    if (change == 0.0f)
        return;
    float& lost = m_lostHealth;
    lost = change + lost;
    srGameType* gameType = (srGameType*)g_gameType;
    bool isCarrier = gameType->IsCarrier(this);
    if (change > 0.0f)
    {
        m_lastAttacker.SetNumber(player);
        {
            GameClock* clock = g_gameClock;
            m_lastHitTime = clock->GetExactTime();
        }
        Adept::PlayerIdentifier owner;
        if (player->GetValue() != Netlib::Nonce::kUnset)

        {
            srPlayer* other = (srPlayer*)g_entityManager->FindPlayer(player);
            if (other)
            {
                Biped* character = other->GetBiped().Get();
                if (character)
                {
                    Biped* maker = character->m_owner.Get();
                    if (maker)
                    {
                        srPlayer* making = maker->m_player.Get();
                        if (making)
                            owner.CopyNumber(&making->GetId());
                    }
                }
            }
        }
        if (attacker)
            m_lastAttackerIndex = attacker->GetHandleIndex();
        else
            m_lastAttackerIndex = -1;
        if (m_damageEvents.size())
        {
            DamageEvent& last = m_damageEvents.back();
            const Adept::PlayerIdentifier& lastPlayer = last.m_player;
            if (lastPlayer == *player && (attacker ? last.m_hasAttacker : !last.m_hasAttacker) && owner == last.m_owner && last.m_kind == kind)
                last.m_amount += change;
            else
                m_damageEvents.push_back(DamageEvent(*player, change, attacker, isCarrier, owner, kind));
        }
        else
        {
            m_damageEvents.push_back(DamageEvent(*player, change, attacker, isCarrier, owner, kind));
        }
        gameType->RewardTeamHelp(this, &m_damageEvents.back());
    }
    else if (!attacker)
    {
        DamageEvents::iterator position = m_damageEvents.begin();
        srPlayer* healer = (srPlayer*)g_entityManager->FindPlayer(player);
        srPlayer* own = m_player.Get();
        if (change < 0.0f)
        {
            do
            {
                if (position == m_damageEvents.end())
                    break;
                bool isCredited = false;
                srPlayer* other = (srPlayer*)g_entityManager->FindPlayer(&position->m_player);
                if (!other)
                    isCredited = true;
                else if (other->GetTeam().IsEnemy(GetTeam()))
                    isCredited = true;
                if (healer && healer->GetTeam().IsEnemy(GetTeam()))
                    isCredited = false;
                if (healer == own)
                    isCredited = false;
                float amount = position->m_amount;
                if (!(amount > -change))
                {
                    if (healer && isCredited)
                        healer->AddDamage(amount);
                    change = position->m_amount + change;
                    position = m_damageEvents.erase(position);
                }
                else
                {
                    if (healer && isCredited)
                        healer->AddDamage(-change);
                    position->m_amount = position->m_amount + change;
                    break;
                }
            }
            while (change < 0.0f);
        }
    }
    if (!m_damageEvents.size())
        m_lostHealth = 0.0f;
}

// Keeps the value together with the present time.
// FUNCTION: 007bbf50 ?NoteUnknownBA8@Biped@sr@@QAEXABM@Z
void Biped::NoteUnknownBA8(const float& value)
{
    TimedValue note;
    note.m_value = value;
    note.m_time = g_gameClock->GetExactTime();
    m_unknownBA8.push_back(note);
}

// How a character shows that he was hit. A hit from the front is one that comes against the direction of his body.
// FUNCTION: 007bd890 ?TakeHit@Biped@sr@@UAE_NPBVComponentModel@Adept@@PBUHitData@@@Z
bool Biped::TakeHit(const Adept::ComponentModel* source, const HitData* hit)
{
    const BipedModel* model = (const BipedModel*)source;
    srPlayer* player = m_player.LookUp();
    Adept::AIInterface* ai = GetAI().LookUp();
    ForgetUnknownBA8(model->m_unknown738);
    double now = g_gameClock->GetExactTime();
    IsDead(model);                                                     // nothing uses the answer
    Object* other = hit->m_attacker;
    if (player && player->Vf13())
    {
        double time = g_gameClock->GetExactTime();
        player->m_moveTime = time;
        if (hit->m_kind != 20)
            SetMotionVariant(3);
    }
    if (hit->m_unknown44 > 0.0f)
    {
        m_unknown8C8 = hit->m_unknown44;
        SetGliderOpen(false);
    }
    float health = GetHealth();
    bool staggers;
    if (health < model->m_unknown748)
        staggers = model->m_unknown747;
    else if (health > model->m_unknown74C)
        staggers = model->m_unknown9C7;
    else
        staggers = model->m_unknown746;
    if (hit->m_mode)
    {
        m_unknown868 = hit->m_unknown4C + m_unknown868;
        staggers = true;
    }
    if (player || (ai && ai->Vf38()))
        staggers = false;

    Vec3 direction;
    direction = hit->m_direction;
    bool isUnmoved = model->m_unknown9C9;
    if (!isUnmoved && IsAlive(model) && (!model->m_unknown9CA || hit->m_kind != 20))
    {
        int nextState = 1;
        switch (m_unknown498[0])
        {
        case 1: nextState = 28; break;
        case 4: nextState = 36; break;
        case 5: nextState = 34; break;
        case 7: nextState = 39; break;
        case 6: nextState = 8; break;
        }
        Vec3 local;
        float square = direction.LengthSquared();
        if (square < g_epsilon)
        {
            local.x = local.y = local.z = 0.0f;
        }
        else
        {
            float factor = 1.0f / sqrtf(square);
            ScaleBy(direction, factor);
            direction = Negated(direction);
            SetSeenFrom(local, Vf49(m_element.Get()), direction);
        }
        WeaponAnimStateEngine* overlays = m_weaponAnimations[m_animationSet].Get();
        WeaponAnimStateEngine* armOverlays = m_insideWeaponAnimations[m_animationSet].Get();
        srBipedAnimStateEngine* animations = ((ObjectHandle<srBipedAnimStateEngine>&)m_bodyAnimations[m_animationSet]).Get();
        TimedValue note;
        note.m_value = hit->m_damage;
        note.m_time = g_gameClock->GetExactTime();
        m_unknownBA8.push_back(note);
        float sum = SumUnknownBA8();
        if (hit->m_kind != 4 && !hit->m_unknown41 && (hit->m_damage > 0.001f || hit->m_mode))
        {
            if (hit->m_unknown42 && staggers)
            {
                if (now - m_unknownBA0 > 0.2f)
                {
                    m_unknownBA0 = now;
                    if (hit->m_kind == 20 && model->m_unknown73F)
                    {
                        if (overlays)
                            overlays->PlayOverlay(70);
                        if (armOverlays)
                            armOverlays->PlayOverlay(70);
                    }
                    else if (hit->m_mode)
                    {
                        if (overlays)
                            overlays->PlayOverlay(68);
                        if (armOverlays)
                            armOverlays->PlayOverlay(68);
                    }
                    else if (local.z >= 0.0f)
                    {
                        if (now - m_unknownB98 < 1.0)
                        {
                            if (overlays)
                                overlays->PlayOverlay(32);
                            if (armOverlays)
                                armOverlays->PlayOverlay(32);
                        }
                        else if (hit->m_unknown43 && !player)
                        {
                            m_unknownB98 = now;
                            animations->PlayMotion(59, nextState);
                            goto speak;
                        }
                        else if ((hit->m_part == 10 || hit->m_part == 1) && model->m_unknown744)
                        {
                            m_unknownB98 = now;
                            animations->PlayMotion(67, nextState);
                        }
                        else if (hit->m_damage >= model->m_unknown730 && m_unknown989 && fabsf(local.x) < 0.5f)
                        {
                            m_unknownB98 = now;
                            animations->PlayMotion(23, nextState);
                        }
                        else if (sum >= model->m_unknown734 && (m_unknown989 || model->m_unknown9CA))
                        {
                            m_unknownB98 = now;
                            animations->PlayMotion(21, nextState);
                        }
                        else
                        {
                            if (overlays)
                                overlays->PlayOverlay(32);
                            if (armOverlays)
                                armOverlays->PlayOverlay(32);
                        }
                    }
                    else
                    {
                        if (now - m_unknownB98 < 1.0)
                        {
                            if (overlays)
                                overlays->PlayOverlay(33);
                            // ORIGINAL BUG: the overlay goes to the body once more and not to the arms.
                            if (armOverlays)
                                overlays->PlayOverlay(33);
                        }
                        else if (hit->m_unknown43 && !player)
                        {
                            m_unknownB98 = now;
                            animations->PlayMotion(60, nextState);
                            goto speak;
                        }
                        else if ((hit->m_part == 10 || hit->m_part == 1) && model->m_unknown744)
                        {
                            m_unknownB98 = now;
                            animations->PlayMotion(68, nextState);
                        }
                        else if (hit->m_damage >= model->m_unknown730 && m_unknown989 && fabsf(local.x) < 0.5f)
                        {
                            m_unknownB98 = now;
                            animations->PlayMotion(24, nextState);
                        }
                        else if (sum >= model->m_unknown734 && (m_unknown989 || model->m_unknown9CA))
                        {
                            m_unknownB98 = now;
                            animations->PlayMotion(22, nextState);
                        }
                        else
                        {
                            if (overlays)
                                overlays->PlayOverlay(33);
                            if (armOverlays)
                                armOverlays->PlayOverlay(33);
                        }
                    }
                }
            }
            else if (model->m_unknown745)
            {
                if (now - m_unknownBA0 > 0.2f)
                {
                    m_unknownBA0 = now;
                    if (hit->m_kind == 20 && model->m_unknown73F)
                    {
                        if (overlays)
                            overlays->PlayOverlay(70);
                        if (armOverlays)
                            armOverlays->PlayOverlay(70);
                    }
                    else if (hit->m_mode)
                    {
                        if (overlays)
                            overlays->PlayOverlay(68);
                        if (armOverlays)
                            armOverlays->PlayOverlay(68);
                    }
                    else if (local.z >= 0.0f)
                    {
                        if (sum >= model->m_unknown734 && (hit->m_part == 10 || hit->m_part == 1) && model->m_unknown744 && !player
                            && now - m_unknownB98 > 1.0)
                        {
                            m_unknownB98 = now;
                            animations->PlayMotion(67, nextState);
                            goto speak;
                        }
                        else
                        {
                            if (overlays)
                                overlays->PlayOverlay(32);
                            if (armOverlays)
                                armOverlays->PlayOverlay(32);
                        }
                    }
                    else
                    {
                        if (sum >= model->m_unknown734 && (hit->m_part == 10 || hit->m_part == 1) && model->m_unknown744 && !player
                            && now - m_unknownB98 > 1.0)
                        {
                            m_unknownB98 = now;
                            animations->PlayMotion(68, nextState);
                            goto speak;
                        }
                        else
                        {
                            if (overlays)
                                overlays->PlayOverlay(33);
                            if (armOverlays)
                                armOverlays->PlayOverlay(33);
                        }
                    }
                }
            }
            else
            {
                if (now - m_unknownBA0 > 0.2f)
                {
                    m_unknownBA0 = now;
                    if (hit->m_kind == 20 && model->m_unknown73F)
                    {
                        if (overlays)
                            overlays->PlayOverlay(70);
                        if (armOverlays)
                            armOverlays->PlayOverlay(70);
                    }
                    else if (hit->m_mode)
                    {
                        if (overlays)
                            overlays->PlayOverlay(68);
                        if (armOverlays)
                            armOverlays->PlayOverlay(68);
                    }
                    else if (local.z >= 0.0f)
                    {
                        if (overlays)
                            overlays->PlayOverlay(32);
                        if (armOverlays)
                            armOverlays->PlayOverlay(32);
                    }
                    else
                    {
                        if (overlays)
                            overlays->PlayOverlay(33);
                        if (armOverlays)
                            armOverlays->PlayOverlay(33);
                    }
                }
            }
        }
    }
    if (player && player->IsHuman() && hit->m_mode && hit->m_kind == 7 && other && other->IsA<Biped>())
    {
        srPlayer* otherPlayer = ((Biped*)other)->m_player.Get();
        if (otherPlayer && otherPlayer->IsHuman())
            player->Vf34(6);
    }
speak:
    if (GetDialogue())
    {
        DialogueCalls* dialogue = (DialogueCalls*)GetDialogue();
        sitAware* situation = g_sitAware;
        if (situation)
        {
            Biped* attacker = 0;
            if (other && other->IsA<Biped>())
                attacker = (Biped*)other;
            if (IsWithin(situation->m_lightHit, hit->m_damage))


                dialogue->Say(119, this, attacker, -1, 0, -1, 0, 0, 0, L"", 0);
            if (IsWithin(situation->m_heavyHit, hit->m_damage))
                dialogue->Say(120, this, attacker, -1, 0, -1, 0, 0, 0, L"", 0);
            if (attacker && attacker != this && hit->m_damage >= situation->GetHitByOther())
                dialogue->Say(121, this, attacker, -1, 0, -1, 0, 0, 0, L"", 0);
            if (hit->m_kind == 20)
                dialogue->Say(126, this, 0, -1, 0, 0, 0, 20, 0, L"", 0);
        }
    }
    ObjectManager* objects = GetObjectManager();
    if (objects->DecidesTeams() && !IsRemoved() && (hit->m_effect1 != g_noResource || hit->m_effect2 != g_noResource))
    {
        if (other && other->IsA<Biped>())
        {
            srPlayer* otherPlayer = ((Biped*)other)->m_player.Get();
            if (otherPlayer)
                m_unknownF40.CopyNumber(&otherPlayer->GetId());
        }
        objects->QueueChange(new BipedBleedOutChange(this, 1, false, hit->m_effect2, hit->m_effect1, 2));
    }
    if (!Object::TakeHit(source, hit))
        return false;
    double time = g_gameClock->GetExactTime();
    m_unknownB90 = time;
    if (m_zoom)
    {
        m_unknown828 = time;
        EndZoom();
    }
    return true;
}

// What a copy or a creature does is put down to the player of the character that has made it.
// FUNCTION: 007d49e0 ?SetOwnerFromMagic@Biped@sr@@UAEXPAV12@PAVMagic@2@@Z
void Biped::SetOwnerFromMagic(Biped* owner, Magic* magic)
{
    if (magic->GetNumber() == 6)
    {
        srPlayer* player = m_player.Get();
        if (player)
        {
            player->m_unknown130.Netlib::Nonce::operator=(Netlib::Nonce());
            player->m_unknown130.m_text[0] = 0;

            if (owner)
            {
                srPlayer* other = owner->m_player.Get();
                if (other)
                    player->SetUnknown130(&other->GetId());
            }
        }
    }
    Object::SetOwnerFromMagic(owner, magic);
}
}
