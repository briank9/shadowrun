// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrPlayer.cpp - the name is ours, the exe does not give the original one away.
// The base class of the players of Shadowrun: persons and bots. The functions are at 0x0077bc00-0x00786745 in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "SrPlayer.h"
#include <float.h>
#include "AdeptGameType.h"
#include "AdeptMission.h"
#include "AdeptSite.h"
#include "ErrorList.h"
#include "GameClient.h"
#include "GameClock.h"
#include "GameConnection.h"
#include "GameLog.h"
#include "FloatRange.h"
#include "ElementalCamera.h"
#include "GameMath.h"
#include "Glue.h"
#include "Havok.h"
#include "HavokManager.h"
#include "MoverAI.h"
#include "NetLock.h"
#include "BipedModel.h"
#include "ObjectModel.h"
#include "SrComponents.h"
#include "WeaponModel.h"
#include "SrBiped.h"
#include "SrBuyMenu.h"
#include "SrClassGroup.h"
#include "Dialogue.h"
#include "SrGameType.h"
#include "SrObjectManager.h"
#include "SrGameTypeSP.h"
#include "SrMission.h"
#include "SrOrderFormWeapon.h"
#include "SrSeenCharacter.h"
#include "SrSitAware.h"
#include "SrWeapon.h"
#include "SrWorldChanges.h"
#include "World.h"

void ToText(SharedWString& text, unsigned short value);                // 0x00488bb0

