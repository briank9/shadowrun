// A platoon: a group of squads in an encounter.
#pragma once

#include "AI.h"
#include "Squad.h"

namespace gaia
{
class Platoon : public AI
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Platoon(ClassData* classData);
    virtual ~Platoon();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void PrepareStep();
    virtual bool Update();
    virtual void FinishStep();
    virtual void Vf34();
    // INLINE: 005a2250 ?Vf3D@Platoon@gaia@@UAE_NXZ
    virtual bool Vf3D() { return false; }
    // For all squads.
    virtual void SetTeam(const TeamId& team);
    virtual void AddMember(AI* member);
    virtual void RemoveMember(AI* member);
    // That of the encounter.
    virtual const TeamId& GetTeam();
    virtual void SelectGoals(bool isFirst);

    // INLINE: 005a2260 ?OnCharacterJoined@Platoon@gaia@@UAEXPAVAI@2@@Z
    virtual void OnCharacterJoined(AI* character) {}
    // INLINE: 005a2270 ?OnCharacterLeft@Platoon@gaia@@UAEXPAVAI@2@@Z
    virtual void OnCharacterLeft(AI* character) {}
    // INLINE: 005a2280 ?Vf80@Platoon@gaia@@UAE_NXZ
    virtual bool Vf80() { return false; }
    // INLINE: 005a2290 ?Vf81@Platoon@gaia@@UAEXPAUVec3@@PAMPA_N@Z
    virtual void Vf81(Vec3* place, float* radius, bool* isSet) {}

    // How weak a group has to be before the platoon does something.
    enum Weakness
    {
        kWeaknessNone = 0,
        kWeaknessQuarterDead = 1,
        kWeaknessHalfDead = 2,
        kWeaknessThreeQuartersDead = 3,
        kWeaknessFirstDead = 4,
        kWeaknessOneLeft = 5,
        kWeaknessAllDead = 6
    };
    bool IsWeakened(ScriptValue& group, int weakness);
    // Once each, as soon as the group is weak enough: the squads change to the other goals; the characters go to the next squads.
    void TryChangeGoals();
    void TryMoveMembers();
    void MoveMembers();

    // A path below this platoon: squad, squad\number, or the name of an area of the encounter.
    Adept::Receiver* FindByPath(const SharedWString& path);
    Squad* FindSquad(const SharedWString& name);
    // Puts the name of the platoon in front of the names of its triggers and squads.
    void UpdateChildNames();
    void SetEncounter(Encounter* encounter);

    void PassScriptOrder(bool isRemoved);
    void MarkSquads();
    Vec3 GetAveragePosition();
    Box GetBounds();
    void OnMemberDied(AI* member);

    // INLINE: 00770a50 ?GetUnknown1E0@Platoon@gaia@@QBENXZ
    double GetUnknown1E0() const { return m_unknown1E0; }
    // INLINE: 00770a60 ?SetUnknown1E0@Platoon@gaia@@QAEXN@Z
    void SetUnknown1E0(double value) { m_unknown1E0 = value; }
    // When a member last showed the mood 4.
    // INLINE: 009591a0 ?GetUnknown1E8@Platoon@gaia@@QBENXZ
    double GetUnknown1E8() const { return m_unknown1E8; }
    // INLINE: 009591b0 ?SetUnknown1E8@Platoon@gaia@@QAEXN@Z
    void SetUnknown1E8(double value) { m_unknown1E8 = value; }

    static Adept::ReceiverClassData* s_class;                          // 0x01279cd0

private:
    bool        m_usesSecondGoals;                                     // +0x178  at the start
    bool        m_hasChangedGoals;                                     // +0x179
    bool        m_forgetsStimuli;                                      // +0x17a  when the characters change the squad
    bool        m_hasMovedMembers;                                     // +0x17b
    ScriptValue m_goalGroup;                                           // +0x17c
    ScriptValue m_moveGroup;                                           // +0x1a8
    int         m_moveWeakness;                                        // +0x1d4
    int         m_goalWeakness;                                        // +0x1d8
    bool        m_hasLostMember;                                       // +0x1dc
    double      m_unknown1E0;                                          // +0x1e0
    double      m_unknown1E8;                                          // +0x1e8
    bool        m_isAwakeAtStart;                                      // +0x1f0
};
}
