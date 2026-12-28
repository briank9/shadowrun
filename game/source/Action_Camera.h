// Script action: moves and turns a camera of the cut scene that runs, and shows the scene through it.
#pragma once

#include "Action.h"
#include "ResourceId.h"
#include "SrCinema.h"

namespace sr
{
class Action_Camera : public gaia::Action
{
public:
    enum Kind { kNone = 0, kSetPlace = 1, kStartPath = 2, kTurnToObject = 3, kTurnToPlace = 4, kLookAtObject = 5, kMoveToPlace =
        6, kStartShot = 7, kEndShot = 8, kChangeFieldOfView = 9 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Camera(ClassData* classData);
    virtual ~Action_Camera();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 0082e1a0 ?Vf3A@Action_Camera@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 0082e1b0 ?Vf3B@Action_Camera@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959668

private:
    Kind              m_kind;                                          // +0x58
    SharedWString     m_shot;                                          // +0x5c  the name of the camera
    gaia::ScriptValue m_place;                                         // +0x60  or the object
    float             m_duration;                                      // +0x8c  in seconds
    ResourceId        m_pathFile;                                      // +0x90
    CameraPath*       m_path;                                          // +0x98  loaded at the first use
    bool              m_isSmooth;                                      // +0x9c
    bool              m_unknown9D;                                     // +0x9d
    bool              m_unknown9E;                                     // +0x9e
    float             m_fieldOfView;                                   // +0xa0  in degrees
};
}

// INLINE: 0082e0b0 ??$IsA@VAction_Camera@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Camera>() const;

namespace IO
{
// INLINE: 0082e000 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Camera@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Camera::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0082e020 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Camera@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Camera::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0082e060 ??$Read@W4Kind@Action_Camera@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Camera@sr@@@Z
// INLINE: 0082e080 ??$Write@W4Kind@Action_Camera@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Camera@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Camera::Kind>(IO::Stream*, sr::Action_Camera::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Camera::Kind>(IO::Stream*, const sr::Action_Camera::Kind&);
}
