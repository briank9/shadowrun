// The players of Shadowrun: what they own, what they earned and which characters they see. Of a person (sr::humanPlayer) there are only
// declarations of what the script actions and conditions use.
#pragma once

#include "GameMemory.h"
#include <list>
#include <vector>
#include "AdeptPlayer.h"
#include "Array.h"
#include "HeapAllocator.h"
#include "ObfuscatedValue.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "SharedWString.h"

namespace sr
{
class Biped;
class BuyMenu;
class ControlsManager;
class HUDBuy;
class HUDElement;
class CameraManager;
class HUDNavPoint;
class HUDWindow;
class PlayerAchievements;
class srPlatoon;
struct SeenCharacter;

// Why a player gets or loses money. The names come from the texts of the log.
enum MoneyReason
{
    kMoneyNoReason, kMoneyResurrectCascade, kMoneyPurchase, kMoneyGift, kMoneyKillingBlow, kMoneyKill, kMoneyLifeKill,
    kMoneyResurrectedKill, kMoneyMinionKill, kMoneyBodyKill, kMoneyMinionAssist, kMoneyFirstFlagPickup, kMoneyFlagCarrierKill,
    kMoneyFlagCarrySucceed, kMoneyFlagCarryFail, kMoneyResurrect, kMoneyTreeHeal, kMoneyAttackerMinor, kMoneyAttackerMajor,
    kMoneyDefenderMinor, kMoneyDefenderMajor, kMoneyDefenderTime, kMoneyEndRound, kMoneyFlagScore, kMoneyAttackerTime,
    kMoneyFriendlyFire, kMoneyFriendlyFireThreshold, kMoneyFriendlyFireKill, kMoneyLastDefender, kMoney1D, kMoney1E, kMoneyStarting,
    kMoneyEqualization, kMoneySkunkBoost, kMoneyJoinInProgress, kMoneyMaintenance, kMoney24, kMoney25
};

// Money and statistics of a player as SaveStats keeps them.
struct SavedStats
{
    SavedStats() { memset(this, 0, sizeof(*this)); }

    int   m_money;                                                     // +0x00
    int   m_kills;                                                     // +0x04
    int   m_deaths;                                                    // +0x08
    float m_unknown0C;                                                 // +0x0c
    int   m_amounts[35];                                               // +0x10  the members of srPlayer from +0x470 on
    bool  m_unknown9C;                                                 // +0x9c
    bool  m_unknown9D;                                                 // +0x9d
    bool  m_unknown9E;                                                 // +0x9e
    int   m_counts[18];                                                // +0xa0  those from +0x500 on
};

class srPlayer : public Adept::Player
{
public:
    ObjectHandle<ControlsManager>& GetControls() { return m_controls; }
    const ObjectHandle<CameraManager>& GetCamera() const { return m_camera; }
    static void RegisterClass();
    static void UnregisterClass();

    srPlayer(ClassData* classData);
    virtual ~srPlayer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Activate(ErrorList* errors);
    virtual void Release();
    virtual void PutAwaySpells();
    virtual void SendSpells();
    virtual bool Vf13();
    virtual void* SaveStats();
    virtual void RestoreStats(void* stats);
    virtual bool IsHuman();