namespace sr
{
NodeClassData* srPlayer::s_class;

enum { kNumMagic = 9, kFirstTech = 10, kLastTech = 19, kNumTech = 10, kGrenadeItem = 18 };

// Not std::min, which takes references.
static __forceinline int Smaller(int a, int b)
{
    if (a > b)
        a = b;
    return a;
}
static inline Vec3 Scaled(Vec3 v, float factor)
{
    v.x *= factor;
    v.y *= factor;
    v.z *= factor;
    return v;
}
static inline Vec3 Normalized(const Vec3& v)
{
    float scale = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return Scaled(v, scale);
}
static inline Vec3 Sum(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

static const unsigned short s_versions[] = { 0 };                      // 0x00f4a14c

// FUNCTION: 007567c0 ?GetMoney@srPlayer@sr@@QAEHXZ
int srPlayer::GetMoney() { return m_money.Get(); }

// Stores a hidden number, in the protected memory of LIVE or mixed with a key, and also keeps an open copy.
// FUNCTION: 00756800 ?SetMoney@srPlayer@sr@@QAEXH@Z
void srPlayer::SetMoney(int amount)
{
    m_money.Set(amount);
    m_earnedMoney = amount;
}

// FUNCTION: 0077bc10 ?UnregisterClass@srPlayer@sr@@SAXXZ
void srPlayer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Marks the player as removed and lets go of the object; the last one who lets go deletes it.
// FUNCTION: 0077bc40 ?SetAbandonedByNetwork@srPlayer@sr@@QAEXXZ
void srPlayer::SetAbandonedByNetwork()
{
    m_isRemoved = true;
    Node::Release();
}

// Clears the mark that the player has a character.
// FUNCTION: 0077bc50 ?OnCharacterLost@srPlayer@sr@@UAEXXZ
void srPlayer::OnCharacterLost()
{
    m_hasCharacter = false;
    SetCharacter(0);
}

// Asks the server to give money to another player.
// FUNCTION: 0077bc70 ?RequestGift@srPlayer@sr@@UAEXHH@Z
void srPlayer::RequestGift(int unknown1, int unknown2) { GetObjectManager()->RequestGift(this, (srPlayer*)unknown1, unknown2); }

// Asks the server for a change of this player: passes the object and the arguments on to the function that sends the message.
// FUNCTION: 0077bc90 ?RequestPurchaseAmmo@srPlayer@sr@@UAEXHH@Z
void srPlayer::RequestPurchaseAmmo(int unknown1, int unknown2) { GetObjectManager()->RequestAmmo(this, *(const ResourceId*)unknown1, unknown2); }

// Keeps a copy of the quick slots and empties them, before the character changes.
// FUNCTION: 0077bcb0 ?PutAwaySpells@srPlayer@sr@@UAEXXZ
void srPlayer::PutAwaySpells()
{
    m_putAwaySlots[0] = m_quickSlots[1][0];
    m_putAwaySlots[1] = m_quickSlots[1][1];
    m_putAwaySlots[2] = m_quickSlots[1][2];
    m_quickSlots[1][0].m_tech = -1;
    m_quickSlots[1][0].m_magic = -1;
    m_quickSlots[1][0].m_item = -1;
    m_quickSlots[1][0].m_essence = 0;
    m_quickSlots[1][1].m_tech = -1;
    m_quickSlots[1][1].m_magic = -1;
    m_quickSlots[1][1].m_item = -1;
    m_quickSlots[1][1].m_essence = 0;
    m_quickSlots[1][2].m_tech = -1;
    m_quickSlots[1][2].m_magic = -1;
    m_quickSlots[1][2].m_item = -1;
    m_quickSlots[1][2].m_essence = 0;
}

// Returns which of the three quick slots holds a given tech item, or 3 if none does.
// FUNCTION: 0077bd70 ?FindQuickSlotOfTech@srPlayer@sr@@QAEHH@Z
int srPlayer::FindQuickSlotOfTech(int tech)
{
    if (tech == -1)
        return 3;
    if (m_quickSlots[1][0].m_tech == tech)
        return 0;
    if (m_quickSlots[1][1].m_tech == tech)
        return 1;
    return (m_quickSlots[1][2].m_tech != tech) + 2;
}

// Returns which of the three quick slots holds a given spell, or 3 if none does.
// FUNCTION: 0077bdc0 ?FindQuickSlotOfMagic@srPlayer@sr@@QAEHH@Z
int srPlayer::FindQuickSlotOfMagic(int magic)
{
    if (magic == -1)
        return 3;
    if (m_quickSlots[1][0].m_magic == magic)
        return 0;
    if (m_quickSlots[1][1].m_magic == magic)
        return 1;
    return (m_quickSlots[1][2].m_magic != magic) + 2;
}

// The first quick slot that holds something to throw, 3 when there is none.
// FUNCTION: 0077be10 ?FindUsedItemSlot@srPlayer@sr@@QAEHXZ
int srPlayer::FindUsedItemSlot()
{
    if (m_quickSlots[1][0].m_item != -1)
        return 0;
    if (m_quickSlots[1][1].m_item != -1)
        return 1;
    return m_quickSlots[1][2].m_item == -1 ? 3 : 2;
}

// The place (0 to 2) of an item among the three quick slots of this life. Also 2 when it is in none of them.
// FUNCTION: 0077be40 ?FindQuickSlotOfKind@srPlayer@sr@@QAEHH@Z
int srPlayer::FindQuickSlotOfKind(int kind)
{
    if (m_quickSlots[1][0].m_item == kind)
        return 0;
    if (m_quickSlots[1][1].m_item == kind)
        return 1;
    return (m_quickSlots[1][2].m_item != kind) + 2;
}

// Whether neither tech, magic nor an item is in this quick slot.
// FUNCTION: 0077be80 ?IsQuickSlotFree@srPlayer@sr@@QAE_NH@Z
bool srPlayer::IsQuickSlotFree(int slot)
{
    if (m_quickSlots[1][slot].m_tech != -1)
        return false;
    if (m_quickSlots[1][slot].m_magic != -1)
        return false;
    if (m_quickSlots[1][slot].m_item != -1)
        return false;
    return true;
}

// Asks the server to give the player a tech or to take it away, with the quick slot for it.
// FUNCTION: 0077bec0 ?RequestTechChange@srPlayer@sr@@QAEXH_NHH@Z
void srPlayer::RequestTechChange(int tech, bool isAdded, int unknown, int slot)
{
    GetObjectManager()->RequestTechChange(this, tech, isAdded, unknown, slot);
}

// Asks the server for a change of this player: passes the object and the arguments on to the function that sends the message.
// FUNCTION: 0077bef0 ?RequestMagicChange@srPlayer@sr@@QAEXH_NHH@Z
void srPlayer::RequestMagicChange(int magic, bool isAdded, int unknown, int slot)
{
    GetObjectManager()->RequestMagicChange(this, magic, isAdded, unknown, slot);
}

// Asks the server for a change of this player: passes the object and the arguments on to the function that sends the message.
// FUNCTION: 0077bf20 ?RequestQuickSlot@srPlayer@sr@@QAEXHHHH@Z
void srPlayer::RequestQuickSlot(int slot, int tech, int magic, int item)
{
    GetObjectManager()->RequestQuickSlot(this, slot, tech, magic, item);
}

// Tells the server what the player put on a button.
// FUNCTION: 0077bf50 ?SendQuickSlot@srPlayer@sr@@QAEXHHHH@Z
void srPlayer::SendQuickSlot(int slot, int tech, int magic, int item)
{
    GetObjectManager()->SendQuickSlot(this, slot, tech, magic, item);
}

// Counts one more thing that the player has bought.
// FUNCTION: 0077bf90 ?CountPurchase@srPlayer@sr@@QAEXXZ
void srPlayer::CountPurchase() { ++m_numPurchases; }

// Takes back one bought thing from the count.
// FUNCTION: 0077bfa0 ?UncountPurchase@srPlayer@sr@@QAEXXZ
void srPlayer::UncountPurchase() { --m_numPurchases; }

// What the table of results shows: the money for one kind of reason, all of it for 0.
// FUNCTION: 0077bfb0 ?GetMoneyByReason@srPlayer@sr@@QAEHH@Z
int srPlayer::GetMoneyByReason(int kind)
{
    int money = 0;
    switch (kind)
    {
    case 0:
        return m_resurrectCascadeMoney + m_lastDefenderMoney + m_friendlyKillMoney + m_friendlyThresholdMoney + m_friendlyFireMoney
            + m_attackerTimeMoney + m_flagScoreMoney + m_defenderTimeMoney + m_defenderMajorMoney + m_defenderMinorMoney
            + m_attackerMajorMoney + m_attackerMinorMoney + m_treeHealMoney + m_resurrectMoney + m_carryFailMoney
            + m_carrySucceedMoney + m_carrierKillMoney + m_firstPickupMoney + m_minionAssistMoney + m_bodyKillMoney
            + m_minionKillMoney + m_resurrectedKillMoney + m_lifeKillMoney + m_killMoney + m_killingBlowMoney;
    case 1:  return m_killingBlowMoney;
    case 2:  return m_killMoney;
    case 3:  return m_carrierKillMoney;
    case 4:  return m_firstPickupMoney;
    case 5:  return m_carryFailMoney + m_carrySucceedMoney;
    case 6:  return m_flagScoreMoney;
    case 7:  return m_friendlyThresholdMoney;
    case 8:  return m_friendlyKillMoney;
    case 9:  return m_defenderMajorMoney + m_attackerMajorMoney;
    case 10: return m_defenderMinorMoney + m_attackerMinorMoney;
    case 11: return m_attackerTimeMoney + m_defenderTimeMoney;
    case 12: return m_treeHealMoney;
    case 13: return m_resurrectMoney;
    case 14: return m_resurrectCascadeMoney;
    case 15:
        money = m_bodyKillMoney;
        break;
    }
    return money;
}

// FUNCTION: 0077c820 ?SetSpectator@srPlayer@sr@@UAEX_N@Z
void srPlayer::SetSpectator(bool isSpectator) { m_isSpectator = isSpectator; }

// Takes the player out of the game; the server tells the other machines.
// FUNCTION: 0077ca40 ?Release@srPlayer@sr@@UAEXXZ
void srPlayer::Release()
{
    m_isRemoved = true;
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
        manager->QueueChange(new PlayerRemovedChange(this));
    Node::Release();
}

// FUNCTION: 0077cb00 ?Load@srPlayer@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srPlayer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::Player::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0077cb30 ?Save@srPlayer@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srPlayer::Save(IO::Stream* stream, ErrorList* errors) { Adept::Player::Save(stream, errors); }

// The flag of the base class at +0x104, but always false for a player who has left. The achievements only count while it is true.
// FUNCTION: 0077cb40 ?Vf13@srPlayer@sr@@UAE_NXZ
bool srPlayer::Vf13()
{
    if (m_isAbandoned)
        return false;
    return m_unknown104;
}

// Separates the player from his character.
// FUNCTION: 0077cb60 ?Vf2C@srPlayer@sr@@UAEXPAVBiped@2@@Z
void srPlayer::Vf2C(Biped* character)
{
    m_hasCharacter = false;
    character->ClearPlayer(this);
    SetCharacter(0);
    if (Vf13())
        character->SetNextViewMode(Biped::kOutside);
}

// The player has left, but keeps his place. Only the server does that and tells the other machines.
// FUNCTION: 0077cbb0 ?Abandon@srPlayer@sr@@QAEXXZ
void srPlayer::Abandon()
{
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
    {
        manager->QueueChange(new PlayerAbandonedChange(this));
        m_isAbandonedByNetwork = true;
        m_unknown239 = false;
        m_unknown24C = false;
    }
}

// Puts his character at a place.
// FUNCTION: 0077cc70 ?SetPose@srPlayer@sr@@QAEXABUVec3@@ABUAngles@@H@Z
void srPlayer::SetPose(const Vec3& position, const Angles& angles, int unknown)
{
    Matrix4x3 transform;
    ((Matrix3x3&)transform).SetFromAngles(angles);
    transform.position = position;
    Biped* character = GetBiped().LookUp();
    if (character)
        character->MoveTo(transform, false);
}

// Notes a weapon and its ammunition for one of the four places, for this life or for the next.
// FUNCTION: 0077cd10 ?SetSavedWeapon@srPlayer@sr@@UAEXABUResourceId@@HHE_N@Z
void srPlayer::SetSavedWeapon(const ResourceId& weapon, int clip, int reserve, unsigned char slot, bool isForNextLife)
{
    int index = 0;
    if (!isForNextLife)
        index = 1;
    m_weapons[slot][index] = weapon;
    m_clips[slot][index] = clip;
    m_reserves[slot][index] = reserve;
}

// When isChosen is set: raises the flag at +0x1e0 and clears the resource number at +0x1d8. What they are for is not known.
// FUNCTION: 0077cd70 ?ChooseSpawnPlace@srPlayer@sr@@QAEXH@Z
void srPlayer::ChooseSpawnPlace(int isChosen)
{
    if (isChosen)
    {
        m_unknown1E0 = true;
        m_unknown1D8 = g_noResource;
    }
}

// Tells the server what was in the quick slots before PutAwaySpells.
// FUNCTION: 0077cda0 ?SendSpells@srPlayer@sr@@UAEXXZ
void srPlayer::SendSpells()
{
    GetObjectManager()->RequestQuickSlot(this, 0, m_putAwaySlots[0].m_tech, m_putAwaySlots[0].m_magic, m_putAwaySlots[0].m_item);
    GetObjectManager()->RequestQuickSlot(this, 1, m_putAwaySlots[1].m_tech, m_putAwaySlots[1].m_magic, m_putAwaySlots[1].m_item);
    GetObjectManager()->RequestQuickSlot(this, 2, m_putAwaySlots[2].m_tech, m_putAwaySlots[2].m_magic, m_putAwaySlots[2].m_item);
}

// Removes a tech item from the quick slot that holds it and tells the server.
// FUNCTION: 0077ce10 ?RemoveTechFromQuickSlots@srPlayer@sr@@QAEXH@Z
void srPlayer::RemoveTechFromQuickSlots(int tech)
{
    if (m_quickSlots[1][0].m_tech == tech)
        GetObjectManager()->RequestQuickSlot(this, 0, -1, -1, -1);
    if (m_quickSlots[1][1].m_tech == tech)
        GetObjectManager()->RequestQuickSlot(this, 1, -1, -1, -1);
    if (m_quickSlots[1][2].m_tech == tech)
        GetObjectManager()->RequestQuickSlot(this, 2, -1, -1, -1);
}

// Asks the server to put an item on a button: as a tech item for the numbers 10 to 19, else as a spell.
// FUNCTION: 0077ce80 ?RequestQuickSlot@srPlayer@sr@@QAEXHH@Z
void srPlayer::RequestQuickSlot(int slot, int item)
{
    if (item >= kFirstTech && item <= kLastTech)
    {
        GetObjectManager()->RequestQuickSlot(this, slot, item, -1, -1);
        return;
    }
    GetObjectManager()->RequestQuickSlot(this, slot, -1, item, -1);
}

// Removes a spell from the quick slot that holds it and tells the server.
// FUNCTION: 0077cec0 ?RemoveMagicFromQuickSlots@srPlayer@sr@@QAEXH@Z
void srPlayer::RemoveMagicFromQuickSlots(int magic)
{
    if (m_quickSlots[1][0].m_magic == magic)
        GetObjectManager()->RequestQuickSlot(this, 0, -1, -1, -1);
    if (m_quickSlots[1][1].m_magic == magic)
        GetObjectManager()->RequestQuickSlot(this, 1, -1, -1, -1);
    if (m_quickSlots[1][2].m_magic == magic)
        GetObjectManager()->RequestQuickSlot(this, 2, -1, -1, -1);
}

// On the server: tells all machines which spell or item this player has on a button; does nothing elsewhere.
// FUNCTION: 0077cf30 ?SendQuickSlotFromServer@srPlayer@sr@@QAEXHHHH@Z
void srPlayer::SendQuickSlotFromServer(int slot, int tech, int magic, int item)
{
    if (GetObjectManager()->m_decidesTeams)
        GetObjectManager()->SendQuickSlot(this, slot, tech, magic, item);
}

// The price of all the magic and tech that he owns.
// FUNCTION: 0077cf60 ?GetAbilityWorth@srPlayer@sr@@QAEHPAVBuyMenu@2@@Z
int srPlayer::GetAbilityWorth(BuyMenu* menu)
{
    int worth = 0;
    for (int i = 0; i < kNumTech; ++i)
    {
        if (m_hasTech[1][i])
            worth += menu->GetAbilityPrice(i + kFirstTech);
    }
    for (int i = 0; i < kNumMagic; ++i)
    {
        if (m_hasMagic[1][i])
            worth += menu->GetAbilityPrice(i);
    }
    return worth;
}

// Sends the server a request for each tech item (numbers 10 to 19) that the player has, with an amount of zero.
// FUNCTION: 0077cfc0 ?RequestRemoveTech@srPlayer@sr@@QAEXXZ
void srPlayer::RequestRemoveTech()
{
    for (int i = 0; i < kNumTech; ++i)
    {
        if (m_hasTech[1][i])
            GetObjectManager()->RequestTechChange(this, i + kFirstTech, 0, 0, -1);
    }
}

// Asks the server to take away every one of the nine spells that the player has.
// FUNCTION: 0077d000 ?RequestRemoveMagic@srPlayer@sr@@QAEXXZ
void srPlayer::RequestRemoveMagic()
{
    for (int i = 0; i < kNumMagic; ++i)
    {
        if (m_hasMagic[1][i])
            GetObjectManager()->RequestMagicChange(this, i, 0, 0, -1);
    }
}

// Whether the player owns this tech in this life.
// FUNCTION: 0077d040 ?HasTech@srPlayer@sr@@QAE_NH@Z
bool srPlayer::HasTech(int tech) { return m_hasTech[1][tech - kFirstTech]; }

// Creates the note about another character, 0 for none.
// FUNCTION: 0077d610 ??0SeenCharacter@sr@@QAE@PBVBiped@1@@Z
SeenCharacter::SeenCharacter(const Biped* character)
{
    m_time = 0.0;
    m_testTime = 0.0;
    m_isSeen = m_isShownByVision = m_unknown02 = false;
    m_character = character;
}

// FUNCTION: 0077d6a0 ?RegisterClass@srPlayer@sr@@SAXXZ
void srPlayer::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srPlayer", Adept::Player::s_class, kClassGroupShadowrun, 530, 0, s_versions, 0);
}

// When the world shuts down.
// FUNCTION: 0077d7a0 ?ReleaseWithCharacter@srPlayer@sr@@QAEXXZ
void srPlayer::ReleaseWithCharacter()
{
    m_isRemoved = true;
    if (m_hasCharacter)
    {
        Biped* character = GetBiped().Get();
        if (character)
            Vf2C(character);
        else
            OnCharacterLost();
    }
    Node::Release();
}

// Puts the player into the body of another character, which joins his team. The old one stays there with the AI of the other.
// FUNCTION: 0077d7f0 ?SwitchCharacter@srPlayer@sr@@QAEXPAVBiped@2@@Z
void srPlayer::SwitchCharacter(Biped* character)
{
    Biped* old = GetBiped().LookUp();
    if (old)
        Vf2C(old);
    gaia::MoverAI* ai = (gaia::MoverAI*)character->GetAI().LookUp();
    if (ai)
    {
        TeamId team;
        team = ai->GetTeam();
        ai->ReleaseCharacter();
        if (old)
        {
            ai->SetCharacter(old);
            ai->SetTeam(team);
        }
        else
            ai->Release();
    }
    BindCharacter(character, false);
}

// Puts the player into a character. With isNew it is a fresh one that costs him a life.
// FUNCTION: 0077d910 ?BindCharacter@srPlayer@sr@@UAEXPAVBiped@2@_N@Z
void srPlayer::BindCharacter(Biped* character, bool isNew)
{
    m_isAiming = false;
    m_unknown299 = true;
    if (isNew)
    {
        character->NoteBinding();
        --m_numLives;
    }
    m_lifeStart = g_gameClock->GetExactTime();
    m_artifactTestTime = g_gameClock->GetExactTime() + RandomFloat();
    m_seesArtifact = false;
    m_aimTestTime = g_gameClock->GetExactTime() + RandomFloat();
    m_unknown208 = true;
    m_hasCharacter = true;
    character->SetPlayer(this);
    SetCharacter(character);
    if (character->IsHumanPlayer() && ((srMission*)g_mission)->HasNoEnemies())
        character->SetUnknown348(true);
    character->ClearDamageHistory();
    m_unknown130.Clear();
    m_unknown1D0 = false;
    m_race = character->LookUpModel()->GetRace();
    SharedWString number;
    ToText(number, character->GetHandleIndex());
    SharedWString name;
    name = number.GetText();
    character->Vf0A((int)&name);
    if (m_voice == -1)
    {
        srGameTypeRaceData* race = ((srGameType*)g_gameType)->GetRaceData(character);
        if (race)
            m_voice = GetDialogue()->TakeVoice(race->PickRandomLook((const int&)m_team));
    }
    m_bindTime = g_gameClock->GetExactTime();
    m_countdown = 999.0f;
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType->IsA(srGameTypeSP::s_class))
        gameType->RestoreEquipment(this);
    else
    {
        if (gameType->Vf94())
        {
            float value = gameType->Vf95();
            character->SetProtected(true);
            character->SetTimedEffectTime(value);
        }
        if (gameType->IsMaster())
            gameType->RestoreEquipment(this);
        if (!isNew && gameType->GetRound() == m_spawnRound)
        {
            for (int i = 0; i < 4; ++i)
            {
                int number = i;
                Adept::Player* player = g_entityManager->GetLocalPlayerByCall(number);
                if (player && player->IsHuman())
                    g_gameType->CanRespawn(0);
            }
        }
        m_spawnRound = gameType->GetRound();
    }
    {
        SharedWString playerName(m_name.GetText());
        character->Vf0B((int)&playerName);
    }
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
    {
        for (int i = 0; i < kNumTech; ++i)
        {
            if (m_hasTech[1][i])
                character->RequestAddTech(i + kFirstTech, -1);
        }
        for (int i = 0; i < kNumMagic; ++i)
        {
            if (m_hasMagic[1][i])
                character->RequestAddMagic(i, -1);
        }
    }
    if (Vf13())
        character->SetNextViewMode(Vf3B() ? Biped::kInside : Biped::kOutside);
    if (m_quickSlots[1][0].m_tech != -1)
        character->TakeEssenceForTech(m_quickSlots[1][0].m_essence);
    if (m_quickSlots[1][1].m_tech != -1 && m_quickSlots[1][1].m_tech != m_quickSlots[1][0].m_tech)
        character->TakeEssenceForTech(m_quickSlots[1][1].m_essence);
    if (m_quickSlots[1][2].m_tech != -1 && m_quickSlots[1][2].m_tech != m_quickSlots[1][0].m_tech &&
        m_quickSlots[1][2].m_tech != m_quickSlots[1][1].m_tech)
        character->TakeEssenceForTech(m_quickSlots[1][2].m_essence);
    if (manager->DecidesTeams())
        character->RequestTeam(m_team);
    m_unknown1E0 = true;
    m_unknown1D8 = g_noResource;
    m_unknown238 = false;
}

