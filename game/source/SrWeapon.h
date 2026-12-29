// The weapons of Shadowrun: the ones that shoot, and those that one can only strike with. A weapon has up to three models: the one
// that the others see, one for the first person view and one of another size for some of the characters.
#pragma once

#include "FloatRange.h"
#include "LookupMap.h"
#include "SrObject.h"
#include "Track.h"
#include <vector>

namespace FasaAnim { class Rig; }

namespace sr
{
class Ammo;
class BipedModel;
class HUDElement;
class WeaponModel;
struct WeaponUse;

// The receipt for the ammunition of a weapon.
class AmmoReference : public Adept::OrderReceipt
{
public:
    // INLINE: 0088f500 ??1AmmoReference@sr@@QAE@XZ
    ~AmmoReference()
    {
        if (m_isWaiting)
        {
            m_isWaiting = false;
            if (m_order)
            {
                m_order->Cancel();
                m_order = 0;
            }
        }
        else if (PixelStorm::Event* object = ((const ObjectHandle<PixelStorm::Event>&)m_object).Get())
        {
            object->Release();
            m_object = 0;
        }
    }

    // 0 when it is not there (yet).
    Ammo* Get() const;                                                 // 0x0088f0b0
    Ammo* Find() const;                                                // 0x00720cf0  the same, only looks it up; not in a file yet
    const ObjectHandle<Ammo>& GetHandle() const { return (const ObjectHandle<Ammo>&)m_object; }
};

// Tells another machine what the weapon does. Only what the weapon calls; the class comes when its file is built.
class WeaponUpdate
{
public:
    void AddUse(const WeaponUse& use);                                 // 0x0093ed80
    void ClearUses();                                                  // 0x0093e3e0
};

// Those who tell other machines what the weapon does.
class WeaponUpdates
{
public:
    typedef std::vector<WeaponUpdate*, HeapAllocator<WeaponUpdate*> > Items;

    // The entries at the moment when one asks for them.
    struct Range
    {
        Range(WeaponUpdates* list)
        {
            m_current = 0;
            m_end = 0;
            m_list = list;
            m_current = list->m_items.begin();
            m_end = list->m_items.end();
        }

        WeaponUpdates*  m_list;                                        // +0x00
        Items::iterator m_current;                                     // +0x04
        Items::iterator m_end;                                         // +0x08
    };

    WeaponUpdates() : m_unknown10(0), m_unknown14(0) {}
    void Reserve(int count) { m_items.reserve(count); }
    Range GetAll();                                                    // 0x00895890

private:
    Items m_items;                                                     // +0x00
    int   m_unknown10;                                                 // +0x10
    int   m_unknown14;                                                 // +0x14
};

class Weapon : public Object
{
    friend class Biped;
    friend class HUDReticle;

public:
    // Whom the strike that goes on has hit already, by the numbers of the objects and by their bodies.
    typedef LookupMap<unsigned, int> StruckObjects;
    typedef LookupMap<int, int>      StruckBodies;

    // Two values of the projectile that aiming needs.
    struct ProjectileValues
    {
        ProjectileValues() : m_low(0.0f), m_high(0.0f) {}

        float m_low;                                                   // +0x00
        float m_high;                                                  // +0x04
    };

    enum
    {
        kStateIdle        = 2,
        kStateReadyToFire = 5,                                         // the shot leaves in the next step
        kStateFiring      = 6,
        kStateReloading   = 7,
        kStateUnknown8    = 8                                          // like kStateReloading; the name of the state is not known
    };
    // What one can see of the weapon.
    enum CarryMode
    {
        kInHands      = 1,
        kInHandsOther = 2,                                             // with the model of the other size
        kHidden       = 3,
        kOnBody       = 4
    };

    static void RegisterClass();                                       // 0x008998e0
    static void UnregisterClass();                                     // 0x008877f0
    static Adept::Entity* Create(HandlePool pool);                     // 0x008994b0
    static Adept::Entity* CreateAt(HandleIndex index);                 // 0x00899880