    virtual void BindCharacter(Biped* character, bool isNew);          // 0x0077d910
    virtual void Vf2C(Biped* character);                               // 0x0077cb60  lets go of the character
    virtual void OnCharacterLost();                                    // 0x0077bc50
    virtual void SetName(const wchar_t* name);                         // 0x00784270
    virtual void SetLook(const ResourceId& look);                      // 0x00784280
    virtual const ResourceId& GetLook();                               // 0x007842a0  the model of his characters
    virtual void Recover(Adept::PlayerIdentifier id, int number, const wchar_t* name, const ResourceId& look, TeamId team, bool isSpectator,
                         Netlib::DyconetConnectionIdentifier* connection, const bool* magic, const bool* tech);   // 0x00781980
    virtual void Vf32();                                               // 0x007842b0
    virtual void SetAbandoned();                                       // 0x0077de10
    virtual void Vf34(int unknown);                                    // 0x007842c0
    virtual bool Vf35(int unknown);                                    // 0x007842d0
    virtual bool Vf36();                                               // 0x007842e0
    virtual void Vf37();                                               // 0x00784320
    virtual Adept::Entity* CreateCharacter(int unknown);               // 0x00782cd0
    virtual void Vf39();                                               // 0x00784340
    virtual void Vf3A();                                               // 0x00784350
    virtual bool Vf3B();                                               // 0x00784360
    virtual void Vf3C();                                               // 0x00784370
    virtual void Vf3D();                                               // 0x00784380
    virtual bool IsSpectator();                                        // 0x00784390
    virtual void SetSpectator(bool isSpectator);                       // 0x0077c820
    virtual void Update();                                             // 0x0077e310
    virtual void UpdateCharacterControl();                             // 0x0077e700
    // The enemies he saw in the last two seconds; race is 0 when there are several. Returns the one with the artifact or the nearest.
    virtual Biped* GetSeenEnemies(const Vec3& position, int& count, int& race, bool& hasArtifact);   // 0x00782410
    virtual void UpdateSeenCharacters();                               // 0x00782f80
    virtual int  Vf44();                                               // 0x007843a0
    virtual float GetHalfFov();                                        // 0x007822a0
    virtual float GetHalfVerticalFov();                                // 0x007822f0
    virtual void CallOut_54();                                         // 0x0077f3f0
    virtual void CallOut_4A();                                         // 0x0077f9d0
    virtual void CallOut_4F();                                         // 0x0077fd80
    virtual bool IsCharacterSeen(const Node* character);               // 0x00782240
    virtual void OnCharacterAdded(const Biped* character);             // 0x007866d0
    virtual void Vf4C();                                               // 0x007843b0
    virtual void OnEssenceMissing(int cost);                           // 0x007843c0  the name is a guess
    virtual void RequestPurchaseWeapon(const ResourceId& weapon, int unknown, int slot);   // 0x0077e7e0
    virtual void RequestPurchaseAmmo(int unknown1, int unknown2);      // 0x0077bc90
    virtual bool HasWeapon(const ResourceId& weapon);                  // 0x0077e870
    virtual void SetSavedWeapon(const ResourceId& weapon, int clip, int reserve, unsigned char slot, bool isForNextLife);   // 0x0077cd10
    virtual void SaveEquipment(bool isForNextLife);                    // 0x00785710
    virtual void RequestSavedEquipment();                              // 0x00781d90
    virtual void UseSavedEquipment();                                  // 0x00786430
    virtual ResourceId GetSavedWeapon(unsigned char slot, unsigned char isForNextLife);    // 0x007843d0
    virtual void RequestGift(int unknown1, int unknown2);              // 0x0077bc70
    virtual bool HasWeaponOfType(const ResourceId& type);              // 0x0077dff0

    const Adept::PlayerIdentifier& GetUnknown180() const { return m_unknown180; }

    // The quick slot (0 to 2) with the item, 3 when none has it.
    int FindQuickSlotOfTech(int tech);                                 // 0x0077bd70
    int FindQuickSlotOfMagic(int magic);                               // 0x0077bdc0
    int FindUsedItemSlot();
    int FindQuickSlotOfKind(int kind);                                 // 0x0077be40  by m_item, 1 stands for item 18
    bool IsQuickSlotFree(int slot);
    void RemoveTechFromQuickSlots(int tech);                           // 0x0077ce10
    void RemoveMagicFromQuickSlots(int magic);                         // 0x0077cec0
    // A tech for the numbers 10 to 19, otherwise a magic.
    void RequestQuickSlot(int slot, int item);                         // 0x0077ce80
    void RequestQuickSlot(int slot, int tech, int magic, int item);
    void SendQuickSlot(int slot, int tech, int magic, int item);
    void SendQuickSlotFromServer(int slot, int tech, int magic, int item);
    // Empties a quick slot; what is in no other slot any more is switched off.
    void ClearQuickSlot(int slot);
    void SetQuickSlotItem(int slot, int item);
    void SetQuickSlotTechOrMagic(int slot, int number);
    void SetQuickSlot(int slot, int tech, int magic, int item);
    void UseQuickSlot(int slot);