// He has left the match. His character dies; the object stays, so that he can come back.
// FUNCTION: 0077de10 ?SetAbandoned@srPlayer@sr@@UAEXXZ
void srPlayer::SetAbandoned()
{
    m_unknown239 = false;
    m_unknown24C = false;
    m_isAbandonedByNetwork = false;
    m_isAbandoned = true;
    m_connection.Clear();
    m_unknown104 = false;
    if (g_gameType)
        m_abandonedRound = ((srGameType*)g_gameType)->GetRound();
    else
        m_abandonedRound = -1;
    if (m_hasCharacter)
    {
        Biped* character = GetBiped().Get();
        GAME_LOG(0, "stateofworldencode", ("PlayerBindBipedChange -  srPlayer::SetPlayerAbandoned"));
        Vf2C(character);
        if (GetObjectManager()->DecidesTeams())
        {
            character->NotifyMakerDead();
            character->NotifyAllAbilities();
            character->RemoveAfter(0.25f);
            character->SetUnknown904(true);
        }
    }
    else
        OnCharacterLost();
}

// Whether he has a weapon in his hand; one who left does not hold up the others.
// FUNCTION: 0077dfa0 ?IsReadyForRound@srPlayer@sr@@QAE_NXZ
bool srPlayer::IsReadyForRound()
{
    if (m_isAbandoned)
        return true;
    Biped* character = GetBiped().Get();
    if (!character)
        return false;
    unsigned char slot = character->GetSlotInHand();
    return character->HasWeaponInSlot(slot) ? true : false;
}

// Asks the character of the player a yes or no question about an item; no without a character.
// FUNCTION: 0077dff0 ?HasWeaponOfType@srPlayer@sr@@UAE_NABUResourceId@@@Z
bool srPlayer::HasWeaponOfType(const ResourceId& type)
{
    Biped* character = GetBiped().LookUp();
    if (!character)
        return false;
    return character->HasWeaponOfType(type);
}

// All rounds that he has for a weapon, 0 when he does not have it.
// FUNCTION: 0077e050 ?GetOwnedWeaponRounds@srPlayer@sr@@QAEHABUResourceId@@@Z
int srPlayer::GetOwnedWeaponRounds(const ResourceId& weapon)
{
    Biped* character = GetBiped().LookUp();
    if (!character)
        return 0;
    if (!HasWeaponOfType(weapon))
        return 0;
    return character->GetWeaponSlot(character->FindWeaponByType(weapon))->Get()->GetTotalRounds();
}

// Returns the type number of the weapon in the hand of a player, or -1.
// FUNCTION: 0077e0e0 ?GetWeaponInHand@srPlayer@sr@@QAEHXZ
int srPlayer::GetWeaponInHand()
{
    Biped* character = GetBiped().LookUp();
    if (!character)
        return -1;
    unsigned char slot = character->GetSlotInHand();
    if (character->HasWeaponInSlot(slot))
    {
        Weapon* weapon = character->GetWeaponSlot(slot)->Get();
        if (weapon)
            return ((const ObjectHandle<WeaponModel>&)weapon->GetModelReference()).Get()->GetKind();
    }
    return -1;
}

// The kind of the weapon that he carries but does not hold, -1 for none.
// FUNCTION: 0077e180 ?GetOtherWeapon@srPlayer@sr@@QAEHXZ
int srPlayer::GetOtherWeapon()
{
    Biped* character = GetBiped().LookUp();
    if (!character)
        return -1;
    unsigned char slot = 1 - character->GetSlotInHand();
    if (character->HasWeaponInSlot(slot))
    {
        Weapon* weapon = character->GetWeaponSlot(slot)->Get();
        if (weapon)
            return ((const ObjectHandle<WeaponModel>&)weapon->GetModelReference()).Get()->GetKind();
    }
    return -1;
}

// Tells whether the character of the player is alive; no without a character.
// FUNCTION: 0077e230 ?IsAlive@srPlayer@sr@@QAE_NXZ
bool srPlayer::IsAlive()
{
    Biped* character = GetBiped().LookUp();
    if (character)
        return character->IsAlive(character->GetObjectModel());
    return false;
}

// Also when he has no character.
// FUNCTION: 0077e2a0 ?IsDead@srPlayer@sr@@QAE_NXZ
bool srPlayer::IsDead()
{
    Biped* character = GetBiped().LookUp();
    if (character)
        return character->IsDead(character->GetObjectModel());
    return true;
}

// Once for each picture. He says when he is hurt, dead, or in or out of a fight, and calls out for the controls 7 to 9.
// FUNCTION: 0077e310 ?Update@srPlayer@sr@@UAEXXZ
void srPlayer::Update()
{
    Biped* character = GetBiped().LookUp();
    if (character)
        character->IsControlledHere();
    UpdateSeenCharacters();
    if (m_unknown209 && g_gameClock->GetExactTime() > m_unknown210)
    {
        m_unknown208 = false;
        m_unknown209 = false;
    }
    if (m_countdown != 999.0)
        m_countdown -= (float)g_gameClock->GetExactFrameTime();
    sitAware* aware = g_sitAware;
    if (character && aware)
    {
        BipedModel* model = (BipedModel*)character->GetObjectModel();
        float health = (float)((character->GetHealth() - model->GetLowestHealth()) /
                               (character->GetFullHealth() - model->GetLowestHealth()));
        float limit = aware->m_lowHealth;
        if (health < limit && m_health >= limit && g_gameClock->GetExactTime() - m_lowHealthTime > 2.0)
        {
            m_lowHealthTime = g_gameClock->GetExactTime();
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x69, character, 0, -1, 0, -1, 0, 0, 0, text, 0);
            }
        }
        m_health = health;
    }
    if (!character && m_unknown299)
    {
        {
            SharedWString text(L"");
            GetDialogue()->Say(0x5a, character, 0, -1, 0, -1, 0, 0, 0, text, 0);
        }
        m_unknown299 = false;
    }
    if (character && character->IsUnknown989() && m_isAiming)
    {
        srPlayer* attacker = character->GetOwnerPlayer().Get();
        if (!attacker || attacker->IsDead())
        {
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x5b, character, 0, -1, 0, -1, 0, 0, 0, text, 0);
            }
            m_isAiming = false;
        }
    }
    else if (!m_isAiming && character)
    {
        srPlayer* attacker = character->GetOwnerPlayer().Get();
        if (attacker && attacker->IsAlive())
        {
            {
                SharedWString text(L"");
                GetDialogue()->Say(0x5c, character, 0, -1, 0, -1, 0, 0, 0, text, 0);
            }
            m_isAiming = true;
        }
    }
    if (aware && character && g_gameClock->GetExactTime() - m_lastNotice > aware->m_callOutDelay)
    {
        if (character->HasUsedControl(7))
        {
            CallOut_54();
            m_lastNotice = g_gameClock->GetExactTime();
        }
        else if (character->HasUsedControl(8))
        {
            CallOut_4A();
            m_lastNotice = g_gameClock->GetExactTime();
        }
        else if (character->HasUsedControl(9))
        {
            CallOut_4F();
            m_lastNotice = g_gameClock->GetExactTime();
        }
    }
}

// While this machine is in a match, the character that it controls belongs to the main cell of the world.
// FUNCTION: 0077e700 ?UpdateCharacterControl@srPlayer@sr@@UAEXXZ
void srPlayer::UpdateCharacterControl()
{
    Biped* character = GetBiped().LookUp();
    if (character && character->IsControlledHere() && character->IsLoose())
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.IsJoined() && g_gameConnection.m_localGameClient->IsRunning())
            g_physicsWorld->MoveToMainCell(character);
    }
}

// Asks the server to buy a weapon for the player.
// FUNCTION: 0077e7e0 ?RequestPurchaseWeapon@srPlayer@sr@@UAEXABUResourceId@@HH@Z
void srPlayer::RequestPurchaseWeapon(const ResourceId& weapon, int unknown, int slot)
{
    ObjectManager* manager = GetObjectManager();
    LogWeapon("srPlayer::RequestPurchaseWeapon; add weapon", GetBiped().LookUp(), 0, slot);
    manager->RequestWeapon(this, weapon, slot, unknown);
}

// Tells whether the player carries a given weapon.
// FUNCTION: 0077e870 ?HasWeapon@srPlayer@sr@@UAE_NABUResourceId@@@Z
bool srPlayer::HasWeapon(const ResourceId& weapon)
{
    Biped* character = GetBiped().LookUp();
    if (character)
        return character->NeedsAmmoFor(weapon);
    return false;
}

