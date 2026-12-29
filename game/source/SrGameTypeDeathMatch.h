// The mode Attrition: the team wins that still has somebody alive, and an artifact makes its carrier stronger.
#pragma once

#include "DisplayString.h"
#include "OrderForm.h"
#include "SrGameType.h"
#include "SrMissionDeathMatch.h"

namespace sr
{
class srGameTypeDeathMatch : public srGameType
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srGameTypeDeathMatch(ClassData* classData);
    virtual ~srGameTypeDeathMatch();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void NotifyCinemas();                                      // 0x00763c50
    virtual void UpdateMission();
    virtual bool CanRespawn(Adept::Player* player);
    virtual void RestoreEquipment(Adept::Player* player);
    virtual bool HasToStayDead(Adept::Player* player);
    virtual bool Vf35();
    virtual void GiveModeItem(Adept::Player* player, bool isForNextLife);
    virtual void StepPrepare();
    virtual void StepBuyTime();
    virtual void EnterPrepare();
    virtual void EnterRunning();
    virtual void EnterRoundOver();
    virtual int DecideRound();                                         // 0x00762920
    virtual const ObjectHandle<Weapon>& GetCarriedThing(int number);
    virtual bool IsArtifactCarried();
    virtual int GetNumCarriedThings();
    virtual void ReturnArtifact(Weapon* artifact);
    virtual void RemoveArtifact();
    virtual bool IsCarriedBy(const Adept::PlayerIdentifier& player);
    virtual gaia::AreaOfOperation* GetGoalArea(const TeamId& team);
    // The number of the artifact in the network, 0 without one.
    virtual short GetArtifactIndex();
    virtual void TakeArtifact(unsigned short index);

    const TeamId& GetCarriers() const { return m_carryingTeam; }

    static Adept::ReceiverClassData* s_class;                          // 0x0195414c

private:
    static bool OnArtifactCreated(Adept::OrderForm* order, Node* object, void* context);

    srMissionDeathMatch* GetMap() { return (srMissionDeathMatch*)GetMission(); }
    void SetArtifact(const Weapon* artifact);
    void RequestAllEquipment();
    // Of those who live and those who do not come back.
    void SaveEquipmentOfPlayers(bool isForNextLife);
    void AddMarkers();                                                 // 0x007634d0

    ResourceId                m_modeItem;                              // +0x398
    // By the winner: a team is dead, nobody is left, the team had the artifact, by the money.
    ResourceId                m_endEffects0[2];                        // +0x3a0
    ResourceId                m_endEffects1[2];                        // +0x3b0
    ResourceId                m_endEffects2[2];                        // +0x3c0
    ResourceId                m_endEffects3[2];                        // +0x3d0
    bool                      m_hasArtifact;                           // +0x3e0
    DisplayString             m_artifactText;                          // +0x3e4
    float                     m_returnDelay;                           // +0x3e8  seconds until a dropped artifact goes back
    double                    m_lastCarried;                           // +0x3f0  when somebody last had it
    bool                      m_isReturnDue;                           // +0x3f8
    TeamId                    m_lastTeam;                              // +0x3fc  of its last carrier
    bool                      m_isAtHome;                              // +0x400
    bool                      m_isNearHome;                            // +0x401
    bool                      m_isReturned;                             // +0x402
    // What happened to it in the last picture.
    bool                      m_isPickedUp;                            // +0x403
    bool                      m_isDropped;                             // +0x404
    bool                      m_isPickupPaid;                           // +0x405
    bool                      m_isPickupAnnounced;                     // +0x406
    bool                      m_wasMoved;                              // +0x407
    bool                      m_isDropAnnounced;                       // +0x408
    TeamId                    m_carryingTeam;                          // +0x40c
    TeamId                    m_lastCarryingTeam;                      // +0x410  at the end of the round
    bool                      m_unknown414;                            // +0x414
    bool                      m_wasNearHome;                           // +0x415
    bool                      m_unknown416;                            // +0x416
    bool                      m_hasLeftHome;                           // +0x417
    Vec3                      m_lastPlace;                             // +0x418
    Adept::PlayerIdentifier   m_firstCarrier;                          // +0x428
    ObjectHandle<Weapon> m_artifact;                              // +0x478
    ResourceId                m_artifactModel;                         // +0x480
};
}