    Weapon(ClassData* classData);                                      // 0x00898af0
    virtual ~Weapon();                                                 // 0x00899020
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0088f550
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x00890650
    virtual void Activate(ErrorList* errors);                          // 0x00888670
    virtual void Delete();                                             // 0x00889950
    virtual void Condemn();                                            // 0x00889920
    virtual bool Vf17(int action, int unknown2);                       // 0x0088e250
    virtual bool IsMovable();                                          // 0x00899010
    virtual void Vf1D();                                               // 0x00887ab0
    virtual void Vf20();                                               // 0x00890780  called ReconnectAfterLoadGame in a text of the exe
    virtual void SetTransform(const Matrix4x3& transform);             // 0x0088ccb0
    virtual Adept::Cell* FindSector(Adept::Cell* otherwise);           // 0x00889980
    virtual void Vf2C(int step);                                       // 0x008929a0  an Adept::EntityStep*
    virtual Adept::Cell* EnterCell(void* step, Adept::Cell* cell, int options);       // 0x00897c90
    virtual Adept::Cell* ApplyPlacementMarks(Adept::Cell* cell, int options);         // 0x0088cd60
    virtual int  SetState(int state, int unknown);                     // 0x00887820
    virtual void SetGlue(Havok::Glue* glue);                           // 0x008907e0
    virtual void SetModelColor(const Vec4& color);                     // 0x00888b70
    virtual Node* FindMarker(const SharedString& name);                // 0x0088e1c0
    virtual Node* FindJoint(const SharedString& name);                 // 0x00888cc0
    // Always of the model that the others see.
    virtual Node* FindOutsideMarker(const SharedString& name);         // 0x0088e210
    virtual Node* FindOutsideJoint(const SharedString& name);          // 0x00888d10

    // How the character carries it.
    void SetHolder(Biped* biped);                                      // 0x008977f0
    bool IsCarried();                                                  // 0x0088e160
    void SetCarryMode(int mode, bool isForced);                        // 0x00894fc0
    void SetCarryModeLater(int mode);                                  // 0x00887a70
    void ApplyCarryMode();                                             // 0x00895b70
    void SetUnknown40C();                                              // 0x00887830
    void PlaceWithHolder(Biped* biped, BipedModel* model, WeaponModel* weapon);       // 0x00890e00
    // Only one place on the body for each kind of weapon. 0: the model has none.
    int GetBodyBone(int unknown, const BipedModel* model, const WeaponModel* weapon);          // 0x008886d0
    void UpdateGlue();                                                 // 0x0088e080
    void SetActive(bool isActive);                                     // 0x0088cff0
    void PutAway();                                                    // 0x0088e060

    // The parts of the models. The markers and joints of the model that is shown now come from the first four.
    // INLINE: 00887af0 ?GetMuzzle@Weapon@sr@@QBEABV?$ObjectHandle@VSite@Adept@@@@XZ
    const ObjectHandle<Adept::Site>& GetMuzzle() const { return m_carryMode == kInHandsOther ? m_otherMuzzle : m_muzzle; }
    // INLINE: 00887b10 ?GetMarker364@Weapon@sr@@QBEABV?$ObjectHandle@VSite@Adept@@@@XZ
    const ObjectHandle<Adept::Site>& GetMarker364() const { return m_carryMode == kInHandsOther ? m_otherMarker388 : m_marker364; }
    const ObjectHandle<Adept::Site>& GetLeftGrip() const;              // 0x00887b30
    const ObjectHandle<Adept::Site>& GetRightGrip() const;             // 0x00887b50
    // INLINE: 00887ad0 ?GetInsideMuzzle@Weapon@sr@@QBEABV?$ObjectHandle@VSite@Adept@@@@XZ
    const ObjectHandle<Adept::Site>& GetInsideMuzzle() const { return m_insideMuzzle; }
    // INLINE: 00887ae0 ?GetInsideMarker378@Weapon@sr@@QBEABV?$ObjectHandle@VSite@Adept@@@@XZ
    const ObjectHandle<Adept::Site>& GetInsideMarker378() const { return m_insideMarker378; }
    const Vec4& GetModelColor();                                       // 0x00888ac0
    void CopyPosesToModels();                                          // 0x008887b0
    void MoveEffects(PixelStorm::Event* effect);                       // 0x00891e80
    // The settings count the joints and markers of a model together. These give the number in the list of markers, for the three
    // models. Nothing in the exe calls them.
    int GetMarkerNumber(int part) const;                               // 0x00889740
    int GetInsideMarkerNumber(int part) const;                         // 0x00889850
    int GetOtherMarkerNumber(int part) const;                          // 0x00889860
    void OnInsideAnimationEvent(const FasaAnim::ClipEvent& event);     // 0x0088e610
    void OnOutsideAnimationEvent(const FasaAnim::ClipEvent& event);    // 0x0088eb60