    void RequestTechChange(int tech, bool isAdded, int unknown, int slot);
    void RequestMagicChange(int magic, bool isAdded, int unknown, int slot);
    void RequestRemoveTech();
    void RequestRemoveMagic();
    void AddTech(int tech, int slot);
    void RemoveTech(int tech);
    void AddMagic(int magic, int slot);
    void RemoveMagic(int magic);
    bool HasTech(int tech);
    bool HasMagic(int magic);                                          // 0x0077d060
    bool HasEssenceForTech(int tech);
    bool HasEssenceForMagic(int magic);

    // -1 when there is none.
    int GetWeaponInHand();                                             // 0x0077e0e0
    int GetOtherWeapon();                                              // 0x0077e180
    int GetOwnedWeaponRounds(const ResourceId& weapon);
    void CountPurchase();
    void UncountPurchase();
    void Unknown77BD60(int unknown);                                   // 0x0077bd60  empty

    bool IsAlive();
    bool IsDead();
    bool IsReadyForRound();
    void SetAbandonedByNetwork();
    void ReleaseWithCharacter();
    void Abandon();
    void SetPose(const Vec3& position, const Angles& angles, int unknown);
    void SwitchCharacter(Biped* character);
    void ChooseSpawnPlace(int isChosen);

    // Money of one kind of reason, or all of it for 0.
    int  GetMoneyByReason(int kind);
    void AddMoney(int amount, int reason, int count);
    void GiveStartMoney(bool always);
    void AddStartMoney(int amount);                                    // inline in SrPlayer.cpp
    void PayUpkeep(BuyMenu* menu);
    int  GetAbilityWorth(BuyMenu* menu);
    SharedWString GetReasonText(int reason);
    // The character. The other classes know it as an entity only.
    const int& GetKills() const { return m_kills; }
    void AddKill() { ++m_kills; ++m_streak; }
    const int& GetStreak() const { return m_streak; }
    void AddDeath() { ++m_deaths; m_streak = 0; }
    const ObjectHandle<Biped>& GetBiped() const { return (const ObjectHandle<Biped>&)m_character; }
    const ObjectHandle<ControlsManager>& GetControls() const { return m_controls; }
    // INLINE: 00844f60 ?GetLinkedPlatoon@srPlayer@sr@@QAEAAV?$ObjectHandle@VsrPlatoon@sr@@@@XZ
    ObjectHandle<srPlatoon>& GetLinkedPlatoon() { return (ObjectHandle<srPlatoon>&)m_unknown240; }
    // INLINE: 008454a0 ?SetLinkedPlatoon@srPlayer@sr@@QAEXPAVsrPlatoon@2@@Z
    void SetLinkedPlatoon(srPlatoon* platoon) { ((ObjectHandle<srPlatoon>&)m_unknown240) = platoon; }
    void SetMoney(int amount);                                         // 0x00756800
    int GetMoney();                                                    // 0x007567c0  the same as m_money.Get()
    void LoseEquipment();                                              // 0x0077ed10  the tech, magic and weapons
    void ResetForMatch();

    // How long he carried the artifact, and how much damage he did; each with the player who gets a share of it.
    void   AddArtifactTime(double time);
    void   AddDamage(float damage);
    double GetArtifactTime();
    float  GetDamage();
    void   ClearArtifactTimes();
    void   ClearDamage();

    void   ResetSeenCharacters();                                      // 0x00786780  a new list of all other characters
    SeenCharacter* FindSeenCharacter(const Biped* character);
    void   MarkSeenByVision(const Biped* character, float distance, float limit);
    // Shows the other character as seen for a while, for example after a hit.
    void   MarkSeen(const Biped* character);
    bool   SeesCharacterWithin(float distance);
    // INLINE: 0089e880 ?SeesArtifact@srPlayer@sr@@QBE_NXZ
    bool   SeesArtifact() const { return m_seesArtifact; }
    double GetTimeSeenSince(const Biped* character);
    void   UpdateAim(Biped* character);
    void   UpdateArtifactVisible(Biped* character);
    void   UpdateAimedArea();

    static NodeClassData* s_class;                                     // 0x019541c4

