// The base class of the objects of Shadowrun: characters, weapons, projectiles, devices and the simple things of a level.
#pragma once

#include "AnimPlayer.h"
#include "AttachedList.h"
#include "Collidable.h"
#include "DamageNote.h"
#include "EffectEvent.h"
#include "Glue.h"
#include "ObfuscatedValue.h"
#include "ObjectList.h"
#include "RedirectionEntry.h"
#include "SharedString.h"
#include "Vec4.h"
#include <list>

struct HitData;
class MeshShape;
namespace Adept { class JointElement; class Site; struct EntityStep; }
namespace FasaAnim { class PoseNode; class PoseTree; struct ClipEvent; }

// This copy looks the object up first.
template <>
__forceinline NodeReference<FasaAnim::RedirectionTable>&
NodeReference<FasaAnim::RedirectionTable>::operator=(const NodeReference<FasaAnim::RedirectionTable>& other)
{
    Assign(other.Get());
    return *this;
}

class AimConstraint;
namespace Elemental { class Element; }

namespace sr
{
class Biped;
class Component;
class Magic;
class Object;
class ObjectAnimStateEngine;
class ObjectModel;
class Phenomena;
class srPlayer;
class Tech;

// Hands the pose of an animation over to the object.
class ObjectApplyCallback : public FasaAnim::ApplyCallback
{
public:
    // INLINE: 008dbfe0 ??0ObjectApplyCallback@sr@@QAE@PAVObject@1@@Z
    ObjectApplyCallback(Object* object) : m_object(object) {}
    virtual void Apply(FasaAnim::ChannelData* pose);                   // 0x008e25c0

private:
    Object* m_object;                                                  // +0x04
};

class Object : public Havok::Collidable
{
public:
    static void RegisterClass();                                       // 0x008e7040
    static void UnregisterClass();                                     // 0x008da110
    static Adept::Entity* Create(HandlePool pool);                     // 0x008e6f60
    static Adept::Entity* CreateAt(HandleIndex index);                 // 0x008e6f90
    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model);         // 0x008dc220