    // Settings.
    const wchar_t* GetDisplayName();                                   // 0x008899f0
    float GetFieldOfView();                                            // 0x0088a190
    int   GetKind();                                                   // 0x0088e380
    int   GetMoveSpeedSetting();                                       // 0x0088e2b0
    bool  CanStrike();                                                 // 0x0088d730
    bool  GetUnknown347();                                             // 0x0088d790
    bool  UsesAmmo();                                                  // 0x0088d6d0
    bool  CannotShoot();                                               // 0x0088d5e0
    void  LoadProjectileValues();                                      // 0x008952f0
    ProjectileValues GetProjectileValues();                            // 0x00895420

    // The ammunition.
    void SetRoundsInClip(int rounds, Ammo* ammo);                      // 0x008878d0
    void SetReserve(int rounds, Ammo* ammo);                           // 0x00887900
    bool IsAmmoFull(Ammo* ammo);                                       // 0x00887930
    void SetUnlimitedReserve(bool isUnlimited);                        // 0x00890800
    bool AddClip();                                                    // 0x00890860
    bool AddAmmo(int rounds, bool tellsPlayer);                        // 0x008908c0
    bool CanTakeAmmo();                                                // 0x00890b30
    // 100: no spread.
    float GetSteadiness() const { return m_steadiness.Get(); }
    int  GetMaxReserve();                                              // 0x00890b90
    int  GetClipSize();                                                // 0x00890bf0
    int  GetTotalRounds();                                             // 0x00890c50
    int  GetRoundsInClip();                                            // 0x00890cb0
    int  GetRoundsPerReload();                                         // 0x00890d10
    int  GetReserve();                                                 // 0x00890d70
    void TakeAllAmmo();                                                // 0x00892090
    void NoteTime();                                                   // 0x00887950
    // A second or more after NoteTime.
    bool HasReserveAfterSecond();                                      // 0x00890dd0

    // Reloading.
    bool NeedsReload();                                                // 0x008919c0
    bool CanReload();                                                  // 0x00891a90
    bool IsClipFull();                                                 // 0x00891ab0
    bool StartReload();                                                // 0x00891b20
    void FinishReloadStep(const WeaponModel* model);                   // 0x00891ca0
    void FinishReload();                                               // 0x00891da0
    void StopReload();                                                 // 0x008886b0
    void CancelReload();                                               // 0x00888790  the same once more
    void SetHoldTimer(float time);                                     // 0x00887a40
    bool IsReloading();                                                // 0x00888770

    // Aiming.
    void AddSteadiness(float change);                                  // 0x0088d090
    void AddJumpSpread();                                              // 0x0088d170
    // For a steadiness from 0 to 1.
    void InterpolateSpread(const float& steadiness, FloatRange& x, FloatRange& y);    // 0x0088d1d0
    void GetSpread(FloatRange& x, FloatRange& y);                      // 0x0088d320
    void GetCrosshairSize(FloatRange& x, FloatRange& y);               // 0x0088d440
    void GetWorstSpread(FloatRange& x, FloatRange& y);                 // 0x0088d5b0
    void AddPelletOffset(Vec3& direction);                             // 0x00889a50
    void AddSpread(const FloatRange& x, const FloatRange& y, Vec3& direction); // 0x00889d20
    bool IsActive() const;                                             // 0x00887980
    void SetCrouching(bool isCrouching);                               // 0x008879f0
    void SetHeading(float angle, bool isTurning);                      // 0x00887a00  the names are guesses
    // The number of the zoom; the display and the effects depend on it.
    void SetZoom(int zoom);                                            // 0x00895450
    int  GetZoom() const;                                              // 0x00887ac0
    HUDElement* GetHudElement();                                       // 0x0088e3e0
    bool CastRay(const Vec3& from, const Vec3& direction, unsigned short group, Vec3* place, Adept::Entity** object, int layer, float length,
                        MaterialId* material, unsigned char* bone);    // 0x00890e90
    bool IsAimedAtFriend(Biped* biped);                                // 0x00891090
    // Finds out what a shot hits now. False: nobody holds the weapon.
    bool Aim(WeaponUse* use);                                          // 0x00896190