    struct QuickSlot
    {
        int m_tech;                                                    // +0x00  -1 for none
        int m_magic;                                                   // +0x04
        int m_item;                                                    // +0x08  something to throw
        int m_essence;                                                 // +0x0c  what the tech holds
    };
    template <class T>
    struct Share
    {
        Share(T amount, const Adept::PlayerIdentifier* player)
        {
            m_amount = amount;
            m_player.SetNumber(player);
        }

        T                       m_amount;                              // +0x00
        Adept::PlayerIdentifier m_player;                              // +0x08
    };
    // That of the damage takes the player as a copy.
    template <>
    struct Share<float>
    {
        Share(float amount, Adept::PlayerIdentifier player)
        {
            m_amount = amount;
            m_player.SetNumber(player);
        }

        float                   m_amount;                              // +0x00
        Adept::PlayerIdentifier m_player;                              // +0x08
    };
    typedef std::list<Share<double>, HeapAllocator<Share<double> > > TimeList;
    typedef std::list<Share<float>, HeapAllocator<Share<float> > >   DamageList;
    typedef std::vector<SeenCharacter*, HeapAllocator<SeenCharacter*> > SeenVector;

    const wchar_t* GetName() const { return m_name.GetText(); }
    // INLINE: 0072c420 ?GetRaceNumber@srPlayer@sr@@QBEHXZ
    int GetRaceNumber() const { return m_race; }
    // INLINE: 0077bf80 ?HasPurchases@srPlayer@sr@@QBE_NXZ
    bool HasPurchases() const 
    {
        if (m_numPurchases > 0)
            return true;
        return false;
    }
    // Forgets the file at +0x1d8. What it is for is not known.
    // INLINE: 0077c800 ?ClearUnknown1D8@srPlayer@sr@@QAEXXZ
    void ClearUnknown1D8()
    {
        m_unknown1E0 = true;
        m_unknown1D8 = g_noResource;
    }
    // His money does not change any more. What the two values do is not known.
    // INLINE: 00751890 ?FixMoney@srPlayer@sr@@QAEX_N0@Z
    void FixMoney(bool unknown23B, bool unknown23C)
    {
        m_unknown23A = true;
        m_unknown23B = unknown23B;
        m_unknown23C = unknown23C;
    }
    // His money changes again.
    // INLINE: 007518e0 ?UnfixMoney@srPlayer@sr@@QAEXXZ
    void UnfixMoney() { m_unknown23C = m_unknown23B = m_unknown23A = false; }
    // What is counted here is not known.
    // INLINE: 00751900 ?AddUnknown244@srPlayer@sr@@QAEXHH@Z
    void AddUnknown244(int value, int unused) { m_unknown244 += value; }
    // No lives, and the count at +0x244 starts anew.
    // INLINE: 00751910 ?ClearLives@srPlayer@sr@@QAEXXZ
    void ClearLives() { m_numLives = m_unknown244 = 0; }
    // One life less.
    // INLINE: 0077c830 ?TakeLife@srPlayer@sr@@QAEXXZ
    void TakeLife() { --m_numLives; }
    // What the flag says is not known.
    // INLINE: 0077c840 ?ClearUnknown24C@srPlayer@sr@@QAEXXZ
    void ClearUnknown24C() { m_unknown24C = false; }
    // INLINE: 0071e340 ?IsAbandoned@srPlayer@sr@@QBE_NXZ
    bool IsAbandoned() const { return m_isAbandoned; }
    // INLINE: 0071e380 ?GetUnknown24C@srPlayer@sr@@QBE_NXZ
    bool GetUnknown24C() const { return m_unknown24C; }
    // The seconds until he gets a new character; 999 when none is counted.
    // INLINE: 0071e350 ?SetCountdown@srPlayer@sr@@QAEXM@Z
    void SetCountdown(float seconds) { m_countdown = seconds; }
    // INLINE: 0071e370 ?GetCountdown@srPlayer@sr@@QBEMXZ
    float GetCountdown() const { return m_countdown; }
    void SetUnknown130(const Adept::PlayerIdentifier* player);         // 0x007d22a0
    void SetUnknown180(const Adept::PlayerIdentifier* player);         // 0x007acb50

    Adept::PlayerIdentifier m_unknown130;                              // +0x130

