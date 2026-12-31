// The camera of a player: follows his character or another player, keeps out of walls and helps with aiming.
// The name of the class comes from the exe, the other names are ours.
#pragma once

#include "FloatRamp.h"
#include "GameMath.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "PlayerIdentifier.h"
#include "ResourceId.h"
#include "ShadowrunAllocator.h"
#include "SharedWString.h"
#include "TeamId.h"
#include <list>

class hkShape;
class hkSimpleShapePhantom;
namespace Adept { class Entity; }
namespace Elemental { class Camera; }
namespace PixelStorm { class Curve; }

namespace sr
{
class Biped;
class CameraPath;
class humanPlayer;
class srPlayer;

// A damped spring on two wrapped angles (x and y), integrated in sub-steps.
struct AngleSpring
{
    AngleSpring();                                                     // 0x008f17f0
    void SetMaxStepFromRate(float rate);                               // 0x008f0740
    void SetStiffnessAndDamping(float stiffness, float damping);       // 0x008f0770
    void SetImmediate(const Vec3& angles);                             // 0x008f18b0
    void Update(float deltaTime);                                      // 0x008f0f80

    Vec3  m_current;                                                   // +0x00
    Vec3  m_velocity;                                                  // +0x0c
    Vec3  m_target;                                                    // +0x18
    float m_stiffness;                                                 // +0x24
    float m_damping;                                                   // +0x28
    float m_maxStep;                                                   // +0x2c
};

// A character that the help for aiming may choose, as FindTargets writes it down.
struct AimTarget
{
    AimTarget() {}
    AimTarget& operator=(const AimTarget& other);                      // 0x008f1140

    Biped* m_character;                                                // +0x00
    Biped* m_body;                                                     // +0x04  the same one; its capsule was measured
    Vec3   m_point;                                                    // +0x08  the point of the body next to the line of sight
    Vec3   m_axisPoint;                                                // +0x14  the same on the middle line of the body
    float  m_cosine;                                                   // +0x20  of the angle to the middle of the body
    Vec3   m_way;                                                      // +0x24  from the eye to m_point
    Vec3   m_direction;                                                // +0x30  the same with the length 1
    float  m_distance;                                                 // +0x3c
    Vec3   m_linePoint;                                                // +0x40  the point of the line of sight at that distance
    Vec3   m_sideways;                                                 // +0x4c  from there to m_point, with the length 1
    float  m_sideDistance;                                             // +0x58
    bool   m_isAlive;                                                  // +0x5c
    bool   m_isSmoke;                                                  // +0x5d  has turned to smoke completely
};
typedef std::list<AimTarget, ShadowrunAllocator<AimTarget> > AimTargetList;

class CameraManager : public Node
{
public:
    static void RegisterClass();                                       // 0x008f30c0
    static void UnregisterClass();                                     // 0x008f07c0
    static void* Create(HandlePool pool);                              // 0x008f2e40

    CameraManager(ClassData* classData);                               // 0x008f1930
    virtual ~CameraManager();                                          // 0x008f20a0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008f1d20
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008f1f30

    // Rises to 1 up to a, stays at 1 until b, and falls back to 0 at c; shaped by m_aimCurve when present.
    float EvaluateRamp(float x, float a, float b, float c);            // 0x008f07e0
    bool IsOwnCharacter(Biped* character);                             // 0x008f21d0
    bool CanTurnCharacter();                                           // 0x008f2270
    void StopWatching();                                               // 0x008f2330
    void SetPlayer(const srPlayer* player);                            // 0x008f2860
    void SwitchToFirstPerson(bool isSmooth, float duration);           // 0x008f2880
    void SwitchToOutsideView(bool isSmooth, float duration);           // 0x008f9230
    void SwitchToSecondOutsideView(bool isSmooth, float duration);     // 0x008f9340
    // Looks there at once, without a turn. The name is ours.
    void SetAngles(const Angles& angles);                              // 0x007978a0
    // INLINE: 007c2ab0 ?IsThirdPerson@CameraManager@sr@@QBE_NXZ
    bool IsThirdPerson() const { return !m_isFirstPerson && !m_isSecondOutsideView; }
    void SetZoom(float zoom, bool isSmooth);                           // 0x008f2ea0
    void ResetZoom();                                                  // 0x008f3290
    void CreateCollisionBody(const Matrix4x3& place, Elemental::Camera* camera, unsigned short group);   // 0x008f33c0
    void LoadCameraPaths(Biped* character);                            // 0x008f44a0
    void NextWatchedPlayer();                                          // 0x008f4950
    // The character that the camera follows, or another one when that is gone.
    // The characters that the player may aim at, enemies or team mates, near the line of sight. Left out, see CameraManager.cpp.
    void FindTargets(const Vec3& eye, const Vec3& direction, float range, int relation, AimTargetList* targets);   // 0x008f4c90
    // The nearest of them to the line of sight. Enemies come first.
    bool FindBestTarget(const Vec3& eye, const Vec3& direction, float range, AimTarget* target);   // 0x008f5450
    // Helps with aiming: slows the turning near a target, follows its movement and bends the shots towards it.
    void HelpAiming(float duration, Angles* angles, bool isTurning, float* yawSpeed, float* pitchSpeed, Angles* newAngles);   // 0x008f55a0
    Biped* GetWatched();                                               // 0x008f6910
    // INLINE: 00797640 ?IsFirstPerson@CameraManager@sr@@QBE_NXZ
    bool IsFirstPerson() const { return m_isFirstPerson; }
    // Between the view from the eyes and the view from outside.
    void ToggleView(bool unknown1, bool unknown2);                     // 0x008f9450
    // Turns the view, within the limits of the character. The times are those of the frame, for the game and the real one, and the time
    // since the last turn.
    void TurnView(const Angles& change, float duration, float realDuration, float idleTime);   // 0x008f6a50
    void Update(float cameraTime, float gameTime);                     // 0x008f7160
    void AlignToTarget();                                              // 0x008f9080