    // Shooting.
    void CountDownShotTimer(float time);                               // 0x00887840
    void ResetPellets();                                               // 0x008878c0
    bool UpdateTrigger();                                              // 0x00891640
    void FireShell(WeaponUse* use);                                    // 0x008935f0
    bool Fire(WeaponUse* use);                                         // 0x00897400
    void EndFireEffect(bool atOnce);                                   // 0x0088ce00
    bool HasFireEffect();                                              // 0x0088cea0
    void SetSpinning(bool isSpinning);                                 // 0x0088e310
    void StopSpinning();                                               // 0x0088cf00
    void ResetSpin();                                                  // 0x00887990
    bool IsSpinning() const;                                           // 0x00887a80
    bool IsShooting();                                                 // 0x00888710
    bool IsFiring();                                                   // 0x00888740

    // Striking.
    void AllowStrike();                                                // 0x008879e0
    bool TryStartStrike();                                             // 0x0088de30
    void StartStrike(int strike);                                      // 0x00895eb0
    void UpdateStrike(int strike, Node* marker, bool isInside);        // 0x00897f20
    bool FillStrikeUse(WeaponUse& use, Biped* target, int strike);     // 0x0088deb0
    void ShowStrike(const WeaponUse* use);                             // 0x0088d7f0
    Biped* FindStrikeTarget();                                         // 0x008994e0

    // The other machines.
    void ReportUse(const WeaponUse& use);                              // 0x00897a00
    void SendUse(const WeaponUse& use, int unknown);                   // 0x008975e0
    void ClearUses();                                                  // 0x00897620
    // Does what another machine has reported and takes the rounds from clip and reserve. The name is ours.
    void UseFromMessage(const WeaponUse* use);                         // 0x00897480

    const ObjectHandle<Biped>& GetHolder() const { return m_holder; }

    const ResourceId& GetModelId() const { return m_modelId; }
    const AmmoReference& GetAmmoReference() const { return m_ammo; }
    bool CanBePickedUp() const { return m_unknown428; }               // the name is a guess

    static Adept::EntityClassData* s_class;                            // 0x01959d38

private:
    friend class srAIEntity;
    WeaponModel* GetWeaponModel() const { return GetModelHandle().LookUp(); }
    WeaponModel* GetWeaponModelByCall() const { return GetModelHandle().Get(); }
    const ObjectHandle<WeaponModel>& GetModelHandle() const { return (const ObjectHandle<WeaponModel>&)m_model; }
    __forceinline bool IsFiringNow() const { return m_state == kStateReadyToFire || m_state == kStateFiring || (m_state == kStateIdle && m_isShooting); }
    __forceinline void CountDown(float time)
    {
        if (m_countsShotTimer)
        {
            m_countsShotTimer = false;
            if (m_timeToShot != 0.0f)
            {
                m_timeToShot -= m_timeLeftOver + time;
                if (m_timeToShot < 0.0f)
                {
                    m_timeLeftOver = -m_timeToShot;
                    m_timeToShot = 0.0f;
                }
                else
                    m_timeLeftOver = 0.0f;
            }
        }
    }
    void CopyPoseToModel(const ObjectHandle<Adept::RootJointElement>& model, const Array<Matrix4x3>& placements);
    void ShowCarryMode(int mode, bool isForced);
    __forceinline void ClearShooting()
    {
        m_isShooting = false;
        m_isTriggerPulled = false;
        m_numShotsNow = 0;
        m_charge = 0.0f;
        m_spinUpTime = 0.0f;
        m_spinDownTime = 0.0f;
    }
    void TellAmmo(int rounds, WeaponModel* model);
    void PlaceInsideModel(Biped* biped);                               // 0x0088a1f0
    void PlaceInHands(Biped* biped);                                   // 0x0088aaf0
    void PlaceOnBody(Biped* biped, BipedModel* model, WeaponModel* weapon);           // 0x0088c460
    __forceinline PixelStorm::Event* GetFireEffect() const { return m_fireEffect.GetHandle().LookUp(); }
    __forceinline Ammo* GetAmmo() const { return m_ammo.GetHandle().LookUp(); }

