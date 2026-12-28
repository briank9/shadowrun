// Script action: moves, kills, removes and fastens objects and characters.
#pragma once

#include "Action.h"
#include "FloatRange.h"
#include "SharedString.h"
#include "SrObject.h"

namespace sr
{
class Action_Model : public gaia::Action
{
public:
    enum Kind { kNone = 0, kTeleport = 1, kMoveToSecondCell = 2, kKill = 3, kRemove = 4, kMoveToGroup = 5, kFollow = 6,
        kStopFollowing = 7, kFasten = 8, kEndFastening = 9, kLand = 10 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Model(ClassData* classData);
    virtual ~Action_Model();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 0082fd70 ?Vf3A@Action_Model@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 0082fd80 ?Vf3B@Action_Model@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x0195967c

private:
    void Reset();
    void ApplyTo(Adept::Entity* entity);
    void Teleport(Adept::Entity* entity);
    // Removes an object from the game by condemning it.
    // INLINE: 0082fa00 ?Remove@Action_Model@sr@@AAEXPAVEntity@Adept@@@Z
    void Remove(Adept::Entity* entity) { entity->Condemn(); }
    void Kill(Object* object);
    void MoveToGroup(Adept::Entity* entity);                           // 0x00830280, not here yet
    void Follow(Object* object);                                       // 0x00830730, not here yet
    // Unfastens an object: it no longer follows another one.
    // INLINE: 00830710 ?StopFollowing@Action_Model@sr@@AAEXPAVObject@2@@Z
    void StopFollowing(Object* object) { object->Follow(0, 0, false); }
    void Fasten(Object* object);                                       // 0x008308c0, not here yet
    void EndFastening(Object* object);

    Kind              m_kind;                                          // +0x58
    gaia::ScriptValue m_place;                                         // +0x5c  or the object that is followed
    SharedString      m_part;                                          // +0x88  a joint or marker of the object in m_place, empty: its root
    SharedString      m_ownPart;                                       // +0x8c  the same for the object that is fastened
    bool              m_unknown90;                                     // +0x90  only for kFollow
    gaia::ScriptValue m_group;                                         // +0x94  the name of the cut scene
    SharedWString     m_fastening;                                     // +0xc0  the name of the constraint
    FloatRange        m_unknownC4;                                     // +0xc4  these belong to kFasten
    Angles            m_unknownCC;                                     // +0xcc
    Angles            m_unknownD8;                                     // +0xd8
    Angles            m_unknownE4;                                     // +0xe4
    Vec3              m_offset;                                        // +0xf0
};
}

// INLINE: 0082fc10 ??$IsA@VAction_Model@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Model>() const;

namespace IO
{
// INLINE: 0082f9a0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Model@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Model::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0082f9c0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Model@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Model::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0082fa30 ??$Read@W4Kind@Action_Model@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Model@sr@@@Z
// INLINE: 0082fa10 ??$Write@W4Kind@Action_Model@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Model@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Model::Kind>(IO::Stream*, sr::Action_Model::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Model::Kind>(IO::Stream*, const sr::Action_Model::Kind&);
}