// Empties a quick slot. A tech or magic that is in no other slot any more is switched off and gives its essence back.
// FUNCTION: 0077e8e0 ?ClearQuickSlot@srPlayer@sr@@QAEXH@Z
void srPlayer::ClearQuickSlot(int slot)
{
    Biped* character = GetBiped().LookUp();
    int tech = m_quickSlots[1][slot].m_tech;
    int magic = m_quickSlots[1][slot].m_magic;
    m_quickSlots[1][slot].m_tech = -1;
    m_quickSlots[1][slot].m_magic = -1;
    m_quickSlots[1][slot].m_item = -1;
    if (character)
    {
        if (tech != -1 && FindQuickSlotOfTech(tech) == 3)
        {
            Tech* object = character->GetTech(tech);
            if (object)
            {
                object->SwitchOff(1);
                character->ReturnEssenceFromTech(object->GetEssenceCost());
            }
        }
        if (magic != -1 && FindQuickSlotOfMagic(magic) == 3)
        {
            Magic* object = character->GetMagic(magic);
            if (object)
                object->Finish();
        }
    }
    m_quickSlots[1][slot].m_essence = 0;
}

// Tells whether the player has enough essence for a magic.
// FUNCTION: 0077ea20 ?HasEssenceForMagic@srPlayer@sr@@QAE_NH@Z
bool srPlayer::HasEssenceForMagic(int magic)
{
    Biped* character = GetBiped().LookUp();
    Magic* object = character ? character->GetMagic(magic) : 0;
    if (!object)
        return false;
    float essence = character->GetEssence();
    return essence >= object->GetEssenceCost();
}

// Yes for one that is in a quick slot already.
// FUNCTION: 0077ead0 ?HasEssenceForTech@srPlayer@sr@@QAE_NH@Z
bool srPlayer::HasEssenceForTech(int tech)
{
    if (tech != -1 && (m_quickSlots[1][0].m_tech == tech || m_quickSlots[1][1].m_tech == tech || m_quickSlots[1][2].m_tech == tech))
        return true;
    Biped* character = GetBiped().Get();
    if (!character)
        return false;
    Tech* object = character->GetTech(tech);
    if (!object)
        return false;
    float essence = character->GetFullEssence();
    essence -= character->VfB9();
    essence -= character->VfB8();
    essence -= object->GetEssenceCost();
    return essence >= 0.0f;
}

// Uses what is on a button.
// FUNCTION: 0077ebe0 ?UseQuickSlot@srPlayer@sr@@QAEXH@Z
void srPlayer::UseQuickSlot(int slot)
{
    Biped* character = GetBiped().LookUp();
    if (!character)
        return;
    ObjectModel* model = character->GetObjectModel();
    if (m_quickSlots[1][slot].m_tech != -1)
    {
        character->UseTech((BipedModel*)model, m_quickSlots[1][slot].m_tech);
        return;
    }
    if (m_quickSlots[1][slot].m_magic != -1)
    {
        Vec3 noTarget;
        noTarget.x = FLT_MAX;
        noTarget.y = FLT_MAX;
        noTarget.z = FLT_MAX;
        character->CastMagic((BipedModel*)model, m_quickSlots[1][slot].m_magic, noTarget);
        return;
    }
    if (m_quickSlots[1][slot].m_item != -1)
        character->StartThrow(m_quickSlots[1][slot].m_item);
}

// Empties a quick slot and puts a thrown item with its number into it.
// FUNCTION: 0077ecd0 ?SetQuickSlotItem@srPlayer@sr@@QAEXHH@Z
void srPlayer::SetQuickSlotItem(int slot, int item)
{
    ClearQuickSlot(slot);
    m_quickSlots[1][slot].m_tech = -1;
    m_quickSlots[1][slot].m_magic = -1;
    m_quickSlots[1][slot].m_item = item;
    m_quickSlots[1][slot].m_essence = 0;
}

// Runs the function of the base class and then a second function for the same object.
// FUNCTION: 0077ed10 ?LoseEquipment@srPlayer@sr@@QAEXXZ
void srPlayer::LoseEquipment()
{
    RequestRemoveTech();
    RequestRemoveMagic();
}

// Gives a player a tech and hands it to his character.
// FUNCTION: 0077ed20 ?AddTech@srPlayer@sr@@QAEXHH@Z
void srPlayer::AddTech(int tech, int slot)
{
    m_hasTech[1][tech - kFirstTech] = true;
    if (GetObjectManager()->m_decidesTeams)
    {
        Biped* character = GetBiped().Get();
        if (character)
            character->RequestAddTech(tech, slot);
    }
    Vf4C();
}

// Takes a tech away from a player and his character.
// FUNCTION: 0077ed70 ?RemoveTech@srPlayer@sr@@QAEXH@Z
void srPlayer::RemoveTech(int tech)
{
    m_hasTech[1][tech - kFirstTech] = false;
    if (GetObjectManager()->m_decidesTeams)
    {
        Biped* character = GetBiped().Get();
        if (character)
            character->RequestRemoveTech(tech);
    }
    Vf4C();
}

// Gives a player a magic and hands it to his character.
// FUNCTION: 0077edc0 ?AddMagic@srPlayer@sr@@QAEXHH@Z
void srPlayer::AddMagic(int magic, int slot)
{
    m_hasMagic[1][magic] = true;
    if (GetObjectManager()->m_decidesTeams)
    {
        Biped* character = GetBiped().Get();
        if (character)
            character->RequestAddMagic(magic, slot);
    }
    Vf4C();
}

// Takes a magic away from a player and his character.
// FUNCTION: 0077ee10 ?RemoveMagic@srPlayer@sr@@QAEXH@Z
void srPlayer::RemoveMagic(int magic)
{
    m_hasMagic[1][magic] = false;
    if (GetObjectManager()->m_decidesTeams)
    {
        Biped* character = GetBiped().Get();
        if (character)
            character->RequestRemoveMagic(magic);
    }
    Vf4C();
}

// Returns the note of the player about a given character, or nothing.
// FUNCTION: 0077ee60 ?FindSeenCharacter@srPlayer@sr@@QAEPAUSeenCharacter@2@PBVBiped@2@@Z
SeenCharacter* srPlayer::FindSeenCharacter(const Biped* character)
{
    SeenVector::iterator end = m_seenCharacters.end();
    for (SeenVector::iterator i = m_seenCharacters.begin(); i != end; ++i)
    {
        if ((*i)->m_character.LookUp() == character)
            return *i;
    }
    return 0;
}

// Tests with rays whether the character can hold his weapon out or has a wall in front of him.
// FUNCTION: 0077eef0 ?UpdateAim@srPlayer@sr@@QAEXPAVBiped@2@@Z
void srPlayer::UpdateAim(Biped* character)
{
    if (IsDead())
        return;
    if (m_moveTime + 3.0 > g_gameClock->GetExactTime())
        character->SetCanAim(false);
    if (m_aimRay != -1)
    {
        switch (gaia::g_havokManager->TakeResult(m_aimRay, 0))
        {
        case 0:
            m_aimRay = -1;
            character->SetCanAim(true);
            m_aimTestTime = g_gameClock->GetExactTime();
            break;
        case 1:
        case 3:
            m_aimRay = -1;
            character->SetCanAim(false);
            m_aimTestTime = g_gameClock->GetExactTime();
            break;
        }
    }
    if (m_aimRay == -1 && character->GetMotionVariant() == 3 && g_gameClock->GetExactTime() - m_aimTestTime > 0.5)
    {
        Vec3 eye;
        character->GetEyePosition(eye);
        Vec3 direction = character->GetAimDirection();
        Vec3 end = Sum(eye, Scaled(Normalized(direction), 2.0f));
        Havok::Glue* glue = character->GetGlueHandle().Get();
        hkVector4 from, to;
        Convert(from, eye);
        Convert(to, end);
        m_aimRay = gaia::g_havokManager->QueueRay(1, glue->GetFilterGroup(), from, to, character->GetHandleIndex());
        m_aimTestTime = g_gameClock->GetExactTime();
    }
}

// The cost of keeping all that he owns, at the start of a round.
// FUNCTION: 00780520 ?PayUpkeep@srPlayer@sr@@QAEXPAVBuyMenu@2@@Z
void srPlayer::PayUpkeep(BuyMenu* menu)
{
    int cost = 0;
    for (int i = 0; i < kNumTech; ++i)
    {
        if (m_hasTech[1][i])
            cost += menu->GetAbilityUpkeep(i + kFirstTech);
    }
    for (int i = 0; i < kNumMagic; ++i)
    {
        if (m_hasMagic[1][i])
            cost += menu->GetAbilityUpkeep(i);
    }
    for (int i = 0; i < 4; ++i)
    {
        ResourceId weapon = m_weapons[i][1];
        if (weapon != g_noResource)
            cost += menu->GetWeaponUpkeep(weapon);
    }
    ((srGameType*)g_gameType)->GiveMoney(this, -cost, 0, false, kMoneyMaintenance, Adept::PlayerIdentifier(), 0, 0);
}

// The money never gets below zero. Only the server does that.
// FUNCTION: 00780610 ?AddMoney@srPlayer@sr@@QAEXHHH@Z
void srPlayer::AddMoney(int amount, int reason, int count)
{
    if (!m_unknown23A && GetObjectManager()->m_decidesTeams)
    {
        int money = m_money.Get();
        money += amount;
        if (money < 0)
            money = 0;
        m_money.Set(money);
        if (reason != kMoneyPurchase && reason != kMoneyGift && reason != kMoneyMaintenance)
        {
            m_earnedMoney += amount;
            m_unknown45C += amount;
            if (m_earnedMoney < 0)
                m_earnedMoney = 0;
        }
        switch (reason)
        {
        case kMoneyMaintenance:
            m_maintenanceMoney += amount;
            return;
        case kMoneyResurrectCascade:
            m_resurrectCascadeMoney += amount;
            return;
        case kMoneyPurchase:
            m_purchaseMoney += amount;
            return;
        case kMoneyLastDefender:
            m_lastDefenderMoney += amount;
            return;
        case kMoneyGift:
            if (amount > 0)
                m_receivedMoney += amount;
            else
                m_givenMoney -= amount;
            return;
        case kMoneyKillingBlow:
            m_killingBlowMoney += amount;
            return;
        case kMoneyKill:
            m_killMoney += amount;
            return;
        case kMoneyLifeKill:
            m_lifeKillMoney += amount;
            return;
        case kMoneyResurrectedKill:
            m_resurrectedKillMoney += amount;
            return;
        case kMoneyMinionKill:
            m_minionKillMoney += amount;
            return;
        case kMoneyBodyKill:
            m_bodyKillMoney += amount;
            m_bodyKills += count;
            return;
        case kMoneyMinionAssist:
            m_minionAssistMoney += amount;
            return;
        case kMoneyFirstFlagPickup:
            m_firstPickupMoney += amount;
            m_firstPickups += count;
            return;
        case kMoneyFlagCarrierKill:
            m_carrierKillMoney += amount;
            m_carrierKills += count;
            return;
        case kMoneyFlagCarrySucceed:
            m_carrySucceedMoney += amount;
            m_carrySuccesses += count;
            return;
        case kMoneyFlagCarryFail:
            m_carryFailMoney += amount;
            m_carryFails += count;
            return;
        case kMoneyResurrect:
            m_resurrectMoney += amount;
            m_resurrections += count;
            return;
        case kMoneyTreeHeal:
            m_treeHealMoney += amount;
            m_treeHeals += count;
            return;
        case kMoneyAttackerMinor:
            m_attackerMinorMoney += amount;
            m_attackerMinors += count;
            return;
        case kMoneyAttackerMajor:
            m_attackerMajorMoney += amount;
            m_attackerMajors += count;
            return;
        case kMoneyDefenderMinor:
            m_defenderMinorMoney += amount;
            m_defenderKills += count;
            return;
        case kMoneyDefenderMajor:
            m_defenderMajorMoney += amount;
            m_defenderKills += count;
            return;
        case kMoneyDefenderTime:
            m_defenderTimeMoney += amount;
            m_defenderTimes += count;
            return;
        case kMoneyEndRound:
            m_endRoundMoney += amount;
            return;
        case kMoneyFlagScore:
            m_flagScoreMoney += amount;
            m_flagScores += count;
            return;
        case kMoneyAttackerTime:
            m_attackerTimeMoney += amount;
            m_attackerTimes += count;
            return;
        case kMoneyFriendlyFire:
            m_friendlyFireMoney += amount;
            return;
        case kMoneyFriendlyFireThreshold:
            m_friendlyThresholdMoney += amount;
            m_friendlyThresholds += count;
            return;
        case kMoneyFriendlyFireKill:
            m_friendlyKillMoney += amount;
            m_friendlyKills += count;
            return;
        case kMoney1D:
            m_unknown4FC = true;
            return;
        case kMoney1E:
            m_unknown4FD = true;
            return;
        case kMoney24:
            m_unknown4FE = true;
            return;
        case kMoney25:
            m_unknown538 += count;
            return;
        }
    }
}

