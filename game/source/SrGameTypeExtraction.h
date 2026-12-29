// The mode Extraction: both teams try to bring the same artifact to their exit.
#pragma once

#include "DisplayString.h"
#include "OrderForm.h"
#include "SrGameType.h"
#include "SrMissionExtraction.h"

namespace sr
{
class srGameTypeExtraction : public srGameType
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srGameTypeExtraction(ClassData* classData);
    virtual ~srGameTypeExtraction();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void NotifyCinemas();                                      // 0x00765cb0
    virtual void UpdateMission();
    virtual bool CanRespawn(Adept::Player* player);
    virtual void RestoreEquipment(Adept::Player* player);
    virtual void UseExtraLife(Adept::Player* player);
    virtual bool HasToStayDead(Adept::Player* player);
    virtual bool Vf35();
    virtual bool IsNotArtifact(const ResourceId& weapon);
    virtual void StepPrepare();
    virtual void StepBuyTime();
    virtual void StepRoundOver();
    virtual void EnterPrepare();                                       // 0x00767220
    virtual void EnterRunning();
    virtual void EnterRoundOver();
    virtual int DecideRound();                                         // 0x007668f0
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
    virtual bool WasArtifactAtHome();
    virtual int GetCarryingTeam();

    const DisplayString& GetCarrierText() const { return m_ownGoalText; }

    static Adept::ReceiverClassData* s_class;                          // 0x01954164

private:
    static bool OnArtifactCreated(Adept::OrderForm* order, Node* object, void* context);

    srMissionExtraction* GetMap() { return (srMissionExtraction*)GetMission(); }
    void SetArtifact(const Weapon* artifact);
    void AddMarkers();                                                 // 0x00765180

    float                     m_returnDelay;                           // +0x398  seconds until a dropped artifact goes back
    // By the winner; which one is used depends on how the round ended.
    ResourceId                m_endEffects0[2];                        // +0x3a0
    ResourceId                m_endEffects1[2];                        // +0x3b0
    ResourceId                m_endEffects2[2];                        // +0x3c0
    ResourceId                m_endEffects3[2];                        // +0x3d0
    ResourceId                m_endEffects4[2];                        // +0x3e0
    double                    m_lastCarried;                           // +0x3f0  when somebody last had it
    bool                      m_isDelivered;                           // +0x3f8
    TeamId                    m_deliveringTeam;                        // +0x3fc
    bool                      m_isReturnDue;                           // +0x400
    TeamId                    m_lastTeam;                              // +0x404  of its last carrier
    TeamId                    m_lastCarryingTeam;                      // +0x408  at the end of the round
    bool                      m_isAtHome;                              // +0x40c
    bool                      m_isNearHome;                            // +0x40d
    ObjectHandle<Weapon> m_artifact;                              // +0x410
    ResourceId                m_artifactModel;                         // +0x418

public:
    double                    m_atHomeUntil;                           // +0x420  one second after the last picture with it there
    int                       m_carryingTeam;                          // +0x428

private:
    DisplayString             m_artifactText;                          // +0x42c
    DisplayString             m_ownGoalText;                           // +0x430
    DisplayString             m_otherGoalText;                         // +0x434
    DisplayString             m_unknown438;                            // +0x438
    // What happened to it in the last picture.
    bool                      m_isPickedUp;                            // +0x43c
    bool                      m_isReturned;                            // +0x43d
    bool                      m_isDropped;                             // +0x43e
    bool                      m_isPickupAnnounced;                     // +0x43f
    bool                      m_isDropAnnounced;                       // +0x440
    bool                      m_wasMoved;                              // +0x441
    int                       m_unknown444;                            // +0x444
    bool                      m_isPickupPaid;                          // +0x448
    bool                      m_unknown449;                            // +0x449
    bool                      m_wasNearHome;                           // +0x44a
    bool                      m_unknown44B;                            // +0x44b
    bool                      m_hasLeftHome;                           // +0x44c
    Vec3                      m_lastPlace;                             // +0x450
    Adept::PlayerIdentifier   m_firstCarrier;                          // +0x460
};
}
