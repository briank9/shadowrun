// Turns an object, or a marker of one, step by step towards another one. The names of the members are ours.
#pragma once

#include "GameMath.h"
#include "ObjectHandle.h"
#include "SharedWString.h"

namespace Adept { class RootJointElement; class Site; }
namespace Elemental { class Element; }

// One end of the link: an element or a marker.
struct AimEnd
{
    enum { kElement = 1, kMarker = 2 };

    int                                   m_kind;                      // +0x00
    // Any element; the exe has the function that looks it up only once for all of them, see ObjectHandle.h.
    ObjectHandle<Adept::RootJointElement> m_element;                   // +0x04
    ObjectHandle<Adept::Site>             m_marker;                    // +0x08
};

// A time in seconds. The exe hands both times on like a struct, not like a float.
struct FadeTime
{
    FadeTime(float seconds) : m_seconds(seconds) {}
    float m_seconds;
};

class AimConstraint
{
public:
    static void* operator new(unsigned int size);                      // 0x004014fb  a copy of the usual one that is called

    // The angles are the speed, the lowest and the highest ones.
    AimConstraint(const SharedWString& name, const Elemental::Element* object, const Elemental::Element* target, const Vec3& place, FadeTime fadeInTime,
                  FadeTime fadeOutTime, const Angles& speed, const Angles& minimum, const Angles& maximum);   // 0x0097c5c0
    AimConstraint(const SharedWString& name, const Adept::Site* object, const Elemental::Element* target, const Vec3& place, FadeTime fadeInTime,
                  FadeTime fadeOutTime, const Angles& speed, const Angles& minimum, const Angles& maximum);   // 0x0097c760
    AimConstraint(const SharedWString& name, const Elemental::Element* object, const Adept::Site* target, const Vec3& place, FadeTime fadeInTime,
                  FadeTime fadeOutTime, const Angles& speed, const Angles& minimum, const Angles& maximum);   // 0x0097c690
    AimConstraint(const SharedWString& name, const Adept::Site* object, const Adept::Site* target, const Vec3& place, FadeTime fadeInTime,
                  FadeTime fadeOutTime, const Angles& speed, const Angles& minimum, const Angles& maximum);   // 0x0097c830

    // False when it has faded out.
    bool Advance(float deltaTime);                                     // 0x0097b520
    // Lets the constraint fade out, if it works.
    void End();                                                        // 0x0097aee0

    // The exe has these, but nothing calls them.
    void SetObject(const Elemental::Element* object);                  // 0x0097ae70
    void SetObject(const Adept::Site* object);                         // 0x0097af40
    void SetTarget(const Elemental::Element* target, const Vec3& place);   // 0x0097aea0
    void SetTarget(const Adept::Site* target, const Vec3& place);      // 0x0097af70
    Matrix4x3 GetObjectPlace();                                        // 0x0097afb0

    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    const SharedWString& GetName() const { return m_name; }

private:
    // What m_state can be.
    enum { kEnded = 0, kFadesIn = 1, kWorks = 2, kFadesOut = 3 };

    void SetUp(const SharedWString& name, FadeTime fadeInTime, FadeTime fadeOutTime, const Angles& speed, const Angles& minimum, const Angles& maximum);   // 0x0097c4a0
    void Start();                                                      // 0x0097c240
    // As seen from the joint or object that carries it.
    const Matrix4x3* GetObjectLocalPlace();                            // 0x0097b050
    // Where the object is in the world as long as nothing turns it.
    Matrix4x3 GetObjectRestPlace();                                    // 0x0097b0a0
    void SetObjectLocalPlace(const Matrix4x3& place);                  // 0x0097b4c0

    float         m_strength;                                          // +0x00  0 to 1
    SharedWString m_name;                                              // +0x04
    AimEnd        m_object;                                            // +0x08
    AimEnd        m_target;                                            // +0x14
    Vec3          m_targetPoint;                                       // +0x20  as seen from the target
    struct FadeSpeeds
    {
        FadeSpeeds() : m_in(0.0f), m_out(0.0f) {}
        float m_in, m_out;                                             // per second, 0: at once
    }             m_fade;                                              // +0x2c
    Angles        m_speed;                                             // +0x34  per second
    Angles        m_minimum;                                           // +0x40
    Angles        m_maximum;                                           // +0x4c
    Angles        m_angles;                                            // +0x58  where it looks now
    Matrix4x3     m_place;                                             // +0x70  where it would look at full strength
    int           m_state;                                             // +0xa0
};