    Adept::PlayerIdentifier m_unknown180;                              // +0x180
    bool                    m_unknown1D0;                              // +0x1d0  he may come back into the round
    int                     m_unknown1D4;                              // +0x1d4
    ResourceId              m_unknown1D8;                              // +0x1d8
    bool                    m_unknown1E0;                              // +0x1e0
    TimeList                m_artifactTimes;                           // +0x1e4
    DamageList              m_damage;                                  // +0x1f0
    int                     m_unknown1FC;                              // +0x1fc
    double                  m_lifeStart;                               // +0x200
    bool                    m_unknown208;                              // +0x208
    bool                    m_unknown209;                              // +0x209
    double                  m_unknown210;                              // +0x210
    bool                    m_isRemoved;                               // +0x218
    bool                    m_hasCharacter;                            // +0x219
    bool                    m_isAbandoned;                             // +0x21a
    int                     m_abandonedRound;                          // +0x21c  -1 for none
    bool                    m_isSpectator;                             // +0x220
    bool                    m_isAbandonedByNetwork;                    // +0x221
    SharedWString           m_name;                                    // +0x224
    ResourceId              m_look;                                    // +0x228
    int                     m_spawnRound;                              // +0x230  of his last character
    int                     m_unknown234;                              // +0x234
    bool                    m_unknown238;                              // +0x238
    bool                    m_unknown239;                              // +0x239
    bool                    m_unknown23A;                              // +0x23a  his money does not change
    bool                    m_unknown23B;                              // +0x23b
    bool                    m_unknown23C;                              // +0x23c
    int                     m_unknown240;                              // +0x240
    int                     m_unknown244;                              // +0x244
    int                     m_numLives;                                // +0x248
    bool                    m_unknown24C;                              // +0x24c
    float                   m_countdown;                               // +0x250  999 when it stands still
    double                  m_bindTime;                                // +0x258
    Vec3                    m_position;                                // +0x260
    Angles                  m_angles;                                  // +0x26c
    int                     m_voice;                                   // +0x278  see Dialogue
    double                  m_unknown280;                              // +0x280
    int                     m_unknown288;                              // +0x288
    int                     m_unknown28C;                              // +0x28c
    double                  m_lastNotice;                              // +0x290
    bool                    m_isAiming;                                // +0x298
    bool                    m_unknown299;                              // +0x299
    bool                    m_seesArtifact;                            // +0x29a
    float                   m_health;                                  // +0x29c  as a part of the full health
    double                  m_lowHealthTime;                           // +0x2a0
    double                  m_artifactTestTime;                        // +0x2a8
    double                  m_aimTestTime;                             // +0x2b0
    double                  m_moveTime;                                // +0x2b8
    int                     m_artifactRay;                             // +0x2c0  these three are numbers of HavokManager, -1 for none
    int                     m_seenRay;                                 // +0x2c4
    int                     m_aimRay;                                  // +0x2c8
    unsigned                m_seenRayTarget;                           // +0x2cc  the handle of the character that is tested
    SeenVector              m_seenCharacters;                          // +0x2d0
    ObjectHandle<ControlsManager> m_controls;                          // +0x2e0
    ObjectHandle<CameraManager> m_camera;                              // +0x2e4
    // [0] is what his next character gets, [1] what he owns now.
    Array<bool>             m_hasTech[2];                              // +0x2e8
    Array<bool>             m_hasMagic[2];                             // +0x2f8
    QuickSlot               m_quickSlots[2][3];                        // +0x308  the same way
    QuickSlot               m_putAwaySlots[3];                         // +0x368  a copy of the second ones, see PutAwaySpells
    int                     m_numPurchases;                            // +0x398
    int                     m_unknown39C;                              // +0x39c
    int                     m_race;                                    // +0x3a0
    unsigned char           m_slotInHand[2];                           // +0x3a4  7 for none
    ResourceId              m_weapons[4][2];                           // +0x3a8
    int                     m_clips[4][2];                             // +0x3e8
    int                     m_reserves[4][2];                          // +0x408
    Array<Array<ResourceId> > m_items[2];                              // +0x428  things to throw, by group
    short                   m_unknown438;                              // +0x438
    int                     m_unknown43C;                              // +0x43c
    Obfuscated<int>         m_money;                                   // +0x440
    bool                    m_hasStartMoney;                           // +0x458
    int                     m_unknown45C;                              // +0x45c  money he got, without purchases and gifts
    int                     m_kills;                                   // +0x460
    int                     m_streak;                                  // +0x464
    int                     m_deaths;                                  // +0x468
    float                   m_unknown46C;                              // +0x46c
    int                     m_unknown470;                              // +0x470
    int                     m_unknown474;                              // +0x474
    int                     m_unknown478;                              // +0x478
    int                     m_unknown47C;                              // +0x47c
    int                     m_earnedMoney;                             // +0x480
    // The money for each reason.
    int                     m_killingBlowMoney;                        // +0x484
    int                     m_killMoney;                               // +0x488
    int                     m_lifeKillMoney;                           // +0x48c
    int                     m_resurrectedKillMoney;                    // +0x490
    int                     m_minionKillMoney;                         // +0x494
    int                     m_bodyKillMoney;                           // +0x498
    int                     m_minionAssistMoney;                       // +0x49c
    int                     m_firstPickupMoney;                        // +0x4a0
    int                     m_carrierKillMoney;                        // +0x4a4
    int                     m_carrySucceedMoney;                       // +0x4a8
    int                     m_carryFailMoney;                          // +0x4ac
    int                     m_resurrectMoney;                          // +0x4b0
    int                     m_treeHealMoney;                           // +0x4b4
    int                     m_attackerMinorMoney;                      // +0x4b8
    int                     m_attackerMajorMoney;                      // +0x4bc
    int                     m_defenderMinorMoney;                      // +0x4c0
    int                     m_defenderMajorMoney;                      // +0x4c4
    int                     m_defenderTimeMoney;                       // +0x4c8
    int                     m_endRoundMoney;                           // +0x4cc
    int                     m_flagScoreMoney;                          // +0x4d0
    int                     m_attackerTimeMoney;                       // +0x4d4
    int                     m_friendlyFireMoney;                       // +0x4d8
    int                     m_friendlyThresholdMoney;                  // +0x4dc
    int                     m_friendlyKillMoney;                       // +0x4e0
    int                     m_lastDefenderMoney;                       // +0x4e4
    int                     m_resurrectCascadeMoney;                   // +0x4e8
    int                     m_purchaseMoney;                           // +0x4ec
    int                     m_givenMoney;                              // +0x4f0
    int                     m_receivedMoney;                           // +0x4f4
    int                     m_maintenanceMoney;                        // +0x4f8
    bool                    m_unknown4FC;                              // +0x4fc
    bool                    m_unknown4FD;                              // +0x4fd
    bool                    m_unknown4FE;                              // +0x4fe
    // How often, for some of the reasons.
    int                     m_carrierKills;                            // +0x500
    int                     m_firstPickups;                            // +0x504
    int                     m_carrySuccesses;                          // +0x508
    int                     m_carryFails;                              // +0x50c
    int                     m_flagScores;                              // +0x510
    int                     m_friendlyThresholds;                      // +0x514
    int                     m_friendlyKills;                           // +0x518
    int                     m_attackerMinors;                          // +0x51c
    int                     m_attackerMajors;                          // +0x520
    int                     m_defenderKills;                           // +0x524
    int                     m_unknown528;                              // +0x528
    int                     m_attackerTimes;                           // +0x52c
    int                     m_defenderTimes;                           // +0x530
    int                     m_treeHeals;                               // +0x534
    int                     m_unknown538;                              // +0x538
    int                     m_resurrections;                           // +0x53c
    int                     m_unknown540;                              // +0x540
    int                     m_bodyKills;                               // +0x544
};

// A person at this machine or at another one.
class humanPlayer : public srPlayer
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    humanPlayer(ClassData* classData);
    virtual ~humanPlayer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool HasCharacter();
    virtual void SaveGame(IO::Stream* stream, ErrorList* errors);
    virtual void LoadGame(IO::Stream* stream, ErrorList* errors);
    virtual int  Vf15();
    virtual int  Vf16();
    virtual void Vf1D();
    virtual void Vf1E();
    virtual void Vf1F();
    virtual bool IsHuman();
    virtual void SetTeam(const TeamId& team);
    virtual void Rumble(float first, float second);
    virtual void RotateView(const Matrix4x3& delta);
    virtual void AddStickInput(float a, float b, float c, float d);
    virtual void Vf27(int axis, float a, float b, float c);
    virtual void Vf28(int axis, float a, float b, float c);
    virtual void Vf29(int axis, float a, float b, float c);
    virtual void Vf2A(int axis, float a, float b, float c);
    virtual void BindCharacter(Biped* character, bool isNew);
    virtual void Vf2C(Biped* character);
    virtual void OnCharacterLost();
    virtual void Recover(Adept::PlayerIdentifier id, int number, const wchar_t* name, const ResourceId& look, TeamId team, bool isSpectator,
                         Netlib::DyconetConnectionIdentifier* connection, const bool* magic, const bool* tech);
    virtual void Vf32();
    virtual void SetAbandoned();
    virtual void Vf34(int unknown);
    virtual bool Vf35(int unknown);
    virtual void Vf39();
    virtual void Vf3A();
    virtual bool Vf3B();
    virtual void Vf3D();
    virtual void Update();
    virtual void UpdateCharacterControl();
    virtual void CallOut_54();
    virtual void CallOut_4A();
    virtual void CallOut_4F();
    virtual void Vf4C();
    virtual void OnEssenceMissing(int cost);
    virtual void SwitchToOutsideView(float distance);
    virtual void SwitchToSecondOutsideView();
    virtual bool IsBuyScreenOpen(int* page);