// For the log.
// FUNCTION: 007809e0 ?GetReasonText@srPlayer@sr@@QAE?AVSharedWString@@H@Z
SharedWString srPlayer::GetReasonText(int reason)
{
    switch (reason)
    {
    case kMoneyNoReason: return SharedWString(L"No Reason");
    case kMoneyStarting: return SharedWString(L"Starting");
    case kMoneyEqualization: return SharedWString(L"Equalization");
    case kMoneySkunkBoost: return SharedWString(L"Skunk Boost");
    case kMoneyJoinInProgress: return SharedWString(L"JIP");
    case kMoneyLastDefender: return SharedWString(L"Last Defender");
    case kMoneyResurrectCascade: return SharedWString(L"Resurrect Cascade");
    case kMoneyPurchase: return SharedWString(L"Purchase");
    case kMoneyGift: return SharedWString(L"Gift");
    case kMoneyKillingBlow: return SharedWString(L"Killing Blow");
    case kMoneyKill: return SharedWString(L"Kill");
    case kMoneyLifeKill: return SharedWString(L"Life Kill");
    case kMoneyResurrectedKill: return SharedWString(L"Resurrected Kill");
    case kMoneyMinionKill: return SharedWString(L"Minion Kill");
    case kMoneyBodyKill: return SharedWString(L"Body Kill");
    case kMoneyMinionAssist: return SharedWString(L"Minion Assist");
    case kMoneyFirstFlagPickup: return SharedWString(L"First Flag Pickup");
    case kMoneyFlagCarrierKill: return SharedWString(L"Flag Carrier Kill");
    case kMoneyFlagCarrySucceed: return SharedWString(L"Flag Carry Succeed");
    case kMoneyFlagCarryFail: return SharedWString(L"Flag Carry Fail");
    case kMoneyResurrect: return SharedWString(L"Resurrect");
    case kMoneyTreeHeal: return SharedWString(L"Tree Heal");
    case kMoneyAttackerMinor: return SharedWString(L"Attacker Minor");
    case kMoneyAttackerMajor: return SharedWString(L"Attacker Major");
    case kMoneyDefenderMinor: return SharedWString(L"Defender Minor");
    case kMoneyDefenderMajor: return SharedWString(L"Defender Major");
    case kMoneyDefenderTime: return SharedWString(L"Defender Time");
    case kMoneyEndRound: return SharedWString(L"End Round");
    case kMoneyFlagScore: return SharedWString(L"Flag Score");
    case kMoneyAttackerTime: return SharedWString(L"Attacker Time");
    case kMoneyFriendlyFire: return SharedWString(L"Friendly Fire");
    case kMoneyFriendlyFireThreshold: return SharedWString(L"Friendly Fire Threshold");
    case kMoneyFriendlyFireKill: return SharedWString(L"Friendly Fire Kill");
    case kMoneyMaintenance: return SharedWString(L"Maintainence");
    }
    return SharedWString(L"unknown reason");
}

// Puts the money and the statistics into a new record. The game type keeps it for a player who leaves.
// FUNCTION: 00780dc0 ?SaveStats@srPlayer@sr@@UAEPAXXZ
void* srPlayer::SaveStats()
{
    SavedStats* stats = new SavedStats;
    stats->m_money = m_money.Get();
    stats->m_kills = m_kills;
    stats->m_deaths = m_deaths;
    stats->m_unknown0C = m_unknown46C;
    stats->m_amounts[0] = m_unknown470;
    stats->m_amounts[1] = m_unknown474;
    stats->m_amounts[2] = m_unknown478;
    stats->m_amounts[3] = m_unknown47C;
    stats->m_amounts[4] = m_earnedMoney;
    stats->m_amounts[5] = m_killingBlowMoney;
    stats->m_amounts[6] = m_killMoney;
    stats->m_amounts[7] = m_lifeKillMoney;
    stats->m_amounts[8] = m_resurrectedKillMoney;
    stats->m_amounts[9] = m_minionKillMoney;
    stats->m_amounts[10] = m_bodyKillMoney;
    stats->m_amounts[11] = m_minionAssistMoney;
    stats->m_amounts[12] = m_firstPickupMoney;
    stats->m_amounts[13] = m_carrierKillMoney;
    stats->m_amounts[14] = m_carrySucceedMoney;
    stats->m_amounts[15] = m_carryFailMoney;
    stats->m_amounts[16] = m_resurrectMoney;
    stats->m_amounts[17] = m_treeHealMoney;
    stats->m_amounts[18] = m_attackerMinorMoney;
    stats->m_amounts[19] = m_attackerMajorMoney;
    stats->m_amounts[20] = m_defenderMinorMoney;
    stats->m_amounts[21] = m_defenderMajorMoney;
    stats->m_amounts[22] = m_defenderTimeMoney;
    stats->m_amounts[23] = m_endRoundMoney;
    stats->m_amounts[24] = m_flagScoreMoney;
    stats->m_amounts[25] = m_attackerTimeMoney;
    stats->m_amounts[26] = m_friendlyFireMoney;
    stats->m_amounts[27] = m_friendlyThresholdMoney;
    stats->m_amounts[28] = m_friendlyKillMoney;
    stats->m_amounts[29] = m_lastDefenderMoney;
    stats->m_amounts[30] = m_resurrectCascadeMoney;
    stats->m_amounts[31] = m_purchaseMoney;
    stats->m_amounts[32] = m_givenMoney;
    stats->m_amounts[33] = m_receivedMoney;
    stats->m_amounts[34] = m_maintenanceMoney;
    stats->m_unknown9C = m_unknown4FC;
    stats->m_unknown9D = m_unknown4FD;
    stats->m_unknown9E = m_unknown4FE;
    stats->m_counts[0] = m_carrierKills;
    stats->m_counts[1] = m_firstPickups;
    stats->m_counts[2] = m_carrySuccesses;
    stats->m_counts[3] = m_carryFails;
    stats->m_counts[4] = m_flagScores;
    stats->m_counts[5] = m_friendlyThresholds;
    stats->m_counts[6] = m_friendlyKills;
    stats->m_counts[7] = m_attackerMinors;
    stats->m_counts[8] = m_attackerMajors;
    stats->m_counts[9] = m_defenderKills;
    stats->m_counts[10] = m_unknown528;
    stats->m_counts[11] = m_attackerTimes;
    stats->m_counts[12] = m_defenderTimes;
    stats->m_counts[13] = m_treeHeals;
    stats->m_counts[14] = m_unknown538;
    stats->m_counts[15] = m_resurrections;
    stats->m_counts[16] = m_unknown540;
    stats->m_counts[17] = m_bodyKills;
    return stats;
}

// Money and statistics from a record, for somebody who comes back into the match.
// FUNCTION: 007810d0 ?RestoreStats@srPlayer@sr@@UAEXPAX@Z
void srPlayer::RestoreStats(void* saved)
{
    const SavedStats* stats = (const SavedStats*)saved;
    m_money.Set(stats->m_money);
    m_kills = stats->m_kills;
    m_deaths = stats->m_deaths;
    m_unknown46C = stats->m_unknown0C;
    m_unknown470 = stats->m_amounts[0];
    m_unknown474 = stats->m_amounts[1];
    m_unknown478 = stats->m_amounts[2];
    m_unknown47C = stats->m_amounts[3];
    m_earnedMoney = stats->m_amounts[4];
    m_killingBlowMoney = stats->m_amounts[5];
    m_killMoney = stats->m_amounts[6];
    m_lifeKillMoney = stats->m_amounts[7];
    m_resurrectedKillMoney = stats->m_amounts[8];
    m_minionKillMoney = stats->m_amounts[9];
    m_bodyKillMoney = stats->m_amounts[10];
    m_minionAssistMoney = stats->m_amounts[11];
    m_firstPickupMoney = stats->m_amounts[12];
    m_carrierKillMoney = stats->m_amounts[13];
    m_carrySucceedMoney = stats->m_amounts[14];
    m_carryFailMoney = stats->m_amounts[15];
    m_resurrectMoney = stats->m_amounts[16];
    m_treeHealMoney = stats->m_amounts[17];
    m_attackerMinorMoney = stats->m_amounts[18];
    m_attackerMajorMoney = stats->m_amounts[19];
    m_defenderMinorMoney = stats->m_amounts[20];
    m_defenderMajorMoney = stats->m_amounts[21];
    m_defenderTimeMoney = stats->m_amounts[22];
    m_endRoundMoney = stats->m_amounts[23];
    m_flagScoreMoney = stats->m_amounts[24];
    m_attackerTimeMoney = stats->m_amounts[25];
    m_friendlyFireMoney = stats->m_amounts[26];
    m_friendlyThresholdMoney = stats->m_amounts[27];
    m_friendlyKillMoney = stats->m_amounts[28];
    m_lastDefenderMoney = stats->m_amounts[29];
    m_resurrectCascadeMoney = stats->m_amounts[30];
    m_purchaseMoney = stats->m_amounts[31];
    m_givenMoney = stats->m_amounts[32];
    m_receivedMoney = stats->m_amounts[33];
    m_maintenanceMoney = stats->m_amounts[34];
    m_unknown4FC = stats->m_unknown9C;
    m_unknown4FD = stats->m_unknown9D;
    m_unknown4FE = stats->m_unknown9E;
    m_carrierKills = stats->m_counts[0];
    m_firstPickups = stats->m_counts[1];
    m_carrySuccesses = stats->m_counts[2];
    m_carryFails = stats->m_counts[3];
    m_flagScores = stats->m_counts[4];
    m_friendlyThresholds = stats->m_counts[5];
    m_friendlyKills = stats->m_counts[6];
    m_attackerMinors = stats->m_counts[7];
    m_attackerMajors = stats->m_counts[8];
    m_defenderKills = stats->m_counts[9];
    m_unknown528 = stats->m_counts[10];
    m_attackerTimes = stats->m_counts[11];
    m_defenderTimes = stats->m_counts[12];
    m_treeHeals = stats->m_counts[13];
    m_unknown538 = stats->m_counts[14];
    m_resurrections = stats->m_counts[15];
    m_unknown540 = stats->m_counts[16];
    m_bodyKills = stats->m_counts[17];
}

