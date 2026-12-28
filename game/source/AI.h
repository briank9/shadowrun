// The base class of the thinking objects: characters, squads, platoons, encounters. Only what the files here use so far.
#pragma once

#include "AIInterface.h"
#include "Entity.h"
#include "GameMath.h"
#include "ObjectHandle.h"
#include "ObjectList.h"
#include "ResourceId.h"
#include "SharedWString.h"
#include <float.h>

namespace gaia
{
class ScriptValue;
class Squad;
class State;

// A place that no object can reach.
inline const Vec3& GetNowhere()
{
    static const Vec3 nowhere(FLT_MAX, FLT_MAX, FLT_MAX);              // 0x01279cdc
    return nowhere;
}

class AI : public Adept::AIInterface
{
public:
    // Arguments and results of these are only filled in where the files here use them.
    virtual void IsActiveThisStep();                                   // 0x005c6db0
    virtual void Vf43();                                               // 0x005c6470
    virtual void Vf44(ResourceId line);                                // 0x0059c390  sr::srAI says the line of a dialogue
    virtual void Vf45();                                               // 0x0059c3b0
    virtual void Vf46();                                               // 0x0059c3c0
    virtual void Vf47();                                               // 0x0059c3d0
    virtual void Vf48();                                               // 0x0059c3e0
    virtual void Vf49();                                               // 0x0059c3f0
    virtual bool Vf4A();                                               // 0x0059c400
    virtual void Vf4B();                                               // 0x0059c410
    virtual void CreateBlackboard();                                   // 0x005c6e40
    virtual void EnterStartStates();                                   // 0x005c7ba0
    virtual void Vf4E();                                               // 0x005c64b0
    virtual void AddMember(AI* member);                                // 0x005caea0
    virtual void RemoveMember(AI* member);                             // 0x005c7aa0
    virtual void Contains();                                           // 0x005c9ae0
    virtual void WakeUp();                                             // 0x005c9ca0
    virtual void Sleep();                                              // 0x005c9d10
    virtual void Vf54();                                               // 0x0059c440
    virtual void GetTeam();                                            // 0x005a23e0
    virtual void SetBlocked(bool isBlocked);                           // 0x0059c450
    virtual void Vf57();                                               // 0x0059c470
    virtual void GetPropertyId();                                      // 0x005c7c80
    virtual void GetProperty();                                        // 0x005c6530
    virtual void SetProperty();                                        // 0x0059c480
    virtual void CountAlive();                                         // 0x005c9d80
    virtual void CountPlanned();                                       // 0x005c9df0
    virtual void GetHealthShare();                                     // 0x005ca110
    virtual void GetTotalHealthShare();                                // 0x005ca1e0
    virtual void GetAverageHealth();                                   // 0x005c9e60
    virtual void GetTotalHealth();                                     // 0x005c9f40
    virtual void GetTotalMaxHealth();                                  // 0x005c9fc0
    virtual void GetMoodShare();                                       // 0x005ca2d0
    virtual void IsAnyoneAlive();                                      // 0x005ca260
    virtual void Vf64();                                               // 0x0059c4b0
    virtual void Vf65();                                               // 0x0059c4c0
    virtual void* Vf66();                                               // 0x0059c4d0
    virtual void Vf67();                                               // 0x0059c4e0
    virtual void SetSquad(Squad* squad);                               // 0x005c7950
    virtual void OnTargetLost();                                       // 0x0059c4f0
    virtual void SelectGoals();                                        // 0x0059c500
    virtual void AddState();                                           // 0x005cb870
    virtual void RemoveState();                                        // 0x005c9b70
    virtual void ChooseStates();                                       // 0x005cb1f0
    virtual void FinishStates();                                       // 0x005c87b0
    virtual void PrepareStates();                                      // 0x005c8840
    virtual void UpdateStateKnowledge();                               // 0x005c88c0
    virtual void ChangeState();                                        // 0x005c89b0
    virtual void ResetStates();                                        // 0x005c64c0
    virtual const Matrix4x3& GetTransform();                           // 0x0059c690
    virtual void Vf74();                                               // 0x0059c6a0
    virtual void Vf75();                                               // 0x0059c600
    virtual void Vf76();                                               // 0x0059c610
    virtual void Vf77();                                               // 0x0059c510
    virtual void Vf78();                                               // 0x0059c520
    virtual void Vf79();                                               // 0x0059c530
    virtual void Vf7A();                                               // 0x0059c540
    virtual void Vf7B();                                               // 0x0059c550
    virtual void Vf7C();                                               // 0x0059c570
    virtual void Vf7D();                                               // 0x0059c560

    ObjectList<AI>& GetMembers() { return m_members; }

    // The AI stays with states of these classes, 0 sets it free again.
    void ForceStates(const ClassData* lower, const ClassData* upper);  // 0x005c8700
    void ForceStates(const SharedWString& lower, const SharedWString& upper);   // 0x005c9890
    // Where a script has told the AI to go, and an object that goes with it.
    void SetScriptPlace(const ScriptValue* target, const AI* object);  // 0x005c98f0
    // INLINE: 008249a0 ?EndScriptOrders@AI@gaia@@QAEXXZ
    void EndScriptOrders()
    {
        m_hasScriptTarget = false;
        m_forcedLower = 0;
        m_forcedUpper = 0;
    }
    // Without the names of the groups it belongs to.
    const SharedWString& GetOwnName() const { return m_ownName; }

    static Adept::ReceiverClassData* s_class;                          // 0x01279db4

private:
    char           m_unknown24[0x1c];                                  // +0x24
    State*         m_forcedLower;                                      // +0x40
    State*         m_forcedUpper;                                      // +0x44
    char           m_unknown48[0x30];                                  // +0x48
    bool           m_hasScriptTarget;                                  // +0x78
    char           m_unknown79[0x13];                                  // +0x79
    ObjectList<AI> m_members;                                          // +0x8c
    char           m_unknown9C[0xd0];                                  // +0x9c
    SharedWString  m_ownName;                                          // +0x16c
};
}
