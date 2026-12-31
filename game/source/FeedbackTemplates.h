// What a hit or an explosion makes a player feel, as it comes from files: the controller rumbles, the camera shakes, the sticks move.
// The names of the classes come from the exe, those of the members from what PixelStorm::Feedback does with them.
#pragma once

#include "Cachable.h"
#include "FollowPoint.h"
#include "FollowRotation.h"
#include "Function.h"
#include "ObjectHandle.h"
#include "Vec4.h"

namespace PixelStorm
{
// How strong the two motors of the controller run over the time.
class RumbleTemplate : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    RumbleTemplate(ClassData* classData);
    virtual ~RumbleTemplate();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x019420b0

    Function* m_first;                                                 // +0x40
    Function* m_second;                                                // +0x44
};

// How the camera shakes.
class ScreenShakeTemplate : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ScreenShakeTemplate(ClassData* classData);
    virtual ~ScreenShakeTemplate();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x019420b4

    // How far it moves along each axis, and how far it turns, in degrees.
    Function* m_moveX;                                                 // +0x40
    Function* m_moveY;                                                 // +0x44
    Function* m_moveZ;                                                 // +0x48
    Function* m_turnX;                                                 // +0x4c
    Function* m_turnY;                                                 // +0x50
    Function* m_turnZ;                                                 // +0x54
    // How often it goes to and fro.
    Function* m_moveFrequencyX;                                        // +0x58
    Function* m_moveFrequencyY;                                        // +0x5c
    Function* m_moveFrequencyZ;                                        // +0x60
    Function* m_turnFrequencyX;                                        // +0x64
    Function* m_turnFrequencyY;                                        // +0x68
    Function* m_turnFrequencyZ;                                        // +0x6c
};

// Movements that are added to those of the two sticks.
class StickMoveTemplate : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    StickMoveTemplate(ClassData* classData);
    virtual ~StickMoveTemplate();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x019420b8

    Function* m_moveX;                                                 // +0x40
    Function* m_moveY;                                                 // +0x44
    Function* m_lookX;                                                 // +0x48
    Function* m_lookY;                                                 // +0x4c
};

// How the camera swings back after a push.
class CameraSpringTemplate : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    CameraSpringTemplate(ClassData* classData);
    virtual ~CameraSpringTemplate();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x019420bc

    ObjectHandle<Anim::FollowPoint>    m_place;                        // +0x0c
    ObjectHandle<Anim::FollowRotation> m_rotation;                     // +0x10
};

// How the screen shows from where a hit came.
class DirectionalHitTemplate : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    DirectionalHitTemplate(ClassData* classData);
    virtual ~DirectionalHitTemplate();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeClassData* s_class;                                     // 0x019420c0

    Vec4  m_color;                                                     // +0x40  of the mark in the picture
    float m_unknown50;                                                 // +0x50
    float m_distance;                                                  // +0x54  of the mark from the middle of the picture
    Vec4  m_hudColor;                                                  // +0x60  of the mark that the HUD draws
};
}
