// One camera of a cut scene: where it stands, where it looks and how that changes over time.
#pragma once

#include "Entity.h"
#include "CameraPath.h"
#include "Interpolator.h"
#include "ObjectHandle.h"

namespace sr
{
// The names of the members are ours.
class CameraShot
{
public:
    // How a movement speeds up and slows down.
    enum Easing { kEasingNone = 0, kEasingSlowEnd = 1, kEasingSmooth = 2, kEasing3 = 3, kEasingSlowStart = 4 };

    CameraShot();
    ~CameraShot();                                                     // 0x00978950
    void Reset();
    // Takes over the view of the first player; does nothing the second time.
    void Start();
    void Stop();
    void Update();                                                     // 0x00979dd0

    const Matrix4x3& GetPlace() const { return m_place; }
    const float& GetStartAspect() const { return m_startAspect; }
    void SetUnknown233() { m_unknown233 = true; }
    void ClearUnknown233() { m_unknown233 = false; }

    float GetFieldOfView();
    void ChangeFieldOfView(float angle, float duration, int easing);
    void BlendIn(float duration, int easing);
    void BlendInOther(float duration, int easing);
    void BlendOut(float duration, int easing);
    void BlendOutOther(float duration, int easing);

    // Where the camera stands.
    void SetPlace(const Matrix4x3& place);
    void MoveTo(const Vec3& point, float duration, int easing);
    void Stay();
    void Follow(Adept::Entity* object);
    void Circle(Adept::Entity* object, const Vec3& speed);
    void ChangeFollowOffset(const Vec3& offset, float duration, bool isLocal, int easing);
    void StartPath(CameraPath* path, bool isSmooth, bool startsAgain);

    // Where it looks.
    void LookAt(Adept::Entity* object);
    void LookFreely();
    void ChangeLookOffset(const Vec3& offset, float duration, bool isLocal, int easing);
    void MoveLookPoint(const Vec3& point, float duration, int easing);
    void TurnTo(const Vec3& point, float duration, int easing);

    // One angle of the view, in degrees.
    void ChangePitch(float angle, float duration, int easing);
    void ChangeYaw(float angle, float duration, int easing);
    void ChangeRoll(float angle, float duration, int easing);
    void FreeAngles();

private:
    enum PlaceMode { kStandsStill = 0, kFollows = 1, kCircles = 2, kOnPath = 3, kMoves = 4 };
    enum LookMode { kLooksFreely = 0, kLooksAtObject = 1, kLooksAtMovingPoint = 4, kLooksAtPoint = 5 };

    int GetCurve(int easing);
    // Takes over a place without changing how the camera moves.
    // INLINE: 009788d0 ?CopyPlace@CameraShot@sr@@AAEXABUMatrix4x3@@@Z
    void CopyPlace(const Matrix4x3& place) { m_place = place; }

    int                         m_placeMode;                           // +0x00
    int                         m_lookMode;                            // +0x04
    ObjectHandle<Adept::Entity> m_followed;                            // +0x08
    ObjectHandle<Adept::Entity> m_target;                              // +0x0c
    ObjectHandle<CameraPath>    m_path;                                // +0x10
    int                         m_unknown14;                           // +0x14
    int                         m_unknown18;                           // +0x18
    float                       m_unknown1C;                           // +0x1c
    float                       m_unknown20;                           // +0x20
    Vec3                        m_circleSpeed;                         // +0x24
    bool                        m_isCircling;                          // +0x30
    Vec3                        m_lookPoint;                           // +0x34
    Vec3                        m_position;                            // +0x40
    Interpolator<Vec3>          m_movement;                            // +0x4c
    Interpolator<Vec3>          m_lookMovement;                        // +0x94
    Interpolator<Vec3>          m_followOffset;                        // +0xdc
    Interpolator<Vec3>          m_lookOffset;                          // +0x124
    float                       m_startAngle;                          // +0x16c  the angle of view of the player's camera
    Matrix4x3                   m_place;                               // +0x170
    Interpolator<Vec3>          m_unknown1A0;                          // +0x1a0
    Interpolator<Vec3>          m_unknown1E8;                          // +0x1e8
    bool                        m_changesPitch;                        // +0x230
    bool                        m_changesYaw;                          // +0x231
    bool                        m_changesRoll;                         // +0x232
    bool                        m_unknown233;                          // +0x233
    Interpolator<float>         m_pitch;                               // +0x234
    Interpolator<float>         m_yaw;                                 // +0x264
    Interpolator<float>         m_roll;                                // +0x294
    Interpolator<float>         m_fieldOfView;                         // +0x2c4
    int                         m_blendKind;                           // +0x2f4
    Interpolator<float>         m_blend;                               // +0x2f8
    bool                        m_isPathSmooth;                        // +0x328
    bool                        m_startsPathAgain;                     // +0x329
    bool                        m_isFollowOffsetLocal;                 // +0x32a
    bool                        m_isLookOffsetLocal;                   // +0x32b
    float                       m_startAspect;                         // +0x32c  the ratio of the sides of the player's view
    bool                        m_isRunning;                           // +0x330
};
}
