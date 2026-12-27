// Script action: gives characters another team, or changes how two teams stand to each other.
#pragma once

#include "Action.h"

namespace gaia
{
class Action_Alignment : public Action
{
public:
    enum Command { kSetTeam = 1, kSetRelation = 2 };
    enum Relation {};                                                  // see SetTeamRelation

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Alignment(ClassData* classData);
    virtual ~Action_Alignment();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 005a9dc0 ?Vf3A@Action_Alignment@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 005a9dd0 ?Vf3B@Action_Alignment@gaia@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279cfc

private:
    int      m_team;                                                   // +0x58
    int      m_otherTeam;                                              // +0x5c
    Command  m_command;                                                // +0x60
    Relation m_relation;                                               // +0x64
};
}

// INLINE: 005a9ee0 ??$IsA@VAction_Alignment@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Action_Alignment>() const;

namespace IO
{
// INLINE: 005a9d00 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Command@Action_Alignment@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::Action_Alignment::Command& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 005a9d20 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Command@Action_Alignment@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::Action_Alignment::Command& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 005a9e70 ??$Read@W4Command@Action_Alignment@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4Command@Action_Alignment@gaia@@@Z
// INLINE: 005a9e30 ??$Write@W4Command@Action_Alignment@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4Command@Action_Alignment@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::Action_Alignment::Command>(IO::Stream*, gaia::Action_Alignment::Command&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::Action_Alignment::Command>(IO::Stream*, const gaia::Action_Alignment::Command&);
// INLINE: 005a9d40 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Relation@Action_Alignment@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::Action_Alignment::Relation& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 005a9d60 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Relation@Action_Alignment@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::Action_Alignment::Relation& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 005a9e90 ??$Read@W4Relation@Action_Alignment@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4Relation@Action_Alignment@gaia@@@Z
// INLINE: 005a9e50 ??$Write@W4Relation@Action_Alignment@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4Relation@Action_Alignment@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::Action_Alignment::Relation>(IO::Stream*, gaia::Action_Alignment::Relation&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::Action_Alignment::Relation>(IO::Stream*, const gaia::Action_Alignment::Relation&);
}
