// Script action: moves AI characters to other groups.
#pragma once

#include "Action.h"
#include "AIGroups.h"

namespace gaia
{
class Action_Migrate : public Action
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Migrate(ClassData* classData);
    virtual ~Action_Migrate();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 005a9460 ?Vf3A@Action_Migrate@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 005a9470 ?Vf3B@Action_Migrate@gaia@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279cf4

private:
    // goal: an encounter, a platoon or a squad, as goalKind says.
    void MoveCharacter(AI* character, Squad* squad);
    void MoveSquad(Squad* squad, AI* goal, ScriptValueKind goalKind);
    void MovePlatoon(Platoon* platoon, AI* goal, ScriptValueKind goalKind);
    void MoveEncounter(Encounter* encounter, Encounter* goal, ScriptValueKind goalKind);

    ScriptValue m_goal;                                                // +0x58
};
}

// INLINE: 005a9500 ??$IsA@VAction_Migrate@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Action_Migrate>() const;