// Tells whether a character the player sees is within a given distance.
// FUNCTION: 007821d0 ?SeesCharacterWithin@srPlayer@sr@@QAE_NM@Z
bool srPlayer::SeesCharacterWithin(float distance)
{
    float limit = distance * distance;
    SeenVector::iterator end = m_seenCharacters.end();
    for (SeenVector::iterator i = m_seenCharacters.begin(); i != end; ++i)
    {
        SeenCharacter* seen = *i;
        if (seen->m_isSeen && !(seen->m_direction.m_distanceSquared > limit))
            return true;
    }
    return false;
}

// Since when he sees the character, -1 when there is no note about it.
// FUNCTION: 00782220 ?GetTimeSeenSince@srPlayer@sr@@QAENPBVBiped@2@@Z
double srPlayer::GetTimeSeenSince(const Biped* character)
{
    SeenCharacter* seen = FindSeenCharacter(character);
    if (!seen)
        return -1.0;
    return seen->m_startTime;
}

// Tells whether the player sees a given character for long enough.
// FUNCTION: 00782240 ?IsCharacterSeen@srPlayer@sr@@UAE_NPBVNode@@@Z
bool srPlayer::IsCharacterSeen(const Node* character)
{
    if (!character)
        return false;
    if (!character->IsA(Biped::s_class))
        return false;
    SeenCharacter* seen = FindSeenCharacter((const Biped*)character);
    if (!seen)
        return false;
    return seen->m_isSeen && seen->m_time <= g_gameClock->GetExactTime();
}

// Half the angle that his camera shows from left to right, -1 without a camera.
// FUNCTION: 007822a0 ?GetHalfFov@srPlayer@sr@@UAEMXZ
float srPlayer::GetHalfFov()
{
    if (m_cameras.GetCount() > 0)
    {
        Elemental::Camera* camera = ((const ObjectHandle<Elemental::Camera>&)m_cameras[0]).Get();
        if (camera)
        {
            float angle = camera->GetFirstView().m_angle * camera->GetZoom();
            return angle * 0.5;
        }
    }
    return -1.0f;
}

// Probably: returns half of the vertical angle of view of the camera of the player, or -1 without one.
// FUNCTION: 007822f0 ?GetHalfVerticalFov@srPlayer@sr@@UAEMXZ
float srPlayer::GetHalfVerticalFov()
{
    if (m_cameras.GetCount() > 0)
    {
        Elemental::Camera* camera = ((const ObjectHandle<Elemental::Camera>&)m_cameras[0]).Get();
        if (camera)
        {
            float angle = camera->GetFirstView().m_angle * camera->GetZoom();
            return (angle / camera->GetFirstView().m_aspect) * 0.5;
        }
    }
    return -1.0f;
}

// He knows for half a second where the character is, for example after a hit.
// FUNCTION: 00782340 ?MarkSeen@srPlayer@sr@@QAEXPBVBiped@2@@Z
void srPlayer::MarkSeen(const Biped* character)
{
    SeenVector::iterator end = m_seenCharacters.end();
    for (SeenVector::iterator i = m_seenCharacters.begin(); i != end; ++i)
    {
        if ((*i)->m_character.LookUp() == character)
        {
            bool wasSeen = (*i)->m_isSeen;
            (*i)->m_isSeen = true;
            if ((*i)->m_time + 0.5 < g_gameClock->GetExactTime())
                (*i)->m_time = g_gameClock->GetExactTime() + 0.5;
            if (!wasSeen)
                (*i)->m_startTime = g_gameClock->GetExactTime();
            return;
        }
    }
}

// Forgets how long the artifact was carried.
// FUNCTION: 00782710 ?ClearArtifactTimes@srPlayer@sr@@QAEXXZ
void srPlayer::ClearArtifactTimes() { m_artifactTimes.clear(); }

// Forgets the noted damage.
// FUNCTION: 00782720 ?ClearDamage@srPlayer@sr@@QAEXXZ
void srPlayer::ClearDamage() { m_damage.clear(); }

// The model at a place where nobody sees it. BindCharacter comes later.
// FUNCTION: 00782cd0 ?CreateCharacter@srPlayer@sr@@UAEPAVEntity@Adept@@H@Z
Adept::Entity* srPlayer::CreateCharacter(int unknown)
{
    ErrorList errors;
    Matrix4x3 identity;
    identity.SetIdentity();
    Adept::Entity* character = Adept::Entity::CreateFromModel(m_look, identity, ~0xc0u, 0, &errors, (HandlePool)1, 0, 0);
    if (errors.HasErrors())
    {
        errors.Print();
        character = 0;
    }
    else if (character)
    {
        Matrix4x3 place;
        place.SetIdentity();
        place.position.x = 0.0f;
        place.position.y = 2.0f;
        place.position.z = 0.0f;
        ((Matrix3x3&)place).SetFromAngles(Angles(0.0f, 3.14159265f, 0.0f));
        character->SetTransform(place);
        character->ApplyPlacementMarks(0, ~0x20u);
        g_physicsWorld->GetMainCell().Get()->InsertEntity(character);
        character->ApplyPlacementMarks(0, ~0x20u);
    }
    return character;
}

// Puts a tech, a magic or an item into a quick slot of the player, whichever of the three ids is given.
// FUNCTION: 00782f40 ?SetQuickSlot@srPlayer@sr@@QAEXHHHH@Z
void srPlayer::SetQuickSlot(int slot, int tech, int magic, int item)
{
    if (tech != -1)
    {
        SetQuickSlotTechOrMagic(slot, tech);
        return;
    }
    if (magic != -1)
    {
        SetQuickSlotTechOrMagic(slot, magic);
        return;
    }
    SetQuickSlotItem(slot, item);
}

// Adds up the noted times with the artifact.
// FUNCTION: 007839d0 ?GetArtifactTime@srPlayer@sr@@QAENXZ
double srPlayer::GetArtifactTime()
{
    double time = 0.0;
    for (TimeList::iterator i = m_artifactTimes.begin(); i != m_artifactTimes.end(); i++)
        time += i->m_amount;
    return time;
}

// Adds up the noted damage.
// FUNCTION: 00783a10 ?GetDamage@srPlayer@sr@@QAEMXZ
float srPlayer::GetDamage()
{
    float damage = 0.0f;
    for (DamageList::iterator i = m_damage.begin(); i != m_damage.end(); ++i)
        damage = i->m_amount + damage;
    return damage;
}

// FUNCTION: 00783ff0 ??1srPlayer@sr@@UAE@XZ
// FUNCTION: 007856e0 ??_GsrPlayer@sr@@UAEPAXI@Z
srPlayer::~srPlayer()
{
    if (m_voice != -1)
    {
        GetDialogue()->ReleaseVoice(m_voice);
        m_voice = -1;
    }
    SeenVector::iterator end = m_seenCharacters.end();
    for (SeenVector::iterator i = m_seenCharacters.begin(); i != end; ++i)
        delete *i;
    if (m_seenRay != -1)
    {
        gaia::g_havokManager->CancelRay(m_seenRay);
        m_seenRay = -1;
    }
    if (m_artifactRay != -1)
    {
        gaia::g_havokManager->CancelRay(m_artifactRay);
        m_artifactRay = -1;
    }
    if (m_aimRay != -1)
    {
        gaia::g_havokManager->CancelRay(m_aimRay);
        m_aimRay = -1;
    }
}

// FUNCTION: 00784270 ?SetName@srPlayer@sr@@UAEXPB_W@Z
void srPlayer::SetName(const wchar_t* name) { m_name = name; }

// FUNCTION: 00784280 ?SetLook@srPlayer@sr@@UAEXABUResourceId@@@Z
void srPlayer::SetLook(const ResourceId& look) { m_look = look; }

// FUNCTION: 007842a0 ?GetLook@srPlayer@sr@@UAEABUResourceId@@XZ
const ResourceId& srPlayer::GetLook() { return m_look; }

// FUNCTION: 007842b0 ?Vf32@srPlayer@sr@@UAEXXZ
void srPlayer::Vf32() {}

// FUNCTION: 007842c0 ?Vf34@srPlayer@sr@@UAEXH@Z
void srPlayer::Vf34(int unknown) {}

// FUNCTION: 007842d0 ?Vf35@srPlayer@sr@@UAE_NH@Z
bool srPlayer::Vf35(int unknown) { return false; }

// A flag that BindCharacter sets. It goes out a quarter of a second after the first question.
// FUNCTION: 007842e0 ?Vf36@srPlayer@sr@@UAE_NXZ
bool srPlayer::Vf36()
{
    if (!m_unknown209)
    {
        m_unknown210 = g_gameClock->GetExactTime() + 0.25;
        m_unknown209 = true;
    }
    return m_unknown208;
}

// Clears the flag at +0x208, which is set when the player gets a character and also runs out by itself.
// FUNCTION: 00784320 ?Vf37@srPlayer@sr@@UAEXXZ
void srPlayer::Vf37() { m_unknown208 = false; }

// FUNCTION: 00784330 ?IsHuman@srPlayer@sr@@UAE_NXZ
bool srPlayer::IsHuman() { return false; }

// FUNCTION: 00784340 ?Vf39@srPlayer@sr@@UAEXXZ
void srPlayer::Vf39() {}

// FUNCTION: 00784350 ?Vf3A@srPlayer@sr@@UAEXXZ
void srPlayer::Vf3A() {}

// FUNCTION: 00784360 ?Vf3B@srPlayer@sr@@UAE_NXZ
bool srPlayer::Vf3B() { return false; }

// FUNCTION: 00784370 ?Vf3C@srPlayer@sr@@UAEXXZ
void srPlayer::Vf3C() {}

// FUNCTION: 00784380 ?Vf3D@srPlayer@sr@@UAEXXZ
void srPlayer::Vf3D() {}

// FUNCTION: 00784390 ?IsSpectator@srPlayer@sr@@UAE_NXZ
bool srPlayer::IsSpectator() { return m_isSpectator; }

// FUNCTION: 007843a0 ?Vf44@srPlayer@sr@@UAEHXZ
int srPlayer::Vf44() { return 2; }

// FUNCTION: 007843b0 ?Vf4C@srPlayer@sr@@UAEXXZ
void srPlayer::Vf4C() {}

// FUNCTION: 007843c0 ?OnEssenceMissing@srPlayer@sr@@UAEXH@Z
void srPlayer::OnEssenceMissing(int cost) {}

// The weapon noted for one of the four places, for this life or for the next.
// FUNCTION: 007843d0 ?GetSavedWeapon@srPlayer@sr@@UAE?AUResourceId@@EE@Z
ResourceId srPlayer::GetSavedWeapon(unsigned char slot, unsigned char isForNextLife)
{
    int index = (isForNextLife == 0) + 2 * slot;
    return (&m_weapons[0][0])[index];
}