    // What the player aims at. The name is a guess from HUDNavPoint::DrawNames.
    const ObjectHandle<Adept::Entity>& GetAimedObject() const { return m_aimedObject; }
    // What SetAngles does, where cl did not call it.
    void SetAnglesInPlace(const Angles& angles)
    {
        m_angles = angles;
        m_targetAngles = angles;
        m_unknown9C = 0.0f;
        m_unknownA0 = 0.0f;
    }

    static NodeClassData* s_class;                                     // 0x0195a0f8

private:
    friend class Biped;
    friend class humanPlayer;
    friend class ControlsManager;
    friend class Biped;
    friend void SnapInPlace(CameraManager* camera, const Angles& angles);

    ObjectHandle<humanPlayer>   m_player;                              // +0x0c
    ObjectHandle<srPlayer>      m_watchedPlayer;                       // +0x10
    Adept::PlayerIdentifier     m_watchedId;                           // +0x18
    bool                        m_unknown68;                           // +0x68
    float                       m_unknown6C;                           // +0x6c
    float                       m_unknown70;                           // +0x70
    float                       m_minPitch;                            // +0x74
    float                       m_maxPitch;                            // +0x78
    Angles                      m_angles;                              // +0x7c
    float                       m_unknown88;                           // +0x88
    float                       m_unknown8C;                           // +0x8c
    Angles                      m_targetAngles;                        // +0x90
    float                       m_unknown9C;                           // +0x9c
    float                       m_unknownA0;                           // +0xa0
    float                       m_unknownA4;                           // +0xa4
    float                       m_unknownA8;                           // +0xa8
    Vec3                        m_offset;                              // +0xac
    Vec3                        m_firstPersonOffset;                   // +0xb8
    Vec3                        m_thirdPersonOffset;                   // +0xc4
    bool                        m_isFirstPerson;                       // +0xd0
    bool                        m_isSecondOutsideView;                 // +0xd1
    bool                        m_isStill;                             // +0xd2
    bool                        m_unknownD3;                           // +0xd3
    int                         m_unknownD4;                           // +0xd4
    PixelStorm::Curve*          m_aimCurve;                            // +0xd8
    Vec3                        m_unknownDC;                           // +0xdc
    Vec3                        m_unknownE8;                           // +0xe8

public:
    // Public, because HUDReticle::Draw does not come out like the exe with functions that return them.
    bool                        m_unknownF4;                           // +0xf4
    SharedWString               m_aimedName;                           // +0xf8  what the player aims at
    TeamId                      m_unknownFC;                           // +0xfc
    ObjectHandle<Adept::Entity> m_aimedObject;                         // +0x100
    bool                        m_isOnEnemy;                           // +0x104
    bool                        m_isOnTarget;                          // +0x105
    bool                        m_unknown106;                          // +0x106

private:
    bool                        m_unknown107;                          // +0x107
    FloatRamp                   m_zoomRamp;                            // +0x108
    float                       m_zoomTime;                            // +0x120
    bool                        m_isZoomed;                            // +0x124
    float                       m_zoom;                                // +0x128
    CameraPath*                 m_pathA;                               // +0x12c
    CameraPath*                 m_pathB;                               // +0x130
    ResourceId                  m_pathAId;                             // +0x138
    ResourceId                  m_pathBId;                             // +0x140
    float                       m_outsideDistance;                     // +0x148
    hkSimpleShapePhantom*       m_phantom;                             // +0x14c
    hkShape*                    m_shape;                               // +0x150
    float                       m_unknown154;                          // +0x154
    float                       m_unknown158;                          // +0x158
    int                         m_viewState;                           // +0x15c
    int                         m_viewSubState;                        // +0x160
    AngleSpring                 m_spring;                              // +0x164
    float                       m_transitionSpeed;                     // +0x194
    float                       m_unknown198;                          // +0x198
    float                       m_unknown19C;                          // +0x19c
    float                       m_unknown1A0;                          // +0x1a0
    float                       m_unknown1A4;                          // +0x1a4
    float                       m_unknown1A8;                          // +0x1a8
    float                       m_unknown1AC;                          // +0x1ac
    float                       m_unknown1B0;                          // +0x1b0
    float                       m_unknown1B4;                          // +0x1b4
    float                       m_unknown1B8;                          // +0x1b8
    float                       m_unknown1BC;                          // +0x1bc
    SharedWString               m_targetName;                          // +0x1c0
};
}
