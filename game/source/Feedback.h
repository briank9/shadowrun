// What a hit or an explosion makes a player feel while it goes on: rumbling, shaking and swinging of the camera, movements of the
// sticks, a mark that shows from where it came, and a change of the colors. The name of the class comes from the exe, those of the
// members are ours. SrMultipassCamera.h has a part of the same class under the name sr::TonemapEffect.
#pragma once

#include "FeedbackTemplates.h"
#include "NodeReference.h"
#include "Particle.h"
#include "ResourceId.h"

namespace Adept { class Player; }
namespace Elemental { class Camera; }

namespace PixelStorm
{
class Feedback : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Feedback(ClassData* classData);
    virtual ~Feedback();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Makes all of it weaker, by the distance for example, but the strength and the times never less than a third.
    void SetStrength(float strength);                                  // 0x006ba9f0
    void SetShare(float share);                                        // 0x006bacc0  from 0 to 1; the name is a guess
    // Adds the mark of a hit from the direction, as the player sees it.
    void AddHit(int player, const Vec3& direction, const Vec3* worldDirection);   // 0x006bb880
    void Start(Elemental::Camera* camera);                             // 0x006bba60
    // From where it comes; the random numbers are new with each call.
    void SetDirection(float amount, const Vec3& direction);            // 0x006bd6e0
    // Moves on and hands everything to the player. time: since the start of the effect, strength: 0 for a player who is too far away.
    // mustEnd: the change of the colors goes on, too, when it waits for the end of the effect. False when it is over.
    bool Update(float deltaTime, float time, float strength, Adept::Player* player, bool mustEnd);   // 0x006bdcf0

    bool UpdateForTest(float deltaTime, float time, float strength);   // 0x006bcc00

    void PushPlace(float x, float y, float z);                         // 0x006bb780
    void PushRotation(float x, float y, float z);                      // 0x006bb800

    bool WaitsForEnd() const { return m_waitsForEnd; }

    static NodeClassData* s_class;                                     // 0x01941a90

private:
    // Each returns false when its part is over or does not exist.
    bool GetRumble(float* values, float time, float strength, float& first, float& second);   // 0x006bbad0
    bool GetStickMoves(float* values, float time, float strength, float* moveX, float* moveY, float* lookX, float* lookY);   // 0x006bbcf0
    bool GetShake(float* values, float time, float strength, Vec3* move, Angles* turn, Vec3* moveFrequency,
                  Vec3* turnFrequency);   // 0x006bc000
    bool GetSwing(float deltaTime, Matrix4x3* place);                  // 0x006bc8e0
    void AddDirectionalHit(int player, const Vec3& place, const DirectionalHitTemplate* hit, const Vec3* direction, bool usesSecondBitmap);   // 0x006badc0

    ResourceId m_rumbleId;                                             // +0x10
    ResourceId m_shakeId;                                              // +0x18
    ResourceId m_springId;                                             // +0x20
    ResourceId m_stickMoveId;                                          // +0x28
    bool       m_usesSecondBitmap;                                     // +0x30  for the mark of the hit
    bool       m_waitsForEnd;                                          // +0x31  the colors change only when the effect ends
    bool       m_isDirectional;                                        // +0x32
    float      m_sideFactor;                                           // +0x34  these two come from the direction
    float      m_upFactor;                                             // +0x38
    float      m_firstRumbleDuration;                                  // +0x3c  in seconds, as all of them
    float      m_secondRumbleDuration;                                 // +0x40
    float      m_firstRumbleStrength;                                  // +0x44
    float      m_secondRumbleStrength;                                 // +0x48
    float      m_stickDuration;                                        // +0x4c
    float      m_stickStrength;                                        // +0x50
    float      m_shakeDuration;                                        // +0x54
    float      m_shakeStrength;                                        // +0x58
    float      m_springStrength;                                       // +0x5c
    ResourceId m_hitId;                                                // +0x60
    float      m_hitHoldTime;                                          // +0x68
    float      m_hitFadeTime;                                          // +0x6c
    float      m_hudHitDuration;                                       // +0x70
    float      m_tonemapDuration;                                      // +0x74
    float      m_tonemapTime;                                          // +0x78
    int        m_unknown7C;                                            // +0x7c
    ResourceId m_tonemapId;                                            // +0x80
    float      m_strength;                                             // +0x88
    Vec3       m_direction;                                            // +0x8c
    float      m_phase;                                                // +0x98  a random number
    float      m_randoms[12];                                          // +0x9c  one for each function of the shaking
    float      m_share;                                                // +0xcc
    NodeReference<RumbleTemplate>          m_rumble;                   // +0xd0
    NodeReference<ScreenShakeTemplate>     m_shake;                    // +0xd4
    ObjectHandle<CameraSpringTemplate>     m_spring;                   // +0xd8
    NodeReference<StickMoveTemplate>       m_stickMove;                // +0xdc
    NodeReference<DirectionalHitTemplate>  m_hit;                      // +0xe0
    NodeReference<IO::Cachable>            m_tonemap;                  // +0xe4  an Elemental::TonemapEvent
};
}