    // Whether somebody of the match or of the second session, probably the party, plays on the other team.
    bool HasOpponentInGame();
    bool HasOpponentInParty();
    // The team of the player in the network session, or 2 for none.
    int  GetNetworkTeam();
    // Creates the record of achievements for a local player, when that is allowed.
    void CreateAchievements();
    // Writes a report about the achievements of the player.
    void PrintAchievementsReport(SharedWString& report);
    // Asks LIVE for a picture that the achievements give.
    void RequestPicture(int unknown);

    // Whether the option at +0xb4 of his profile is on.
    bool HasSwappedSticks();
    // A stick or the mouse for the HUD, for example for the selection wheel; they return whether the HUD has used it.
    bool NumberKeyToHud(int key);
    bool ButtonToHud(int button, float x, float y, bool isPressed);
    bool MoveInHud(float x, float y, bool isMouse);
    bool LookInHud(float x, float y, bool isMouse);
    void ShowHud();
    void HideHud();
    void ReleaseHud();
    void SetHudVisible(bool visible);
    void RemoveScreenElement(HUDElement* element);
    bool IsMenuOpen();
    // Lets the player open the selection wheel again.
    // INLINE: 00823ba0 ?AllowWheel@humanPlayer@sr@@QAEXXZ
    void AllowWheel() { m_isWheelAllowed = true; }
    // Keeps the player from opening the selection wheel.
    // INLINE: 00823bb0 ?ForbidWheel@humanPlayer@sr@@QAEXXZ
    void ForbidWheel() { m_isWheelAllowed = false; }
    // Opens or closes the selection wheel, when the type of the game allows it.
    void SetWheelOpen(bool isOpen);                                    // 0x007c4db0
    // Puts what is chosen in the wheel into a quick slot, or empties the slot when it is there already.
    void AssignWheelToQuickSlot(int slot);                             // 0x007c4fb0
    // Returns whether the selection wheel is open; the results say what is chosen in it.
    bool GetWheelSelection(bool* isMagic, bool* isOther, bool* isNothing);
    bool IsWheelOpen() const { return m_isWheelOpen; }
    void UseWheelSelection();
    // The magic that the player has just used with the selection wheel, for a third of a second; 20 stands for none.
    // INLINE: 0089c2a0 ?GetWheelMagic@humanPlayer@sr@@QBEHXZ
    int GetWheelMagic() const { return m_wheelMagic; }
    // 0 when there is none.
    HUDBuy* GetBuyScreen();