    Object(ClassData* classData);                                      // 0x008e58c0
    virtual ~Object();                                                 // 0x008e4320
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008e5f90
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008dc0f0
    virtual void Activate(ErrorList* errors);                          // 0x008e2da0
    // INLINE: 007bc690 ?GetName@Object@sr@@UAEPBVSharedWString@@XZ
    virtual const SharedWString* GetName() { return &m_name; }
    // Returns the address of a member; its meaning is not known.
    // INLINE: 007f98b0 ?Vf09@Object@sr@@UAEHXZ
    virtual int  Vf09() { return (int)&m_unknown32C; }
    virtual void Vf0A(int name);                                       // 0x008db710  the new name, see NamedObjects
    virtual void Vf0B(int unknown);                                    // 0x007bc710
    virtual void Delete();                                             // 0x008e1e40
    virtual void Condemn();                                            // 0x008e1fa0
    virtual bool Vf17(int action, int unknown2);                       // 0x008de140  whether the action is allowed
    virtual void SwitchOff();                                          // 0x008e31b0
    virtual void StartLoading();                                       // 0x008e30f0
    virtual void Vf1D();                                               // 0x008da150
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);    // 0x007aa950
    virtual void Vf2A();                                               // 0x008e2d10
    virtual void Vf2C(int step);                                       // 0x008dfd60  an Adept::EntityStep*
    virtual Adept::Cell* EnterCell(void* step, Adept::Cell* cell, int options);       // 0x008e6d80
    virtual Adept::Cell* ApplyPlacementMarks(Adept::Cell* cell, int options);         // 0x008e2f20
    virtual bool Vf2F(int model);                                      // 0x008dc820  a const ObjectModel*
    virtual int  SetState(int state, int unknown);                     // 0x008db730
    virtual void SetTeam(const TeamId& team);                          // 0x008db020
    virtual void RequestTeam(const TeamId& team);                      // 0x008dafc0
    virtual void SetFixed(bool isFixed);                               // 0x008e2730
    virtual void MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);   // 0x008db080
    virtual void SetGlue(Havok::Glue* glue);                           // 0x008da4e0

    virtual void UpdateLife(const Adept::EntityStep* step);            // 0x008e3b50
    // Moves joints and markers after the object has moved; returns whether it did.
    virtual bool Vf59(const Adept::EntityStep* step);                  // 0x008e00d0
    virtual void AddToSounds();                                        // 0x008da160
    virtual void RemoveFromSounds();                                   // 0x008da180
    virtual void UpdateMovementSound(float deltaTime);                 // 0x008db110
    virtual void SetModelColor(const Vec4& color);                     // 0x008db460
    virtual void UpdateColorByHealth();                                // 0x008dca90
    virtual void InitParts(ErrorList* errors);                         // 0x008e4880
    // Joints come first, then the markers. -1 when there is none.
    virtual int  FindPartByName(const SharedString& name);             // 0x008e1ac0
    // For testing. An empty name stands for all parts.
    virtual void ToggleMarkedPart(const SharedWString& name, bool unknown1, bool unknown2);   // 0x008e1790
    virtual void Pause();                                              // 0x008da490
    virtual void OnAnimationFinished(const ObjectModel* model);        // 0x008e37e0
    virtual void ForwardToAnimationStates(int value);                  // 0x008df420
    virtual bool LoadAnimation(const ResourceId& id, const void* line);   // 0x008da4a0
    // See Anim::AnimStateEngine::PlaySingle. isForced: also when another one is still running.
    virtual bool PlayAnimation(const ResourceId& id, const void* clip, float startTime, float endTime, int numBlendFrames, bool isLoop,
                               bool isForced, bool unknown8, bool unknown9, bool unknown10, bool unknown11);   // 0x008e3ee0
    virtual void NotifyAnimationStates();                              // 0x008da4c0
    virtual bool IsAnimationOver();                                    // 0x008da510
    virtual ObjectAnimStateEngine* GetAnimationStates();               // 0x008df3d0
    virtual Node* FindMarker(const SharedString& name);                // 0x008dea70
    virtual Node* FindJoint(const SharedString& name);                 // 0x008db510
    // Sets one of the two, or none. The names of joints begin with j_, those of markers with s_.
    virtual void FindJointOrMarker(SharedString name, ObjectHandleBase* joint, ObjectHandleBase* marker);   // 0x008deab0
    virtual void HandleAnimationEvent(const FasaAnim::ClipEvent& event);   // 0x008ddc30
    // An effect and an area with an effect on others, which stay for a while. Only a higher number than the last one counts.
    virtual void SetLastingEffect(ResourceId effect, ResourceId phenomena, unsigned number);   // 0x008e3270
    virtual bool TakeHit(const Adept::ComponentModel* source, const HitData* hit);   // 0x008e7790  the names are guesses
    // INLINE: 007f97e0 ?Vf70@Object@sr@@UAEXPBVComponentModel@Adept@@PBUHitData@@@Z
    virtual void Vf70(const Adept::ComponentModel*, const HitData*) {}
    // False when it had no effect.
    virtual bool Heal(const ObjectModel* model, HitData* hit);         // 0x008dcd10
    virtual void SetHealth(float health);                              // 0x008dcf50
    virtual void Kill();                                               // 0x008dd040
    virtual void Vf74(const Vec3& direction, float unknown);           // 0x008db430
    virtual void Die(int unknown);                                     // 0x008e34c0
    virtual void OnDestroyed();                                        // 0x008e20e0
    virtual float Vf77(const ObjectModel* model);                      // 0x008da1e0
    virtual void NotifyMakerDead();                                    // 0x008dc930
    virtual void NotifyMakerRemoved();                                 // 0x008dc9e0
    // INLINE: 007f97f0 ?Vf7A@Object@sr@@UAE_NPBVObjectModel@2@@Z
    virtual bool Vf7A(const ObjectModel*) { return false; }
    // INLINE: 007f9800 ?Vf7B@Object@sr@@UAE_NPBVObjectModel@2@@Z
    virtual bool Vf7B(const ObjectModel*) { return false; }
    // INLINE: 007f9810 ?Vf7C@Object@sr@@UAEMXZ
    virtual float Vf7C() { return 0.0f; }
    virtual float GetNormalHealth();                                   // 0x008dcef0  the name is a guess
    // INLINE: 007f9820 ?Vf7E@Object@sr@@UAEMXZ
    virtual float Vf7E() { return 1.0f; }
    // INLINE: 007f9830 ?Vf7F@Object@sr@@UAEMXZ
    virtual float Vf7F() { return 0.0f; }
    // INLINE: 007f9840 ?Vf80@Object@sr@@UAEMXZ
    virtual float Vf80() { return 1.0f; }
    // INLINE: 007f9850 ?Vf81@Object@sr@@UAEMXZ
    virtual float Vf81() { return 0.0f; }
    // INLINE: 007f9860 ?Vf82@Object@sr@@UAEXM@Z
    virtual void Vf82(float) {}
    virtual void UpdateLowHealthEffect();                              // 0x008e23d0
    // Essence is what magic and tech are paid with; only characters have it. The object tells the sound its share.
    // INLINE: 007f9870 ?GetEssence@Object@sr@@UAEMXZ
    virtual float GetEssence() { return 0.0f; }
    // INLINE: 007f9880 ?GetFullEssence@Object@sr@@UAEMXZ
    virtual float GetFullEssence() { return 0.0f; }
    // What has made the object, and for whom.
    virtual void SetOwnerFromTech(Biped* owner, Tech* tech);           // 0x008dd120
    virtual void SetOwnerFromMagic(Biped* owner, Magic* magic);        // 0x008dd0c0
    // The health changes by this much; the object that did it is in the first argument.
    // INLINE: 007f9890 ?OnHealthChange@Object@sr@@UAEXPAUHitData@@M@Z
    virtual void OnHealthChange(HitData* hit, float change) {}
    // INLINE: 007bc680 ?Vf89@Object@sr@@UAEXHHH@Z
    virtual void Vf89(int, int, int) {}
    // INLINE: 007f98a0 ?Vf8A@Object@sr@@UAEXXZ
    virtual void Vf8A() {}

    float GetHealth();                                                 // 0x008dc580
    void  StoreHealth(float health);                                   // 0x008dc5d0
    float GetFullHealth();                                             // 0x008dc620
    // The health that the object has lost stays the same.
    void  SetFullHealth(float health);                                 // 0x008dc670
    bool  IsDead(const ObjectModel* model);                            // 0x008dc7e0
    bool  IsAlive(const ObjectModel* model);                           // 0x008dc880
    // The object goes away after so many seconds.
    void  RemoveAfter(float seconds);                                  // 0x008da1a0
    void  KillAfter(float seconds);                                    // 0x008da1c0
    // INLINE: 0086a040 ?GetGroup@Object@sr@@QBEHXZ
    int GetGroup() const { return m_group; }
    // INLINE: 008da1f0 ?SetGroup@Object@sr@@QAEXH@Z
    void SetGroup(int group) { m_group = group; }
    void SetGroupByCall(int group);                                    // the same, for the places where the exe calls it
    void  RequestGroup(int group);                                     // 0x008da200
    int   FindBone(int name);                                          // 0x008dc2f0  one of the 128 names that the game knows
    // A joint other than the root that is near the middle of the object. False when it did not find one in three tries.
    bool  PickRandomJoint(Adept::JointElement** joint, int* index, Vec3* position);   // 0x008dc3e0
    const ResourceId& GetLastingPhenomenaModel() const { return m_lastingPhenomenaModel; }
    unsigned GetLastingEffectNumber() const { return m_lastingEffectNumber; }
    void  StopLastingEffect();                                         // 0x008dc8c0
    void  ForgetOwner();                                               // 0x008dd180
    const double& GetTimeOfCreation() const { return m_timeOfCreation; }
    void  ApplyPose(FasaAnim::ChannelData* pose);                      // 0x008dd1a0
    MaterialId GetGroundMaterial();                                    // 0x008de190
    void  SetAnimationState(int state);                                // 0x008df2e0
    void  StartFirstEffect();                                          // 0x008dfa70
    void  UpdateDeadEffect(const ObjectModel* model);                  // 0x008dfb90
    void  DecayDamageNotes(float deltaTime);                           // 0x008e25d0
    void  KeepTransform(const Matrix4x3* transform);                   // 0x008e2700  0: where the object is
    void  UpdatePhenomena(const Adept::EntityStep* step);              // 0x008e3010
    void  AddAttached(AimConstraint* constraint);                      // 0x008e7140
    AimConstraint* FindAttachedByName(const SharedWString& name);      // 0x008e3870
    DamageNote* AddDamage(const HitData* hit);                         // 0x008e53c0
    ObjectAnimStateEngine* LoadAnimationStates(ResourceId id, ErrorList* errors);     // 0x008e3df0
    void  UpdateAttached(float deltaTime);                             // 0x008e5680
    void  CreditDamage(DamageNote* last, int hitKind);                 // 0x008e7400
    // How many of the poses have a weight above 0, with all below them. Nobody asks for that.
    int   CountPoses(const FasaAnim::PoseNode* node);                  // 0x008df290
    int   CountPoses(const FasaAnim::SizedArray<FasaAnim::PoseNode*>& nodes);   // 0x008e2680
    void  LogDeath(const Adept::PlayerIdentifier& killerId, Object* object, bool isSkipped, int unused, int hitKind);   // 0x008debe0

    // The object follows a joint or a marker of another one, 0 for the other of the two.
    void Follow(const Elemental::Element* joint, const Node* marker, bool unknown)
    {
        m_followedJoint = joint;
        m_followedMarker = marker;
        m_unknown332 = unknown;
    }
    // Both for things that are held at a marker of the object that they follow, like the wings of the glider.
    void SetFollowedMarker(const Node* marker) { m_followedMarker = marker; }
    void SetUnknown333(bool value) { m_unknown333 = value; }
    // INLINE: 00825b50 ?SetUnknown349@Object@sr@@QAEX_N@Z
    void SetUnknown349(bool value) { m_unknown349 = value; }
    void SetUnknown348(bool value) { m_unknown348 = value; }
    ObjectHandle<Biped>& GetOwnerBiped() { return m_owner; }
    // Whether sr::ObjectManager has it in its list of tracked ones, see Entity::SetTracked.
    bool IsTracked() const { return m_unknown58; }
    // Whether it goes away, or is killed, when its time is over.
    // INLINE: 0071e2d0 ?IsRemovedLater@Object@sr@@QBE_NXZ
    bool IsRemovedLater() const { return m_isRemovedLater; }
    // INLINE: 0071e2e0 ?IsKilledLater@Object@sr@@QBE_NXZ
    bool IsKilledLater() const { return m_isKilledLater; }
    // INLINE: 0071e2f0 ?GetTimeLeft@Object@sr@@QBEMXZ
    float GetTimeLeft() const { return m_timeLeft; }
    const ObjectHandle<srPlayer>& GetOwnerPlayer() const { return m_ownerPlayer; }
    bool HasLastingEffect() const { return m_hasLastingEffect; }
    ObjectModel* GetModel() const { return (ObjectModel*)m_model.Get(); }
    // The same through a handle of its own type, which gives other code. The players and the modes of the game use these two.
    ObjectModel* GetObjectModel() const { return ((const ObjectHandle<ObjectModel>&)m_model).Get(); }
    ObjectModel* GetModelByCall() const { return (ObjectModel*)m_model.GetByCall(); }

    int GetNumJoints() const { return m_joints.GetSize(); }
    Adept::JointElement* GetJoint(int i) const { return m_joints[i]; }
    ObjectModel* LookUpModel() const { return ((const ObjectHandle<ObjectModel>&)m_model).LookUp(); }

    static Adept::EntityClassData* s_class;                            // 0x01959f38

    enum { kStatePaused = 4 };
    // The kinds of events in an animation that every object knows; the names are guesses.
    enum { kEventRefreshEffect = 1, kEventStopEffect = 2, kEventSetValue = 3, kEventEffectAtJoint = 4, kEventEffectAtMarker = 5 };