    SharedWString              m_holderName;                           // +0x350  for a saved game
    bool                       m_isFromSavedGame;                      // +0x354
    float                      m_holdTime;                             // +0x358  until the next step of a reload
    float                      m_charge;                               // +0x35c  0 to 1, for the sound and the shaders
    // Markers of the model that others see.
    ObjectHandle<Adept::Site>  m_muzzle;                               // +0x360
    ObjectHandle<Adept::Site>  m_marker364;                            // +0x364
    ObjectHandle<Adept::Site>  m_rightGrip;                            // +0x368  which hand is which is a guess
    ObjectHandle<Adept::Site>  m_leftGrip;                             // +0x36c
    ObjectHandle<Adept::Site>  m_bodyMarker;                           // +0x370  where it is fixed to the body
    // The same of the model for the first person view.
    ObjectHandle<Adept::Site>  m_insideMuzzle;                         // +0x374
    ObjectHandle<Adept::Site>  m_insideMarker378;                      // +0x378
    ObjectHandle<Adept::Site>  m_insideRightGrip;                      // +0x37c
    ObjectHandle<Adept::Site>  m_insideLeftGrip;                       // +0x380
    // The same of the model with the other size.
    ObjectHandle<Adept::Site>  m_otherMuzzle;                          // +0x384
    ObjectHandle<Adept::Site>  m_otherMarker388;                       // +0x388
    ObjectHandle<Adept::Site>  m_otherRightGrip;                       // +0x38c
    ObjectHandle<Adept::Site>  m_otherLeftGrip;                        // +0x390
    ObjectHandle<Adept::Site>  m_otherBodyMarker;                      // +0x394
    float                      m_timeToRemove;                         // +0x398  for an empty weapon that lies around
    float                      m_spreadFactor;                         // +0x39c
    int                        m_zoom;                                 // +0x3a0
    ObjectHandle<HUDElement> m_hudElement;                             // +0x3a4
    WeaponUpdates              m_updates;                              // +0x3a8
    unsigned                   m_visibilityTest;                       // +0x3c0  see Elemental::Element
    Array<SharedString>        m_insideJointNames;                     // +0x3c4
    Array<Adept::JointElement*> m_insideJoints;                        // +0x3cc
    Array<Adept::Site*>        m_insideMarkers;                        // +0x3d4
    Array<SharedString>        m_otherJointNames;                      // +0x3dc
    Array<Adept::JointElement*> m_otherJoints;                         // +0x3e4
    Array<Adept::Site*>        m_otherMarkers;                         // +0x3ec
    ObjectHandle<Adept::RootJointElement> m_insideElement;             // +0x3f4
    ObjectHandle<Adept::RootJointElement> m_otherElement;              // +0x3f8
    ObjectHandle<FasaAnim::Rig> m_insideRig;                           // +0x3fc
    ObjectHandle<FasaAnim::Rig> m_otherRig;                            // +0x400
    int                        m_carryMode;                            // +0x404
    int                        m_nextCarryMode;                        // +0x408  0: no change
    bool                       m_unknown40C;                           // +0x40c
    int                        m_viewNumber;                           // +0x410  of the player who sees it from the inside, -1: none
    Vec3                       m_unknown414;                           // +0x414
    bool                       m_hasUnlimitedReserve;                  // +0x420
    bool                       m_hasProjectileValues;                  // +0x421
    bool                       m_isGlueOld;                            // +0x422  the holder has changed
    bool                       m_isShooting;                           // +0x423
    bool                       m_isTriggerPulled;                      // +0x424
    bool                       m_isNewPull;                            // +0x425  no shot since the trigger was pulled
    bool                       m_isActive;                             // +0x426
    bool                       m_isCrouching;                          // +0x427
    bool                       m_unknown428;                           // +0x428  whether it can be picked up
    bool                       m_isTurning;                            // +0x429
    bool                       m_canStrikeAgain;                       // +0x42a
    bool                       m_showsStrikeOnSurface;                 // +0x42b  once for each strike
    bool                       m_countsShotTimer;                      // +0x42c
    bool                       m_isFireEffectEnding;                   // +0x42d
    bool                       m_isSpinReady;                          // +0x42e
    int                        m_slot;                                 // +0x430  of the holder, for a saved game
    unsigned                   m_numShots;                             // +0x434  since the trigger was pulled
    float                      m_timeToShot;                           // +0x438
    float                      m_timeLeftOver;                         // +0x43c  that the last shot came too late
    AmmoReference              m_ammo;                                 // +0x440
    ObjectHandle<Biped>        m_holder;                               // +0x44c
    ObjectHandle<Biped>        m_lastHolder;                           // +0x450
    int                        m_unknown454;                           // +0x454
    float                      m_shotInterval;                         // +0x458
    int                        m_shotsToTracer;                        // +0x45c  the name is a guess
    int                        m_unknown460;                           // +0x460
    int                        m_unknown464;                           // +0x464
    Array<int>                 m_unknown468;                           // +0x468
    double                     m_notedTime;                            // +0x470
    SampleHistory              m_turnHistory;                          // +0x478
    Obfuscated<float>          m_steadiness;                           // +0x48c  100: no spread
    float                      m_heading;                              // +0x4a4
    int                        m_numShotsNow;                          // +0x4a8  that leave in this step
    Vec3                       m_aimDirection;                         // +0x4ac
    StruckObjects              m_struckObjects;                        // +0x4b8
    StruckBodies               m_struckBodies;                         // +0x4cc
    // The places of the joints as the files have them.
    int                        m_numJoints;                            // +0x4e0
    Array<Matrix4x3>           m_placements;                           // +0x4e4
    int                        m_numInsideJoints;                      // +0x4ec
    Array<Matrix4x3>           m_insidePlacements;                     // +0x4f0
    int                        m_numOtherJoints;                       // +0x4f8
    Array<Matrix4x3>           m_otherPlacements;                      // +0x4fc
    int                        m_pellet;                               // +0x504  the number of the next one of the shot
    ProjectileValues           m_projectileValues;                     // +0x508
    float                      m_unknown510;                           // +0x510
    PixelStorm::EffectReference m_fireEffect;                          // +0x514
    float                      m_fireEffectTime;                       // +0x520
    float                      m_spinUpTime;                           // +0x524
    float                      m_spinDownTime;                         // +0x528
    PixelStorm::EffectReference m_spinUpEffect;                        // +0x52c
    PixelStorm::EffectReference m_spinEffect;                          // +0x538
    PixelStorm::EffectReference m_spinDownEffect;                      // +0x544
    float                      m_spinAngle;                            // +0x550
    ObjectHandle<Adept::JointElement> m_joint554;                      // +0x554
    ObjectHandle<Adept::JointElement> m_otherJoint558;                 // +0x558
    ObjectHandle<Adept::JointElement> m_insideJoint55C;                // +0x55c
};

// For looking for errors: who does what with a weapon.
void LogWeapon(const char* action, Biped* biped, Weapon* weapon, unsigned char slot);          // 0x0088e430

// The exe also copies the entry of the object in the table and does nothing with it. The name is ours.
template <class T>
inline void Forget(ObjectHandle<T>& handle)
{
    HandleEntry entry;
    entry = g_handleTable[*(unsigned*)&handle & 0xffff];
    handle = 0;
}
}