    // The markers in the world. 0 when there is no such panel.
    HUDNavPoint* GetNavPoints();
    // The number that the HUD has given to a marker of a script.
    // INLINE: 00826a60 ?GetNavPointNumber@humanPlayer@sr@@QBEHH@Z
    int GetNavPointNumber(int index) const { return m_navPointNumbers[index]; }
    // INLINE: 00826a70 ?SetNavPointNumber@humanPlayer@sr@@QAEXHH@Z
    void SetNavPointNumber(int index, int number) { m_navPointNumbers[index] = number; }
    // The numbers of the markers that the game type has made for him, see AddMarkers of the modes.
    int GetGameMarker(int index) const { return m_gameMarkers[index]; }
    void SetMarkerNumber(int index, int number);
    const ObjectHandle<Biped>& GetUnknown550() const { return m_unknown550; }
    // INLINE: 00751bd0 ?SetUnknown550@humanPlayer@sr@@QAEXPBVBiped@2@@Z
    void SetUnknown550(const Biped* character) { m_unknown550 = character; }
    const ObjectHandle<HUDWindow>& GetWindow() const { return m_window; }
    // Panels that only the HUD of this player shows.
    ObjectList<HUDElement>& GetPanels() { return m_panels; }

    // INLINE: 007cd8c0 ?IsLoaded@humanPlayer@sr@@QBE_NXZ
    bool IsLoaded() const { return m_isLoaded; }
    void SetUnknown558(float value, int unknown);
    bool IsSecondOutsideView();
    void SwitchToFirstPersonIn(float speed);
    int  HasControlsFlag1B8();
    void UpdateRumble();
    void SetUpSplitScreen(int unknown);
    void UpdateCameraShake(int unknown);
    void LoadCameraManager();
    void LoadControlsManager();
    void SetPose(const Vec3& position, const Angles& angles, int unknown);
    void SetUpScreen();
    void StartSpectating();