// The time goes to the same entry as long as the same player gets a share of it: the one who brought this one back to life.
// FUNCTION: 00785d40 ?AddArtifactTime@srPlayer@sr@@QAEXN@Z
void srPlayer::AddArtifactTime(double time)
{
    if (time != 0.0)
    {
        Adept::PlayerIdentifier id;
        Biped* character = GetBiped().Get();
        if (character)
        {
            Biped* linked = character->GetOwnerBiped().Get();
            if (linked)
            {
                srPlayer* player = linked->GetPlayer().Get();
                if (player)
                    id = player->GetId();
            }
        }
        if (!m_artifactTimes.empty())
        {
            Share<double>& last = m_artifactTimes.back();
            if (id == last.m_player)
                last.m_amount += time;
            else
                m_artifactTimes.push_back(Share<double>(time, &id));
        }
        else
            m_artifactTimes.push_back(Share<double>(time, &id));
    }
}

// Joins the match. The server tells the other machines.
// FUNCTION: 007862a0 ?Activate@srPlayer@sr@@UAEXPAVErrorList@@@Z
void srPlayer::Activate(ErrorList* errors)
{
    ObjectManager* manager = GetObjectManager();
    if (manager->DecidesTeams())
    {
        manager->GetSetAsidePlayers() += this;
        manager->QueueChange(new PlayerAddedChange(this));
        manager->QueueChange(new PlayerAlignmentChange(this, TeamId(m_team)));
        manager->QueueChange(new PlayerSpectatorChange(this, m_isSpectator));
    }
}

// What was noted at the end of the last round is valid again.
// FUNCTION: 00786430 ?UseSavedEquipment@srPlayer@sr@@UAEXXZ
void srPlayer::UseSavedEquipment()
{
    m_slotInHand[0] = m_slotInHand[1];
    for (int i = 0; i < 4; ++i)
    {
        m_weapons[i][0] = m_weapons[i][1];
        m_clips[i][0] = m_clips[i][1];
        m_reserves[i][0] = m_reserves[i][1];
    }
    m_items[0] = m_items[1];
}

// Only the characters call these two.
// FUNCTION: 007acb50 ?SetUnknown180@srPlayer@sr@@QAEXPBVPlayerIdentifier@Adept@@@Z
void srPlayer::SetUnknown180(const Adept::PlayerIdentifier* player) { m_unknown180.SetNumber(player); }

// FUNCTION: 007d22a0 ?SetUnknown130@srPlayer@sr@@QAEXPBVPlayerIdentifier@Adept@@@Z
void srPlayer::SetUnknown130(const Adept::PlayerIdentifier* player) { m_unknown130.SetNumber(player); }

// Starts a note about a character that came into the world.

// Called when a character comes into the match: begins to keep account of it, unless it is his own.
// FUNCTION: 007866d0 ?OnCharacterAdded@srPlayer@sr@@UAEXPBVBiped@2@@Z
void srPlayer::OnCharacterAdded(const Biped* character)
{
    Biped* own = GetBiped().LookUp();
    if (character && character != own && character->IsA(Biped::s_class))
    {
        SeenCharacter* seen = new ((HeapReference&)g_shadowrunHeap) SeenCharacter(character);
        m_seenCharacters.push_back(seen);
    }
}

// FUNCTION: 0077d060 ?HasMagic@srPlayer@sr@@QAE_NH@Z
bool srPlayer::HasMagic(int magic) { return m_hasMagic[1][magic]; }

// When a weapon that was ordered is there: it gets the rounds that were noted for it, and the character takes it.
// FUNCTION: 00781c80 ?GiveOrderedWeapon@sr@@YA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
static bool GiveOrderedWeapon(Adept::OrderForm* order, Node* object, void* context)
{
    if (((srPlayer*)context)->IsA(srPlayer::s_class) && ((Weapon*)object)->IsA(Weapon::s_class))
    {
        srPlayer* player = (srPlayer*)context;
        Weapon* weapon = (Weapon*)object;
        Ammo* ammo = weapon->GetAmmoReference().Find();
        Biped* character = player->GetBiped().Get();
        if (character)
        {
            for (unsigned char i = 0; i < 4; i++)
            {
                if (player->m_weapons[i][0] == weapon->GetModelId())
                {
                    int rounds = player->m_reserves[i][0] + player->m_clips[i][0];
                    if (weapon->GetTotalRounds() < rounds)
                    {
                        int clip = Smaller(weapon->GetClipSize(), rounds);
                        weapon->SetRoundsInClip(clip, ammo);
                        weapon->SetReserve(rounds - clip, ammo);
                    }
                    break;
                }
            }
            LogWeapon("fnUserWeaponCallback; add weapon", character, weapon, ((OrderFormWeapon*)order)->GetSlot());
            character->AddWeapon(weapon, ((OrderFormWeapon*)order)->GetSlot());
        }
    }
    return true;
}

// Orders the weapons of the saved equipment, the one for the hand first, and asks for the things to throw.
// FUNCTION: 00781d90 ?RequestSavedEquipment@srPlayer@sr@@UAEXXZ
void srPlayer::RequestSavedEquipment()
{
    if (m_slotInHand[0] != 7 && m_weapons[m_slotInHand[0]][0] != g_noResource)
    {
        OrderFormWeapon* order = new ((HeapReference&)g_shadowrunHeap) OrderFormWeapon(m_weapons[m_slotInHand[0]][0], (HandlePool)1, 0, 0, 0, this, GiveOrderedWeapon);
        order->SetOwner(0, m_slotInHand[0]);
        order->Submit();
    }
    for (unsigned char i = 0; i < 4; i++)
    {
        if (m_weapons[i][0] != g_noResource && i != m_slotInHand[0])
        {
            OrderFormWeapon* order = new ((HeapReference&)g_shadowrunHeap) OrderFormWeapon(m_weapons[i][0], (HandlePool)1, 0, 0, 0, this, GiveOrderedWeapon);
            order->SetOwner(0, i);
            order->Submit();
        }
    }
    ObjectManager* manager = GetObjectManager();
    int numGroups = m_items[0].GetSize();
    for (int group = 0; group < numGroups; group++)
    {
        unsigned char count = m_items[0][group].GetSize();
        for (unsigned char i = 0; i < count; i++)
        {
            const ResourceId& item = m_items[0][group][i];
            if (m_items[0][group][i] != g_noResource)
                manager->RequestWeapon(this, item, i, 0);
        }
    }
}

// Left out: SetQuickSlotTechOrMagic (0x00781f80) - 363/363 bytes, two registers are swapped (93 %).

// Left out: MarkSeenByVision (0x007820f0) - 214/213 bytes, the original keeps its stack at a multiple of 8 (6 %).

// Left out: GetSeenEnemies (0x00782410) - 758/760 bytes, other registers from the start on (14 %).

// The damage goes to the same entry as long as the same player gets a share of it.
// FUNCTION: 00785eb0 ?AddDamage@srPlayer@sr@@QAEXM@Z
void srPlayer::AddDamage(float damage)
{
    if (damage != 0.0f)
    {
        Adept::PlayerIdentifier id;
        Biped* character = GetBiped().Get();
        if (character)
        {
            Biped* linked = character->GetOwnerBiped().Get();
            if (linked)
            {
                srPlayer* player = linked->GetPlayer().Get();
                if (player)
                    id = player->GetId();
            }
        }
        if (!m_damage.empty())
        {
            Share<float>& last = m_damage.back();
            if (id == last.m_player)
                last.m_amount += damage;
            else
                m_damage.push_back(Share<float>(damage, id));
        }
        else
            m_damage.push_back(Share<float>(damage, id));
    }
}

// Makes the list new, with all other characters that the world knows now.
// FUNCTION: 00786780 ?ResetSeenCharacters@srPlayer@sr@@QAEXXZ
void srPlayer::ResetSeenCharacters()
{
    SeenVector::iterator end = m_seenCharacters.end();
    for (SeenVector::iterator i = m_seenCharacters.begin(); i != end; ++i)
        delete *i;
    m_seenCharacters.clear();
    Biped* own = GetBiped().LookUp();
    ObjectList<Object>::Iterator i(GetObjectManager()->GetTrackedObjects());
    for (Object* object = (Object*)i.GetObject(); object; object = (Object*)i.GetObject())
    {
        i.Next();
        if (object->IsA(Biped::s_class) && object != own)
            m_seenCharacters.push_back(new ((HeapReference&)g_shadowrunHeap) SeenCharacter((Biped*)object));
    }
}

// AddMoney for the money of the start. It mixes the parts of the number the other way round.
__forceinline void srPlayer::AddStartMoney(int amount)
{
    if (!m_unknown23A && GetObjectManager()->m_decidesTeams)
    {
        int money = m_money.GetKeyFirst();
        money += amount;
        if (money < 0)
            money = 0;
        m_money.Set(money);
        m_earnedMoney += amount;
        m_unknown45C += amount;
        if (m_earnedMoney < 0)
            m_earnedMoney = 0;
    }
}

// The money of the start with what his race gets.
// FUNCTION: 00782730 ?GiveStartMoney@srPlayer@sr@@QAEX_N@Z
void srPlayer::GiveStartMoney(bool always)
{
    if (!m_hasStartMoney || always)
    {
        m_hasStartMoney = true;
        srGameType* gameType = (srGameType*)g_gameType;
        AddStartMoney(gameType->GetStartMoney());
        ResourceId look = g_noResource;
        look = GetLook();
        AddStartMoney(gameType->GetRaceMoney(look));
    }
}

