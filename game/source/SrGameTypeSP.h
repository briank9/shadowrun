// Game mode class sr::srGameTypeSP: no artifacts, no respawns, and a toggle for whether buying is allowed.
#pragma once

#include "SrGameType.h"

namespace sr
{
class srGameTypeSP : public srGameType
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srGameTypeSP(ClassData* classData);
    virtual ~srGameTypeSP();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void NotifyCinemas();
    virtual bool CanRespawn(Adept::Player* player);
    virtual void RestoreEquipment(Adept::Player* player);
    virtual void CheckMatchWon();
    virtual void StartMatch();
    virtual bool Vf35();
    virtual bool OrderStartWeapons(Adept::Entity* character);
    virtual void GiveModeItem(Adept::Player* player, bool isForNextLife);
    virtual bool CanBuy(Adept::Player* player);
    virtual void EnterBuyTime();
    virtual int DecideRound();
    virtual void Vf7C(bool canBuy);
    virtual const ObjectHandle<Weapon>& GetCarriedThing(int number);
    virtual int GetNumCarriedThings();
    virtual void ReturnArtifact(Weapon* artifact);
    virtual void RemoveArtifact();
    virtual gaia::AreaOfOperation* GetGoalArea(const TeamId& team);

    static Adept::ReceiverClassData* s_class;                          // 0x01959e1c

private:
    ObjectHandle<Weapon> m_carriedThing;                               // +0x398
    ResourceId           m_modeItem;                                   // +0x3a0
    bool                 m_canBuy;                                     // +0x3a8
};
}