    // Makes a player for somebody who joins; one who has left before comes without a connection.
    static humanPlayer* Create(const Adept::PlayerIdentifier& id, Netlib::UserIdentifier user, int number, const wchar_t* name,
                               const ResourceId& look, TeamId team, Netlib::DyconetConnectionIdentifier* connection, bool isAbandoned,
                               bool isSpectator, const char* magic, const char* tech);   // 0x007c95c0

    static NodeClassData* s_class;                                     // 0x01957a30

private:
    friend class ControlsManager;

    bool                    m_isLoaded;                                // +0x548  the name is a guess
    PlayerAchievements*     m_achievements;                            // +0x54c
    ObjectHandle<Biped>     m_unknown550;                              // +0x550  another character near him, perhaps
    bool                    m_unknown554;                              // +0x554
    bool                    m_unknown555;                              // +0x555
    bool                    m_unknown556;                              // +0x556
    float                   m_unknown558;                              // +0x558
    int                     m_unknown55C;                              // +0x55c
    float                   m_unknown560;                              // +0x560
    int                     m_gameMarkers[20];                         // +0x564  what the game type has marked
    int                     m_navPointNumbers[50];                     // +0x5b4  how many there are is a guess
    bool                    m_isWheelOpen;                             // +0x67c
    bool                    m_isWheelAllowed;                          // +0x67d
    double                  m_unknown680;                              // +0x680
    float                   m_wheelTimer;                              // +0x688
    int                     m_wheelMagic;                              // +0x68c
    ObjectHandle<HUDWindow> m_window;                                  // +0x690
    ObjectList<HUDElement>  m_panels;                                  // +0x694
    bool                    m_hasRumble;                               // +0x6a4
    float                   m_rumbleFirst;                             // +0x6a8
    float                   m_rumbleSecond;                            // +0x6ac
    bool                    m_hasViewShake0;                           // +0x6b0
    bool                    m_hasViewShake1;                           // +0x6b1
    Matrix4x3               m_viewMatrix;                              // +0x6c0
    float                   m_shake0A[6];                              // +0x6f0
    float                   m_shake0B[6];                              // +0x708
    float                   m_shake0C[6];                              // +0x720
    float                   m_shake1A[6];                              // +0x738
    float                   m_shake1B[6];                              // +0x750
    float                   m_shake1C[6];                              // +0x768
    bool                    m_hasAddedInput;                           // +0x780  the values below count as input as well, for one frame
    float                   m_addedMoveX;                              // +0x784
    float                   m_addedMoveY;                              // +0x788
    float                   m_addedLookX;                              // +0x78c
    float                   m_addedLookY;                              // +0x790
};
}