// Notes the weapons and the things to throw that he has now, for the next life or for this one.
// FUNCTION: 00785710 ?SaveEquipment@srPlayer@sr@@UAEX_N@Z
void srPlayer::SaveEquipment(bool isForNextLife)
{
    int index = 0;
    if (!isForNextLife)
        index = 1;
    Biped* character = GetBiped().LookUp();
    bool hasWeapon = false;
    srGameType* gameType = (srGameType*)g_gameType;
    if (IsDead() && !gameType->IsRoundRunning() && !isForNextLife)
        return;
    if (!IsAlive())
    {
        m_slotInHand[index] = 7;
        for (int i = 0; i < 4; ++i)
            m_weapons[i][index] = g_noResource;
        m_items[index].Resize(0);
    }
    else
    {
        m_slotInHand[index] = character->GetSlotInHand();
        for (unsigned char i = 0; i < 4; ++i)
        {
            if (character->GetWeaponSlot(i))
            {
                Weapon* weapon = character->GetWeaponSlot(i)->LookUp();
                if (weapon && gameType->IsNotArtifact(weapon->GetModelId()))
                {
                    m_weapons[i][index] = weapon->GetModelId();
                    m_clips[i][index] = weapon->GetRoundsInClip();
                    m_reserves[i][index] = weapon->GetReserve();
                    hasWeapon = true;
                }
                else
                    m_weapons[i][index] = g_noResource;
            }
        }
        int numGroups = character->GetNumThrowGroups();
        m_items[index].Resize(numGroups);
        for (int group = 0; group < numGroups; ++group)
        {
            if (group == 1)
                continue;
            unsigned char count = character->GetNumThrowables(group);
            m_items[index][group].Resize(count);
            for (unsigned char i = 0; i < count; ++i)
            {
                Adept::Entity* thing = character->GetThrowable(group, i);
                m_items[index][group][i] = thing ? thing->GetModelId() : g_noResource;
            }
        }
    }
    if (!hasWeapon && !gameType->Vf35())
        gameType->GiveStartWeapons(this, isForNextLife, 0);
}
// Every half second: can he see the artifact, or the one who carries it? When it lies in the view of the character, a ray tells whether
// something stands between.
// FUNCTION: 0077f150 ?UpdateArtifactVisible@srPlayer@sr@@QAEXPAVBiped@2@@Z
void srPlayer::UpdateArtifactVisible(Biped* character)
{
    if (g_gameClock->GetExactTime() - m_artifactTestTime > 0.5 && m_artifactRay == -1)
    {
        srGameType* gameType = (srGameType*)g_gameType;
        if (gameType->IsCarriedBy(m_id))
        {
            m_artifactTestTime = g_gameClock->GetExactTime();
            m_seesArtifact = true;
            return;
        }
        if (!gameType->GetNumCarriedThings())
            return;
        Weapon* artifact = gameType->GetCarriedThing(0).Get();
        if (!artifact)
            return;
        Elemental::Element* element = artifact->GetElementHandle().Get();
        if (artifact->IsCarried())
        {
            m_seesArtifact = false;
            SeenCharacter* seen = FindSeenCharacter(artifact->GetHolder().Get());
            if (!seen || !seen->IsSeen())
                return;
            m_seesArtifact = true;
            return;
        }
        if (!element)
            return;
        if (!character->CanSee(artifact))
            return;
        Matrix4x3 throwTransform;
        character->GetThrowTransform(throwTransform);
        Matrix4x3 eye(throwTransform);
        Adept::Site* muzzle = artifact->GetMuzzle().Get();
        Vec3 end;
        if (muzzle)
            end = muzzle->GetWorldPlace().position;
        else
            end = artifact->Vf49(element).position;
        ViewDirection view(eye, end);
        m_seesArtifact = false;
        if (!view.IsInFront(2, 2))
            return;
        Vec3 start;
        character->GetEyePosition(start);
        view.CallGetDistance();
        Vec3 aim;
        character->GetAimDirectionByCall(aim);
        Havok::Glue* glue = character->GetGlueHandle().Get();
        hkVector4 from, to;
        Convert(from, start);
        Convert(to, end);
        m_artifactRay = gaia::g_havokManager->QueueRay(1, glue->GetFilterGroup(), from, to, 0);
        return;
    }
    if (m_artifactRay == -1)
        return;
    switch (gaia::g_havokManager->TakeResult(m_artifactRay, 0))
    {
    case 3:
        m_artifactRay = -1;
        break;
    case 1:
        m_seesArtifact = true;
        m_artifactRay = -1;
        break;
    case 0:
        m_seesArtifact = false;
        m_artifactRay = -1;
        break;
    }
    m_artifactTestTime = g_gameClock->GetExactTime();
}

// Left out: UpdateAimedArea (0x00780150) - 99.8 %, two registers swapped in the normalisation
// Left out: ResetForMatch (0x00784a30) - 68 %, all instructions are there; the exe does not mix those before and after m_countdown = 999

// Left out: 0srPlayer (0x00784f30) - 79 %, the same place as in ResetForMatch
}

// INLINE: 0077c8e0 ??1?$ObfuscatedTypeOf@H@Generic@@UAE@XZ
// INLINE: 0077d2f0 ??0?$Share@N@srPlayer@sr@@QAE@ABU012@@Z
// INLINE: 0077d340 ??0?$Share@M@srPlayer@sr@@QAE@ABU012@@Z
// INLINE: 0077d490 ??$_Copy_backward_opt@PAPAUSeenCharacter@sr@@PAPAU12@Urandom_access_iterator_tag@std@@@std@@YAPAPAUSeenCharacter@sr@@PAPAU12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007813a0 ?clear@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAEXXZ
// INLINE: 007813e0 ?clear@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAEXXZ
// INLINE: 007814e0 ?_Incsize@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@IAEXI@Z
// INLINE: 00781580 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@I@Z
// INLINE: 007815d0 ?_Incsize@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@IAEXI@Z
// INLINE: 00781670 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@I@Z
// Copies a share of a player, a time, into the memory of a list.
// INLINE: 00781700 ?construct@?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@QAEXPAU?$Share@N@srPlayer@sr@@ABU234@@Z
// Copies a share of a player into the memory of a list.
// INLINE: 00781750 ?construct@?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@QAEXPAU?$Share@M@srPlayer@sr@@ABU234@@Z
// INLINE: 007818e0 ??$_Uninit_copy@PAPAUSeenCharacter@sr@@PAPAU12@V?$HeapAllocator@PAUSeenCharacter@sr@@@@@std@@YAPAPAUSeenCharacter@sr@@PAPAU12@00AAV?$HeapAllocator@PAUSeenCharacter@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 007829d0 ?_Buynode@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@IAEPAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@2@XZ
// INLINE: 00782a30 ?_Buynode@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@IAEPAU_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@2@XZ
// INLINE: 00782b30 ?_Buynode@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@IAEPAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@2@PAU342@0ABU?$Share@N@srPlayer@sr@@@Z
// INLINE: 00782bd0 ?_Buynode@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@IAEPAU_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@2@PAU342@0ABU?$Share@M@srPlayer@sr@@@Z
// INLINE: 00783d30 ?_Insert@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABU?$Share@N@srPlayer@sr@@@Z
// INLINE: 00783d70 ?_Insert@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABU?$Share@M@srPlayer@sr@@@Z
// INLINE: 00784480 ?_Ufill@?$vector@PAUSeenCharacter@sr@@V?$HeapAllocator@PAUSeenCharacter@sr@@@@@std@@IAEPAPAUSeenCharacter@sr@@PAPAU34@IABQAU34@@Z
// INLINE: 00786250 ?insert@?$vector@PAUSeenCharacter@sr@@V?$HeapAllocator@PAUSeenCharacter@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAUSeenCharacter@sr@@V?$HeapAllocator@PAUSeenCharacter@sr@@@@@2@V32@ABQAUSeenCharacter@sr@@@Z
// INLINE: 00786680 ?push_back@?$vector@PAUSeenCharacter@sr@@V?$HeapAllocator@PAUSeenCharacter@sr@@@@@std@@QAEXABQAUSeenCharacter@sr@@@Z
// INLINE: 0077c220 ??E?$_Vector_const_iterator@PAUSeenCharacter@sr@@V?$HeapAllocator@PAUSeenCharacter@sr@@@@@std@@QAEAAV01@XZ
// INLINE: 0077c240 ?_Prevnode@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@2@PAU342@@Z
// INLINE: 0077c280 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@@Z
// INLINE: 0077c2a0 ?_Prevnode@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@2@PAU342@@Z
// INLINE: 0077c2e0 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@@Z
// INLINE: 0077c3a0 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@ABQAU234@@Z
// INLINE: 0077c440 ??F?$_Const_iterator@$0A@@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0077c460 ??F?$_Const_iterator@$0A@@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAEAAV012@XZ
// INLINE: 0077c4f0 ?_Nextnode@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@2@PAU342@@Z
// INLINE: 0077c500 ?_Nextnode@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@2@PAU342@@Z
// INLINE: 0077c510 ?GetBits@?$Obfuscated@H@@CAIH@Z
// INLINE: 0077c560 ?GetValue@?$Obfuscated@H@@CAHI@Z
// INLINE: 0077c6d0 ??0Obfuscated@Generic@@QAE@XZ
// INLINE: 0077c6f0 ??1Obfuscated@Generic@@UAE@XZ
// INLINE: 0077c700 ??_GObfuscated@Generic@@UAEPAXI@Z
// INLINE: 0077c760 ?GetMotionVariant@Biped@sr@@QBEHXZ
// INLINE: 0077c770 ?SetCanAim@Biped@sr@@QAEX_N@Z
// INLINE: 0077c790 ?IsUnknown989@Biped@sr@@QBE_NXZ
// INLINE: 0077c7a0 ?GetAreaIndex@Biped@sr@@QBEHXZ
// INLINE: 0077c7d0 ?SetNextViewMode@Biped@sr@@QAEXH@Z
// INLINE: 0077c8d0 ?GetCamera@srPlayer@sr@@QBEABV?$ObjectHandle@VCameraManager@sr@@@@XZ
// INLINE: 0077ca30 ??1?$Obfuscated@H@@QAE@XZ
// INLINE: 0077d1d0 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@I@Z
// INLINE: 0077d1f0 ?max_size@?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@QBEIXZ
// INLINE: 0077d260 ?max_size@?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@QBEIXZ
// INLINE: 0077d550 ??0ViewDirection@sr@@QAE@ABUMatrix4x3@@ABUVec3@@@Z
// INLINE: 0077d5d0 ??0?$Share@M@srPlayer@sr@@QAE@MVPlayerIdentifier@Adept@@@Z
// INLINE: 00781460 ?_Tidy@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@IAEXXZ
// INLINE: 00781480 ?_Tidy@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@IAEXXZ
// INLINE: 007817d0 ?SetSize@?$Array@V?$Array@UResourceId@@@@@@QAEXH@Z
// INLINE: 00782920 ?back@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAEAAU?$Share@N@srPlayer@sr@@XZ
// INLINE: 00782930 ?back@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAEAAU?$Share@M@srPlayer@sr@@XZ
// INLINE: 00783c80 ??1?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAE@XZ
// INLINE: 00783cc0 ??1?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAE@XZ
// INLINE: 00783db0 ??$_Fill_n@PAPAUSeenCharacter@sr@@IPAU12@Urandom_access_iterator_tag@std@@@std@@YAXPAPAUSeenCharacter@sr@@IABQAU12@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00783e20 ?Assign@?$Array@V?$Array@UResourceId@@@@@@QAEXPBV?$Array@UResourceId@@@@H@Z
// INLINE: 00784400 ?push_back@?$list@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@QAEXABU?$Share@N@srPlayer@sr@@@Z
// INLINE: 00784440 ?push_back@?$list@U?$Share@M@srPlayer@sr@@V?$HeapAllocator@U?$Share@M@srPlayer@sr@@@@@std@@QAEXABU?$Share@M@srPlayer@sr@@@Z
// INLINE: 00784670 ?Resize@?$Array@V?$Array@UResourceId@@@@@@QAEXH@Z
// INLINE: 00784860 ?CopyFrom@?$Array@V?$Array@UResourceId@@@@@@QAEXPBV1@@Z
// INLINE: 00786070 ??4?$Array@V?$Array@UResourceId@@@@@@QAEAAV0@ABV0@@Z
// INLINE: 00786a80 ?destroy@?$HeapAllocator@PAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@U?$Share@N@srPlayer@sr@@V?$HeapAllocator@U?$Share@N@srPlayer@sr@@@@@std@@@Z
// INLINE: 0077d570 ??0?$Share@N@srPlayer@sr@@QAE@NPBVPlayerIdentifier@Adept@@@Z
// INLINE: 00753da0 ?Set@?$Obfuscated@H@@QAEXH@Z
// INSTANTIATE: void (Obfuscated<int>::*g_useSetObfuscated)(int) = &Obfuscated<int>::Set;