protected:
    friend class Biped;
    friend class OrderFormObject;
    friend class ObjectDamageUpdate;                                   // tells the other machines about the damage
    typedef std::list<DamageNote, HeapAllocator<DamageNote> > DamageNotes;

    Vec3 GetSoundVelocity(const Vec3& position, float deltaTime);
    void SwitchRootMovement(bool isOn);                                // 0x008db7f0  the name is a guess

    float                       m_timeLeft;                            // +0xa8  until the object goes away or dies
    ObjectList<Phenomena>       m_phenomena;                           // +0xac  areas around it that act on others: gas, healing
    PixelStorm::EffectReference m_deadEffect;                          // +0xbc
    Vec3                        m_lastSoundPosition;                   // +0xc8
    AttachedList                m_attached;                            // +0xd4
    ObjectHandle<Node>          m_unknownE4;                           // +0xe4
    ObjectHandle<Node>          m_unknownE8;                           // +0xe8
    Vec4                        m_color;                               // +0xf0  of the team
    ObjectHandle<Elemental::Element> m_followedJoint;                  // +0x100
    ObjectHandle<Node>          m_followedMarker;                      // +0x104
    ObjectHandle<Adept::Site>   m_holdMarker;                          // +0x108  the settings name it; the name is a guess
    Matrix4x3                   m_holdPlace;                           // +0x110  its place as seen from the root
    // For testing: which parts are marked.
    Array<bool>                 m_markedJoints;                        // +0x140
    Array<bool>                 m_markedMarkers;                       // +0x148
    Array<SharedString>         m_jointNames;                          // +0x150
    Array<Adept::JointElement*> m_joints;                              // +0x158  the root first
    Array<Adept::Site*>         m_markers;                             // +0x160
    Array<Node*>                m_unknown168;                          // +0x168
    int                         m_rootJoint;                           // +0x170  the joint that the animation moves instead of the object
    // How the animation moves the whole object.
    Angles                      m_rootAngles;                          // +0x174
    Vec3                        m_rootMovement;                        // +0x180
    Matrix4x3                   m_lastTransform;                       // +0x190
    Matrix4x3                   m_toRootJoint;                         // +0x1c0
    Matrix4x3                   m_unknown1F0;                          // +0x1f0
    Vec3                        m_unknown220;                          // +0x220
    Vec3                        m_unknown22C;                          // +0x22c
    ObjectHandle<ObjectAnimStateEngine> m_animationStates;             // +0x238
    FasaAnim::PoseTree*         m_poses;                               // +0x23c
    Array<NodeReference<FasaAnim::RedirectionTable> > m_redirectionTables;   // +0x240
    FasaAnim::RedirectionEntries m_redirections;                       // +0x248
    FasaAnim::RigParts          m_rigParts;                            // +0x258
    FasaAnim::SizedArray<ObjectHandle<FasaAnim::Rig> > m_usedRigs;     // +0x268
    ObjectApplyCallback         m_applyCallback;                       // +0x278
    int                         m_stateBeforePause;                    // +0x280
    Obfuscated<float>           m_health;                              // +0x284
    Obfuscated<float>           m_fullHealth;                          // +0x29c
    DamageNotes                 m_damageNotes;                         // +0x2b4
    Vec3                        m_unknown2C0;                          // +0x2c0
    float                       m_unknown2CC;                          // +0x2cc
    int                         m_unknown2D0;                          // +0x2d0
    int                         m_unknown2D4;                          // +0x2d4
    bool                        m_hasLastingEffect;                    // +0x2d8
    ObjectHandle<Phenomena>     m_lastingPhenomena;                    // +0x2dc
    ResourceId                  m_lastingEffect;                       // +0x2e0
    ResourceId                  m_lastingPhenomenaModel;               // +0x2e8
    unsigned                    m_lastingEffectNumber;                 // +0x2f0
    double                      m_timeOfDeath;                         // +0x2f8
    double                      m_timeOfCreation;                      // +0x300
    PixelStorm::EffectReference m_lowHealthEffect;                     // +0x308
    ObjectHandle<Biped>         m_owner;                               // +0x314
    ObjectHandle<Magic>         m_makerMagic;                          // +0x318
    ObjectHandle<Tech>          m_makerTech;                           // +0x31c
    ObjectHandle<srPlayer>      m_ownerPlayer;                         // +0x320
    int                         m_group;                               // +0x324  -1: none
    SharedWString               m_name;                                // +0x328
    SharedWString               m_unknown32C;                          // +0x32c
    bool                        m_unknown330;                          // +0x330
    bool                        m_unknown331;                          // +0x331
    bool                        m_unknown332;                          // +0x332  belongs to the two handles at +0x100
    bool                        m_unknown333;                          // +0x333
    bool                        m_hasRootMovement;                     // +0x334
    bool                        m_isAnimated;                          // +0x335
    bool                        m_unknown336;                          // +0x336
    bool                        m_unknown337;                          // +0x337
    bool                        m_unknown338;                          // +0x338
    bool                        m_unknown339;                          // +0x339
    float                       m_maxSpeed;                            // +0x33c  the highest speed of late, for the sound
    bool                        m_isRemovedLater;                      // +0x340  see m_timeLeft
    bool                        m_isKilledLater;                       // +0x341
    bool                        m_hasActivePhenomena;                  // +0x342
    bool                        m_unknown343;                          // +0x343
    bool                        m_isActing;                            // +0x344  one of its areas acts on somebody
    bool                        m_hasStartedFirstEffect;               // +0x345
    bool                        m_hasSoundPosition;                    // +0x346
    bool                        m_isFixedLater;                        // +0x347  when the physics body comes
    bool                        m_unknown348;                          // +0x348
    bool                        m_unknown349;                          // +0x349  has to do with how a character aims
    bool                        m_movesByAnimation;                    // +0x34a
};
}
