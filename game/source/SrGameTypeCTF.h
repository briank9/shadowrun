// The mode Raid: one team tries to bring the artifact to the goal, the other one defends it.
#pragma once

#include "DisplayString.h"
#include "OrderForm.h"
#include "SrGameType.h"
#include "SrMissionCTF.h"

namespace sr
{
class srGameTypeCTF : public srGameType
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srGameTypeCTF(ClassData* classData);
    virtual ~srGameTypeCTF();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void NotifyCinemas();                                      // 0x007697e0
    virtual void UpdateMission();
    virtual bool CanRespawn(Adept::Player* player);
    virtual void RestoreEquipment(Adept::Player* player);
    virtual void UseExtraLife(Adept::Player* player);
    virtual bool HasToStayDead(Adept::Player* player);
    virtual TeamId GetAttackingTeam();
    virtual TeamId GetDefendingTeam();
    virtual bool Vf35();
    virtual bool IsNotArtifact(const ResourceId& weapon);
    virtual void StepPrepare();
    virtual void StepBuyTime();
    virtual void StepRoundOver();
    virtual void EnterPrepare();                                       // 0x007692b0
    virtual void EnterRunning();
    virtual void EnterRoundOver();
    virtual int DecideRound();                                         // 0x00768cd0
    virtual int GetCarrierKillMoney();
    virtual bool IsCarrier(const Biped* character);
    virtual const ObjectHandle<Weapon>& GetCarriedThing(int number);
    virtual bool IsArtifactCarried();
    virtual int GetNumCarriedThings();
    virtual void ReturnArtifact(Weapon* artifact);
    virtual void RemoveArtifact();
    virtual bool IsCarriedBy(const Adept::PlayerIdentifier& player);
    virtual bool IsArtifactAtHome();
    virtual gaia::AreaOfOperation* GetGoalArea(const TeamId& team);
    virtual bool MayGoToOvertime();
    virtual bool WasArtifactAtHome();

    const TeamId& GetDefenders() const { return m_defendingTeam; }
    bool IsPickedUp() const { return m_isPickedUp; }
    bool IsReturned() const { return m_isReturned; }
    bool IsDropped() const { return m_isDropped; }
    const DisplayString& GetCarrierText() const { return m_artifactDefenderText2; }

    static Adept::ReceiverClassData* s_class;                          // 0x0195417c

private:
    static bool OnArtifactCreated(Adept::OrderForm* order, Node* object, void* context);

    srMissionCTF* GetMap() { return (srMissionCTF*)GetMission(); }
    void SetArtifact(const Weapon* artifact);
    void AddMarkers();                                                 // 0x00768100
    // 0 when several are left.
    srPlayer* FindLastAttacker();                                      // 0x007696b0

    float                     m_returnDelay;                           // +0x398  seconds until a dropped artifact goes back
    TeamId                    m_defendingTeam;                         // +0x39c
    // By the winner.
    ResourceId                m_deliveryEffects[2];                    // +0x3a0
    ResourceId                m_timeOutEffects[2];                     // +0x3b0
    ResourceId                m_eliminationEffects[2];                 // +0x3c0

public:
    float                     m_unknown3D0;                            // +0x3d0

private:
    // For the markers.
    DisplayString             m_artifactDefenderText;                  // +0x3d4
    DisplayString             m_artifactAttackerText;                  // +0x3d8
    DisplayString             m_artifactDefenderText2;                 // +0x3dc
    DisplayString             m_goalDefenderText;                      // +0x3e0
    DisplayString             m_goalAttackerText;                      // +0x3e4
    double                    m_lastCarried;                           // +0x3e8  when somebody last had it
    bool                      m_isDelivered;                           // +0x3f0
    bool                      m_isAtHome;                              // +0x3f1
    bool                      m_isNearHome;                            // +0x3f2
    bool                      m_isReturnDue;                           // +0x3f3

public:
    double                    m_atHomeUntil;                           // +0x3f8  one second after the last picture with it there

private:
    // What happened to it in the last picture.
    bool                      m_isPickedUp;                            // +0x400
    bool                      m_isReturned;                            // +0x401
    bool                      m_isDropped;                             // +0x402
    bool                      m_isPickupAnnounced;                     // +0x403
    bool                      m_isDropAnnounced;                       // +0x404
    bool                      m_wasMoved;                              // +0x405
    ObjectHandle<Weapon> m_artifact;                              // +0x408
    ResourceId                m_artifactModel;                         // +0x410
    // The last living attacker gets money for each second near the artifact.
    int                       m_nearMoney;                             // +0x418
    int                       m_maxNearMoney;                          // +0x41c
    float                     m_nearDistance;                          // +0x420
    bool                      m_isPickupPaid;                          // +0x424
    bool                      m_unknown425;                            // +0x425
    bool                      m_wasNearHome;                           // +0x426
    bool                      m_unknown427;                            // +0x427
    bool                      m_hasLeftHome;                           // +0x428
    int                       m_paidNearMoney;                         // +0x42c
    Vec3                      m_lastPlace;                             // +0x430
    double                    m_nearTime;                              // +0x440
    Adept::PlayerIdentifier   m_firstCarrier;                          // +0x448
};
}
