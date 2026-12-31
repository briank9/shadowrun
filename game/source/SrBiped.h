// The characters of Shadowrun. The class has many files: SrBiped.cpp, SrBipedMove.cpp and SrBipedMagic.cpp are there, not all of
// them completely. The types of the arguments are only filled in where they are used.
#pragma once

#include "AnimCurve.h"
#include "BipedStep.h"
#include "FloatRamp.h"
#include "LookupMap.h"
#include "Motion.h"
#include "ObfuscatedValue.h"
#include "ResourceId.h"
#include "ShadowrunAllocator.h"
#include "SrDamageEvent.h"
#include "SrObject.h"
#include "VectorHistory.h"
#include <list>
#include <vector>

class AngleTrack;
namespace Havok { class RagDoll; }
class hkCdBody;
class hkFootPlacementIkSolver;
namespace Anim { class AnimStateEngine; }
namespace Havok { class RagDoll; }
namespace Elemental { class Element; class Light; class ParameterScope; class Snapshot; }

namespace sr
{
class BipedGlue;
class ClimbableContact;
class BipedModel;
class Magic;
class PersonDescription;
class Projectile;
class srPlayer;
class MagicModel;
class TechModel;
class BipedAnimStateEngine;
class BipedAnimTransitionState;
class srBipedAnimStateEngine;
class Weapon;
class WeaponAnimStateEngine;
class WeaponAnimTransitionState;

// The number of a slot for a weapon, 7: none.
struct WeaponSlot
{
    unsigned char m_number;
};

class Biped : public Object
{
public:
    static void RegisterClass();                                       // 0x007be630
    static void UnregisterClass();                                     // 0x007a94c0

    Biped(ClassData* classData);                                       // 0x007bc870
    virtual ~Biped();                                                  // 0x007bc070
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x007b91c0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x007b5850
    virtual int  Vf09();                                               // 0x007acf70  a part of the player
    virtual void Update(int unknown, int model);                       // 0x007b3a70  the second one is a BipedModel*
    virtual void Delete();                                             // 0x007a9640
    virtual void Condemn();                                            // 0x007bab40
    virtual bool Vf17(int action, int unknown2);                       // 0x007ab560
    virtual bool IsMovable();                                          // 0x007bc6f0
    virtual void Vf1D();                                               // 0x007b0480
    virtual void MoveTo(const Matrix4x3& transform, bool keepBody);    // 0x007b27d0
    virtual void Vf29();                                               // 0x007ae1a0
    virtual void Vf2A();                                               // 0x007ae210
    virtual void Vf2C(int step);                                       // 0x007b97d0
    virtual Adept::Cell* EnterCell(void* step, Adept::Cell* cell, int options);       // 0x007b4a70
    virtual Adept::Cell* ApplyPlacementMarks(Adept::Cell* cell, int options);         // 0x007afb30
    virtual int  SetState(int state, int unknown);                     // 0x00969950
    // How fast it can walk forward, backward and jump up.
    virtual float Vf3F();                                              // 0x007ae310
    virtual float Vf40();                                              // 0x007ae370
    virtual float Vf41();                                              // 0x007a9620
    virtual const Vec3& GetVelocity();                                 // 0x007a9660
    virtual Vec3 Vf44();                                               // 0x007aeaf0  where it wants to go
    virtual const Vec3& Vf45();                                        // 0x007a9670
    virtual const Vec3& Vf46();                                        // 0x007a9680
    virtual float Vf48();                                              // 0x007ab3c0  the speed
    virtual const Matrix4x3& Vf49(Elemental::Element* element);        // 0x007ab400
    virtual const Matrix4x3& Vf4A();                                   // 0x007a9690
    virtual int Vf4B();                                                // 0x007aebf0
    virtual void SetFixed(bool isFixed);                               // 0x00967490
    virtual bool IsMovedByNetwork();                                   // 0x007bc700
    virtual void MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody);   // 0x007b28e0
    virtual bool ChangeHitMaterial(MaterialId& material);              // 0x007af840
    virtual void SetGlue(Havok::Glue* glue);                           // 0x007acbe0
    virtual bool Vf59(const Adept::EntityStep* step);                  // 0x00969100
    virtual void SetModelColor(const Vec4& color);                     // 0x007ab510
    virtual void UpdateColorByHealth();                                // 0x007d3ad0
    virtual void InitParts(ErrorList* errors);                         // 0x00959980
    virtual int  FindPartByName(const SharedString& name);             // 0x00959720
    virtual void ToggleMarkedPart(const SharedWString& name, bool unknown1, bool unknown2);   // 0x0096de50
    virtual void Pause();                                              // 0x00959750
    virtual void OnAnimationFinished(const ObjectModel* model);        // 0x00959770
    virtual void ForwardToAnimationStates(int value);                  // 0x00967530
    virtual bool PlayAnimation(const ResourceId& id, const void* clip, float startTime, float endTime, int numBlendFrames, bool isLoop,
                               bool isForced, bool unknown8, bool unknown9, bool unknown10, bool unknown11);   // 0x00970c20
    virtual ObjectAnimStateEngine* GetAnimationStates();               // 0x009606e0
    virtual Node* FindMarker(const SharedString& name);                // 0x00967600
    virtual Node* FindJoint(const SharedString& name);                 // 0x00967650
    virtual void HandleAnimationEvent(const FasaAnim::ClipEvent& event);   // 0x00961720
    virtual void SetLastingEffect(ResourceId effect, ResourceId phenomena, unsigned number);   // 0x007ae640
    virtual bool TakeHit(const Adept::ComponentModel* source, const HitData* hit);   // 0x007bd890
    virtual void Vf70(const Adept::ComponentModel* objectModel, const HitData* hit);   // 0x007ab1d0
    virtual bool Heal(const ObjectModel* model, HitData* hit);         // 0x007adba0
    virtual void SetHealth(float health);                              // 0x007a9650
    virtual void Die(int unknown);                                     // 0x007bacb0
    virtual float Vf77(const ObjectModel* model);                      // 0x007ae3d0
    virtual bool Vf7A(const ObjectModel* model);                       // 0x007d1470
    virtual bool Vf7B(const ObjectModel* model);                       // 0x007d4fa0
    virtual float Vf7C();                                              // 0x007bc6e0
    virtual float Vf7E();                                              // 0x007d39b0
    virtual float Vf7F();                                              // 0x007bc6b0
    virtual float Vf80();                                              // 0x007d3a40
    virtual float Vf81();                                              // 0x007bc6c0
    virtual void Vf82(float hardening);                                // 0x007d3c20
    virtual float GetEssence();                                        // 0x007bc770
    virtual float GetFullEssence();                                    // 0x007d4280
    virtual void SetOwnerFromMagic(Biped* owner, Magic* magic);        // 0x007d49e0
    virtual void OnHealthChange(HitData* hit, float change);           // 0x007b07c0
    // Tells the player and his magic who has hit the character in the last seconds.
    virtual void Vf8A();                                               // 0x007b0690

    // The first one here.
    // Finds the joints and markers that the settings name, and gets the first person arms and the trees of poses ready.
    virtual void Vf8B(ErrorList* errors);                              // 0x009719f0
    virtual void UpdateAnimations();                                   // 0x00965450
    virtual void UpdateAnimationValues();                              // 0x00964f70
    virtual void UpdateFirstPersonAnimation(float deltaTime, bool isSeen);             // 0x00964bd0
    virtual void UpdateBodyAnimation(float deltaTime, bool isSeen);    // 0x00964cb0
    virtual void UpdateBodyHeading(float deltaTime);                   // 0x0096e560
    virtual void Vf91();                                               // 0x0093ff00
    virtual void ReleaseTrigger();                                     // 0x0093ff40
    virtual void UpdateStrikeAnimation(int action, bool isStarting);   // 0x0096b740
    virtual void PullTrigger(BipedModel* model);                        // 0x0093fd90
    virtual void PullTriggerWithValue(BipedModel* model, float value);  // 0x0093fca0
    // What the weapon does was reported by another machine.
    virtual void ForwardFireInput(BipedModel* model, Weapon* weapon, bool hasFired, bool isStarting);   // 0x0093efe0
    virtual void Reload(BipedModel* model);                            // 0x0093fff0
    virtual void Strike(BipedModel* model);                            // 0x0093f810
    virtual double Vf99();                                             // 0x007bc6a0  a time, see Weapon::CannotShoot
    virtual unsigned char GetSlotInHand();                             // 0x0093f030
    virtual void SelectNextWeapon(bool isForced);                      // 0x00942a70
    virtual void SelectPreviousWeapon(bool isForced);                  // 0x00940530
    virtual void SelectWeapon(unsigned char slot, bool isForced);      // 0x00943b90
    virtual void AddWeapon(Weapon* weapon, unsigned char slot);                 // 0x0093f0d0
    virtual void DropWeapon(Weapon* weapon);                           // 0x0093f110
    virtual void DropWeaponInSlot(unsigned char slot);                 // 0x00940840
    virtual void VfA1(Weapon* weapon);                                 // 0x0093f180
    virtual void HandleWeaponInSlotA1(unsigned char slot);             // 0x009408b0
    virtual void DropAllWeapons();                                     // 0x00940920
    // What the messages of the server do, see BipedWeaponChange. Slot 7: any that is free.
    virtual void AttachWeapon(Weapon* weapon, unsigned char slot);     // 0x00943d50
    virtual void DetachWeapon(BipedModel* model, Weapon* weapon);      // 0x00940a80
    virtual void DropWeaponInternal(BipedModel* model, WeaponSlot slot);   // 0x00945240
    virtual bool HasWeaponOfType(const ResourceId& type);              // 0x009404a0
    virtual unsigned char FindWeaponByType(const ResourceId& type);             // 0x00940420
    // Throws what it held, for the direction and the place. Returns the turned offset of the hand.
    virtual Vec3 Throw(Projectile* projectile, Angles angles, Vec3 position);        // 0x00941ac0
    virtual bool VfAA(const BipedModel* model, HitData* hit, float cost);   // 0x007d3620
    virtual bool RegeneratesEssence();                                 // 0x007d4110
    virtual bool IsEssenceFull(float* missing);                        // 0x007d44c0
    virtual bool ChangeEssence(float change, bool unknown);            // 0x007d0d80
    virtual bool AddEssence(float amount, bool unknown);               // 0x007d42e0
    virtual bool HasEssence(float amount);                             // 0x007d4630
    virtual bool UseEssence(float amount, bool unknown1, bool unknown2);   // 0x007d46b0
    virtual bool TakeEssenceForTech(int amount);                       // 0x007d4800
    virtual bool ReturnEssenceFromTech(int amount);                    // 0x007d4890
    virtual int  AddEssenceHoldWithId(int id, int amount);             // 0x007d8be0
    virtual int  AddEssenceHold(int amount);                           // 0x007d8b00
    virtual bool ReleaseEssenceHold(int id);                           // 0x007d4fd0
    virtual float GetEssenceRate();                                    // 0x007d4170
    virtual float GetEssenceLimit();                                   // 0x007d41d0
    virtual int  VfB8();                                               // 0x007bc7c0
    virtual int  VfB9();                                               // 0x007bc800
    virtual void SetVitality(float essence);                           // 0x007d3900
    virtual void PlayHitReaction(const Vec3& impulse, const BipedModel* model);   // 0x007ae6e0
    virtual double VfBC();                                             // 0x007bc6d0
    virtual float GetEyeHeight();                                      // 0x007af570
    virtual float GetStandingEyeHeight();                              // 0x007af510
    // The player who did it, his character and the kind of the hit, see HitData.
    virtual void NoteHealthChange(float change, const Adept::PlayerIdentifier* player, Biped* attacker, int kind);   // 0x007bb1e0

    // Moving and jumping.
    bool IsJumping();                                                  // 0x007a94f0  has just left the ground, or is about to
    void LeaveGround();                                                // 0x007a9510
    bool IsUnknownDF0();                                               // 0x007a9550
    void SetUnknown989();                                              // 0x007a9570
    double GetUnknown990Part();                                        // 0x007a9580  which part of a time has passed
    void NoteBinding();                                                // 0x007a9600
    bool IsSmoke();                                                    // 0x007aab70
    int  IsUnknownCCC();                                               // 0x007aabb0
    int  IsUnknownCD0();                                               // 0x007aabd0
    bool IsUnknownCD0AtStart();                                        // 0x007aae00
    void StartJump(BipedModel* model);                                 // 0x007aae90
    void StartJumpIf(BipedModel* model, bool isWanted);                // 0x007acfe0
    void Jump(BipedModel* model);                                      // 0x007ad000  the button
    void JumpToward(BipedModel* model, const Vec3& direction);         // 0x007ad290
    Vec3 DampenInput(BipedModel* model, const Vec3& input);
    void ProjectVelocity(const Vec3& up);                             // 0x007ad770
    bool CheckFallingDamage(const Vec3* velocity, BipedModel* model);  // 0x007ada00
    int  CountThrowables();                                            // 0x007a96d0
    int  CountThrowablesOfGroup1();                                    // 0x007a96e0
    bool IsInAnimationState51();                                       // 0x007adb30
    void SetMoveInput(BipedModel* model, const Vec3& input);           // 0x007b17f0
    void SetCrouching(bool isCrouching);                               // 0x007b2a30
    void UpdateCrouching(float time);                                  // 0x007b3200
    void UpdateAimPitch(float time);                                   // 0x007b25e0
    void EndAnimationMove();                                           // 0x007b31b0
    void UpdateFallTime(float time);                                   // 0x007b2e40  the name is a guess
    void UpdateGlueBlend(float time);                                  // 0x007b4910
    void UpdateFlashlight(int unknown);                                // 0x007b3380
    float GetWalkedShare(BipedModel* model);                           // 0x007ad6c0  speed over the largest speed
    void SnapLook(const Angles& angles);                               // 0x00960810
    void SetLook(const Angles& angles);                                // 0x00959be0
    void SetLookAngles(BipedModel* model, const Angles& angles);       // 0x00959a60
    void SetAnglesIfAlive(BipedModel* model, const Angles& angles);    // 0x00959ba0
    void SetMotionVariant(int variant);                                // 0x00966050
    void GetLookDirection(Vec3& out);                                  // 0x007af330
    bool IsLyingOrDying(BipedModel* model);                            // 0x0096b9c0
    // How many grenades of a group (see CountThrowables) it can have. The name is a guess.
    int  GetMaxThrowables(int group);                                  // 0x0093f470
    // What the present animation is: 1 stands, 2 moves, 3 and 4 are something that cannot be broken off (4: of the weapon), 5 the rest.
    int  GetAnimationKind(bool ignoresWeapon);                         // 0x00966090
    bool IsAnimationIdle();                                            // 0x00959570  the name is a guess

    // Its looks and what belongs to it.
    void PlayEffect(const ResourceId& effect);                         // 0x007ab080
    void PlayLandingEffect(float strength);                            // 0x007b0190
    void UpdateTimedEffect(float time);                                // 0x007ae4d0
    void UpdateSkeleton(const Matrix4x3& place);                       // 0x007ab4a0
    bool IsBodyVisibleInView(int view);                                // 0x007ab5c0
    void SetUnknownBEC(const Adept::Entity* object);                   // 0x007ab650
    void SetAimDirection(const Vec3& direction);                       // 0x007acaf0
    void FindFlashlight();                                             // 0x007adcb0
    void ForgetFlashlight();                                           // 0x007add60
    Elemental::Light* GetFlashlight();                                 // 0x007addd0
    bool IsBot();                                                      // 0x007ade90
    void SetPlayer(const srPlayer* player);                            // 0x007adf00
    void ApplyViewMode();                                              // 0x007adf50
    bool IsState6OrAllowed();                                          // 0x007ae460
    Vec3 GetMarkerPosition(const BipedModel* model);                   // 0x007aeff0
    Vec3 GetBodyPoint(const BipedModel* model);                        // 0x007af190
    bool IsMouseAndKeyboard();                                         // 0x007af7c0
    bool GetPlayerFlag14();                                            // 0x007afac0
    void SetCarriedItemsColor(const Vec4& color);                      // 0x007afee0
    const Vec4& GetColor();                                            // 0x007aff60
    void GetTurnLimits(float* x, float* y);                            // 0x007b0000
    int  GetWeaponKind();                                              // 0x007b0350
    int  GetWeaponReserve();                                           // 0x007b0380
    int  GetOtherWeaponKind();                                         // 0x007b03e0
    int  GetOtherWeaponReserve();                                      // 0x007b0410
    const ObjectHandle<Weapon>* GetOtherWeapon();                      // 0x0093f080
    BipedGlue* GetBipedGlue();                                         // 0x007b0500
    int  GetNumLooks();                                                // 0x007b0570
    void ChoosePerson(ErrorList* errors);                              // 0x007b3500  one of those in the settings, by chance
    void ChooseLook(int number);                                       // 0x007b05d0

    // Essence, magic and tech.
    void UpdateHardening(BipedModel* model);                           // 0x007d1550
    bool HasUnknown7D3980(BipedModel* model);                          // 0x007d3980
    bool HasHardening(BipedModel* model);                              // 0x007d3950
    void ReleaseAllTech();                                             // 0x007d6110  the name is a guess
    void SetGliding(BipedModel* model, bool isGliding);                // 0x007d9270
    bool IsGrappling();                                                // 0x007d88a0
    void SetSmokeAmountIfHere(float value);                             // 0x007d0d10
    void SetSmokeAmount(float value);                                   // 0x007d0d30
    void UpdateSmokeTransparency(BipedModel* model);                   // 0x007d13a0
    void AddPull(Vec3 pull, float time, bool unknown);                 // 0x007d14a0
    void UpdateEssenceSound(BipedModel* model);                        // 0x007d1660
    void StartSparks();                                                // 0x007d30f0
    bool PickSparkJoint(BipedModel* model, Adept::JointElement** joint, int* index, Vec3* position);   // 0x007d22d0
    void SparkBetweenJoints(BipedModel* model, bool unused);           // 0x007d2500
    void SparkToSurroundings(BipedModel* model, bool isDown);          // 0x007d2750
    void UpdateSparks(BipedModel* model, float time);                  // 0x007d3160
    void UpdateSparkLight();                                           // 0x007d3390
    void UpdateAbilities(BipedModel* model);                           // 0x007d5a60
    void UpdateCarriedItems(const Adept::EntityStep* step);            // 0x00944970
    void FinishAnimationFrame(const Adept::EntityStep* step);          // 0x00968530
    void UpdateFootPlacement(BipedModel* model);                       // 0x009685c0
    void PlaceBothArms();                                              // 0x0096e450

    bool GetUnknown344OfWeapon();                                      // 0x007d35f0
    void UpdateHardeningOverTime(float time);                          // 0x007d3de0
    void UpdateHardeningPhysics(BipedModel* model);                    // 0x007d4050
    int  GetQuickSlotOfTech(int tech);                                 // 0x007d4920  3: none
    int  GetQuickSlotOfMagic(int magic);                               // 0x007d4980
    int  GetFreeHoldId();
    void UpdateEssence(float time);                                    // 0x007d61e0
    void ReleaseAbilities(BipedModel* model);                          // 0x007d96c0  tech, magic and held essence
    void DropThrowables(BipedModel* model, bool isRemoved);             // 0x00941020  a dying character
    void NotifyAllAbilities();                                         // 0x007b6800
    bool IsGliding();                                                  // 0x007d91f0
    void CloseGlider();
    // Both return whether he had it.
    bool RemoveTech(BipedModel* model, int tech);                      // 0x007d93c0
    bool RemoveMagic(BipedModel* model, int magic);                    // 0x007d94d0
    void SetGliderOpen(bool isOpen);                                   // 0x007d90e0
    void StartRecording(const float& time);                            // 0x007b50d0
    void ResetWeaponValues();                                          // 0x0093ee70
    void ResetMagicValues();                                           // 0x007d4df0
    const Vec4& GetCarriedItemsColor();                                // 0x00940d30  of the first weapon that he has
    bool IsCarryingArtifact();                                         // 0x009403a0  or another big object that he holds
    void UpdateStateSlot();                                            // 0x009429c0

    // 0 when he does not have it. The exe has each of these twice, see LookupMap.
    Tech*  GetTech(int tech);                                          // 0x007d5e30
    const TechModel* GetTechModel(int tech);                           // 0x007d5e70
    Tech*  FindTech(int tech) const;                                   // 0x007d85a0
    Magic* GetMagic(int magic);                                        // 0x007d5fb0
    const MagicModel* GetMagicModel(int magic);                        // 0x007d5ff0
    Magic* FindMagic(int magic) const;                                 // 0x007d8860
    void StopAllTech(int unknown);                                     // 0x007d6040
    bool CanUseMagic(int magic);                                       // 0x007d6610
    bool CanUseMagic4();                                               // 0x007d8130
    void StopMagic4();                                                 // 0x007d8150
    float GetSmartlinkValueA();                                        // 0x007d81a0
    float GetSmartlinkValueB();                                        // 0x007d82c0
    float GetSmartlinkSettingC8();                                     // 0x007d8200
    float GetSmartlinkSettingCC();                                     // 0x007d8260
    float GetSmartlinkSettingBC();                                     // 0x007d8320
    float GetSmartlinkSettingC0();                                     // 0x007d8380
    bool UseTech(BipedModel* model, int tech);                         // 0x007d8410
    bool CastMagic(BipedModel* model, int magic, const Vec3& target);  // 0x007d8700
    int  GetMagicState(int magic);                                     // 0x007d8610  5: he does not have it
    float GetMagicRecharge(int magic);                                 // 0x007d8660
    void SetMagicRecharge(int magic, float share);                     // 0x007d86b0
    void StopGrapple();                                                // 0x007d8920
    // Where a teleport would take him, from his movement and from where he looks.
    Vec3 GetTeleportDirection();                                       // 0x007d6dd0
    // Moves him as far as he can go. Both places are changed. False when it does not work.
    // direction: with a length of 1 or 0. distance: 0 for the one from the settings. Without canPass he stops where the way is blocked.
    bool TeleportAlong(BipedModel* model, const Vec3* direction, Vec3* target, bool mustMove, float distance, bool isMoved);   // 0x007d75c0
    // Moves a character whose place comes over the network by one step.
    void StepRemote(float deltaTime, const Matrix4x3& pose);           // 0x007b59c0
    bool TakeRecordedSteps(Array<BipedStep>* steps, float* time);      // 0x007bbb90
    bool IsRagDollActive();                                            // 0x009655d0
    // 0 without one.
    Havok::RagDoll* GetRagDoll();                                      // 0x00965640
    int  GetTeleportValue();                                           // 0x007d89a0
    void ApplyRemoteTeleport(int value, Vec3 target);                  // 0x007d8a20
    int  CountThrowables(int group);                                   // 0x00940f80
    // The text for the first one of this group, or 0.
    const wchar_t* GetThrowableName(int group);                        // 0x00940e80

    // They note that it was used now, when asked to.
    void MarkControl(int control, bool isUsed);                        // 0x007ab680
    void MarkItem(int item, bool isUsed);                              // 0x007ab6b0
    void MarkTech(int tech, bool isUsed);                              // 0x007ab6e0

    // The number says which kind of action, see Action_Control.
    void AllowAction(int action);                                      // 0x007a9720
    void BlockAction(int action);                                      // 0x007a9740
    bool IsActionAllowed(int action);                                  // 0x007a9760
    // What the player has done lately: used a control, a magic or tech (or climbed, glided), a tech.
    bool HasUsedControl(int control);                                  // 0x007a9780
    bool HasUsedItem(int item);                                        // 0x007a97a0
    bool HasUsedTech(int tech);                                        // 0x007a97c0

    // The numbers of tech and magic, as in the scripts.
    // They ask the server. The second number of the first and third one is not known.
    bool RequestAddTech(int tech, int unknown);                        // 0x007d5c10
    bool RequestRemoveTech(int tech);                                  // 0x007d5dd0
    bool RequestAddMagic(int magic, int unknown);                      // 0x007d5ec0
    bool RequestRemoveMagic(int magic);                                // 0x007d5f50
    // What the messages of the server do, see BipedInventoryChange.
    bool AddTech(int tech);                                            // 0x007d9e80
    bool AddMagic(int magic);                                          // 0x007d9fd0
    bool LoseTech(BipedModel* model, int tech);                        // 0x007d9d40  also from the quick slots of the player
    bool LoseMagic(BipedModel* model, int magic);                      // 0x007d9550
    // 0 for a number above 3.
    const ObjectHandle<Weapon>* GetWeaponSlot(unsigned char slot);     // 0x0093f0a0
    bool HasTech(int tech);                                            // 0x007d83e0
    bool HasMagic(int magic);                                          // 0x007d85e0
    void SwitchTechOn(int tech);                                       // 0x007d8500
    void SwitchTechOff(int tech);                                      // 0x007d8550
    void UseMagic(int magic, const Vec3& target);                      // 0x007d8810
    void StopMagic(int magic);                                         // 0x007d87c0
    // Starts the animations for what the body does. The arguments are not known well.
    void SetBodyState(int action, int next, int kind, float speed, float unknown);     // 0x00966440
    void SetZoomLevel(int level);                                      // 0x00940ce0
    // Moves through the steps, one after the other.
    void SetSteps(const Array<BipedStep>& steps, float unknown, bool isPlaced);        // 0x007bb910
    void SetPoseGoal(unsigned char number);                            // 0x00959730
    // INLINE: 00953130 ?SetUnknown3DC@Biped@sr@@QAEXABUVec3@@@Z
    void SetUnknown3DC(const Vec3& value) { (Vec3&)m_unknown3DC = value; }

    // The last magic that did not work.
    // INLINE: 0089c3b0 ?GetFailedMagic@Biped@sr@@QBEHXZ
    int GetFailedMagic() const { return m_failedMagic; }
    // For the server, after a fall.
    void ReportLanding(float unknown);                                 // 0x007a96b0
    bool GetUnknown9C9(const BipedModel* model) const;                 // 0x007ab1a0  only reads the byte of the model
    BipedModel* LookUpModel() const { return (BipedModel*)((const ObjectHandle<Adept::EntityModel>&)m_model).LookUp(); }
    // The same for calls in which the arguments behind it are worked out first.
    const NodeReference<BipedModel>& GetBipedModelReference() const { return (const NodeReference<BipedModel>&)m_model; }
    BipedModel* GetBipedModel() const { return (BipedModel*)m_model.GetByCall(); }
    bool IsOnGround() const { return m_isOnGround; }
    const ObjectHandle<srPlayer>& GetPlayer() const { return m_player; }
    // Whether it belongs to a player, who may be gone already. Only the half of the handle with the place in the table is asked.
    bool HasPlayer() const { return *(const unsigned short*)&m_player != 0; }
    // The place of a part of the body, perhaps the chest. The name is a guess.
    const ObjectHandle<Adept::Site>& GetChest() const { return m_unknown4E4[1]; }
    int GetViewMode() const { return m_viewMode; }
    float GetSmokeAmount() const { return m_smokeAmount; }
    // INLINE: 00797810 ?IsPartlySmoke@Biped@sr@@QBE_NXZ
    bool IsPartlySmoke() const { return m_smokeAmount > 0.05f; }
    // INLINE: 007977e0 ?GetLookAngles@Biped@sr@@QBEABUAngles@@XZ
    const Angles& GetLookAngles() const { return m_unknown3B8; }
    // INLINE: 00797830 ?SetUnknownCF3@Biped@sr@@QAEX_N@Z
    void SetUnknownCF3(bool value) { m_unknownCF3 = value; }
    // INLINE: 00797840 ?SetUnknownCF4@Biped@sr@@QAEX_N@Z
    void SetUnknownCF4(bool value) { m_unknownCF4 = value; }
    // INLINE: 00797850 ?IsCrouching@Biped@sr@@QBE_NXZ
    bool IsCrouching() const { return m_unknownCF2; }
    // INLINE: 00797800 ?GetUnknown834@Biped@sr@@QBEDXZ
    char GetUnknown834() const { return m_nextWeapon; }
    void ToggleCrouching();                                            // 0x00798120
    // A soft change from the present zoom to another one.
    void StartZoomChange(float zoom);                                  // 0x00940c10
    // Takes the best thing that lies near him, false when there is nothing. The kind is one of the weapons: one of that kind is not taken,
    // and the kind of the new one comes back.
    bool TakePickup(BipedModel* model, int* kind);                     // 0x009444d0
    unsigned char GetUnknown93F0C0();                                           // 0x0093f0c0  always 2
    bool GetUnknown924() const { return m_unknown924; }
    const bool& GetUnknown924Reference() const { return m_unknown924; }
    void SetUnknown924(bool value) { m_unknown924 = value; }
    // Whether the slot in hand is one of the four of the weapons or empty hands on purpose; false for 7, none.
    // INLINE: 0087c740 ?SetUnknown478@Biped@sr@@QAEXM@Z
    void SetUnknown478(float value) { m_unknown478 = value; }
    // INLINE: 0087c760 ?SetFailedMagic@Biped@sr@@QAEXH@Z
    void SetFailedMagic(int magic) { m_failedMagic = magic; }
    // INLINE: 0087c770 ?GetEssenceDelay@Biped@sr@@QBEMXZ
    float GetEssenceDelay() const { return m_essenceDelay; }
    // Where the model of the glider is.
    const ObjectHandle<Adept::Site>& GetGliderMarker() const { return m_unknown4E4[4]; }
    const ObjectHandle<Adept::Site>& GetMarker(int i) const { return m_unknown4E4[i]; }
    const Angles& GetThrowAngles() const { return m_unknown3B8; }
    const ObjectHandle<WeaponAnimStateEngine>& GetWeaponAnimation() const { return m_weaponAnimations[m_animationSet]; }
    const ObjectHandle<WeaponAnimStateEngine>& GetInsideWeaponAnimation() const { return m_insideWeaponAnimations[m_animationSet]; }
    void StopZoom();                                                   // 0x0093f770  the name is ours, as the next one
    void StopReload();                                                 // 0x00940150

    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model);         // 0x007aced0

    // Projectiles that it can pick up or holds.
    bool TryTake(BipedModel* model, Object* object);                   // 0x00944f80  a thing within his reach
    void ForgetProjectile(const BipedModel* model, const Object* projectile);         // 0x00943850  or a weapon
    // The place from where it throws, turned to where it looks.
    void GetThrowTransform(Matrix4x3& transform);                      // 0x007af4c0
    Vec3 GetThrowPosition();                                           // 0x009438d0

    // How the players see it: see ViewMode.
    void FinishReloadStep();                                           // 0x00940110
    bool IsSeenInside() const;                                         // 0x007a96f0  kInside or kInsideOther
    const SharedWString* GetPlayerName() const;                        // 0x007a9710
    bool IsHumanPlayer();                                              // 0x007ade20
    int  GetUserIndex();                                               // 0x007adea0  -1: none
    // This machine decides what it does.
    bool IsControlledHere();                                           // 0x007afa30
    // Where the eyes are.
    void GetEyePosition(Vec3& place);                                  // 0x007ab420
    void GetBodyCapsule(const BipedModel* model, Vec3* first, Vec3* second, float* radius);   // 0x007aec50
    void GetMoveSpeeds(float& speed, float& unknown1, float& unknown2, float& right, float& ahead, int unknown);   // 0x007b1a30
    void UpdateClimbing(const Vec3& view, const Vec3& wanted);         // 0x007b2e90
    bool TryStandAt(BipedGlue* glue, const Vec3& place, int* numTries, bool isTestOnly);   // 0x007ad350
    bool FindFreePlace(BipedModel* model, const Vec3* direction, const Vec3& to, bool isMoved);   // 0x007d3530
    bool FindFreePlaceOnWay(BipedModel* model, const Vec3* direction, const Vec3& from, const Vec3& to);   // 0x007d7db0
    bool IsTechOn(int tech);                                           // 0x007d8d20
    bool CanUseTech(int tech);                                         // 0x007d8ca0  the name is a guess

    // Weapons.
    const ObjectHandle<Weapon>* GetWeaponInHand();                     // 0x0093f060  0 for none
    const ObjectHandle<Adept::Site>* GetMuzzleOf(const Weapon* weapon);               // 0x0093f190
    ResourceId GetStrikeHitEffect(int strike);                         // 0x0093f950
    ResourceId GetStrikeSurfaceEffect(int strike);                     // 0x0093f9e0
    ResourceId GetSwingEffect(int strike);                             // 0x0093fa70
    bool CanFireInAnimation();                                         // 0x0093fcf0
    bool HasAmmoInClip();                                              // 0x0093ffc0
    bool IsReloading(bool* unknown);                                   // 0x009401d0
    bool IsUnknown940280();                                            // 0x00940280  asks the animation; fits the spread of a strike
    bool IsUnknown9402D0();                                            // 0x009402d0  asks the animation
    int  FindWeapon(const Weapon* weapon);                             // 0x009405c0  its slot, -1: none
    bool IsSmartlinkUsable();                                          // 0x00940b20
    float GetZoomFactor(int zoom);                                     // 0x00940b80
    // What the other machines are told about his fighting, and how he follows it when another machine controls him.
    bool IsStriking(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, ObjectAnimStateEngine* body, bool atStart);   // 0x0093ef10
    bool IsNextStrikeAsked();                                          // 0x0093efc0
    bool HasUnknown830();                                              // 0x0093f020  goes along with the reloading
    bool IsUnknown834Not7();                                           // 0x0093f050
    bool IsThrowing(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, bool atStart);       // 0x0093f3b0
    void FollowStrike(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, ObjectAnimStateEngine* body, bool isStriking, bool isNextAsked);   // 0x0093f8c0
    bool IsUnknown940320();                                            // 0x00940320  asks the animation
    void FollowUnknown940320(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, bool isOn);          // 0x00940370
    void FollowThrow(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, bool isThrowing);   // 0x00942760
    void FollowReload(bool isReloading, bool unknown1, bool unknown2); // 0x00942980

    // Which animation of a hit to use for a blow from there.
    void ChooseHitAnimation(Biped* from, bool unknown, int* kind, float* weight, unsigned* material);         // 0x00941ed0
    // Whom and what a strike with the weapon in hand would hit now. The two maps keep out what it has hit before.
    struct StrikeContact { const hkCdBody* m_body; unsigned m_part; };
    typedef std::vector<ObjectHandle<Biped> > StrikeHits;
    typedef std::vector<StrikeContact> StrikeContacts;
    bool CollectStrikeHits(StrikeHits& hits, StrikeContacts& contacts, LookupMap<unsigned, int>& struckObjects, LookupMap<int, int>& struckBodies);   // 0x00943210
    void SetHandPlacement(Weapon* weapon);                             // 0x00961540
    void SetWeaponAnimationModels(Weapon* weapon, bool isReset);       // 0x0096ad20
    void Unknown967590();                                              // 0x00967590
    void FitHandsToWeapon(BipedModel* model);                          // 0x0096e510

    static Adept::EntityClassData* s_class;                            // 0x019579e8

    // His animations.
    // Whether his health is above the lowest one of the settings; nobody calls it.
    bool IsAliveFor(const ObjectModel* model, int unknown);  // 0x00959580
    // The numbers of the model count the markers behind the joints.
    Adept::Site* GetMarkerAt(const int& number) { return m_markers[number - m_joints.GetSize()]; }
    void InitJoints(ErrorList* errors);                                // 0x00959560  calls Vf8B
    void SetStateAt(int state, const Vec3& place, int unknown);        // 0x00959a20  the name is a guess
    void ReleaseAnimations();                                          // 0x0095baa0
    void RequestBodyState(int trigger);                                // 0x00960620  the names of these two are guesses
    void PlayBodyMotion(int state, int nextState);                     // 0x00960680
    void StartDeathAnimation(const ObjectModel* model);                // 0x00961480
    // The machine of the weapon that the player sees now.
    ObjectHandle<WeaponAnimStateEngine>* GetVisibleWeaponAnimation();  // 0x00964ba0
    // What the animation of the body does: stand, move, act, use the weapon or anything else.
    enum AnimationKind { kAnimationStanding = 1, kAnimationMoving = 2, kAnimationActing = 3, kAnimationWeapon = 4, kAnimationOther = 5 };
    void ChooseAnimations(int kind, int& body, int& weapon);           // 0x009661f0
    void ResetAnimationValues();                                       // 0x009678c0
    // In the state for falling.
    bool IsFalling() const { return m_state == 7; }
    // A part of the first person arms: the numbers of the markers follow those of the joints.
    int GetFirstPersonMarker(int part) const { return part - m_unknown79C.GetSize(); }
    bool IsAnimationBusy();                                            // 0x0096e350
    void UpdateReturnToMovement(int unknown, float deltaTime);         // 0x00970570
    Anim::AnimStateEngine* LoadAnimations(ResourceId id, bool isFirstPerson, ErrorList* errors);   // 0x00970980
    // To those for another weapon; 0 for none.
    bool HasWeaponOfKind(int kind);
    void ChangeWeaponAnimations(ErrorList* errors, Weapon* oldWeapon, Weapon* newWeapon);          // 0x00970dd0
    bool AreAnimationsSeen(WeaponAnimStateEngine* weapon, WeaponAnimStateEngine* insideWeapon, ObjectAnimStateEngine* body,
                           bool unknown);                              // 0x0093ef10  the name is a guess
    static void ApplyAnimations(Biped* biped);               // 0x0096b3f0

    // How he turns.
    bool GetTurnDirection(bool* isLeft);                               // 0x00960740  false: he does not turn on the spot
    bool IsTurningOnSpot();                                            // 0x009678b0
    void UpdateTurnSpeeds(float deltaTime);                            // 0x00959590
    void TurnLookTowardGoal(BipedModel* model, float deltaTime);       // 0x009608a0
    void TurnFeet(float speed, float deltaTime);                       // 0x00960f90
    void TurnOnSpot(float deltaTime, bool isLeft);                     // 0x0096aaa0
    void NoteLookTurn();

    // The poses of the models that the callbacks get.
    void ApplyFirstPersonPose(FasaAnim::ChannelData* pose);            // 0x00961cc0
    void ApplyBodyPose(FasaAnim::ChannelData* pose);                   // 0x0096eca0
    void ApplyWeaponPose(FasaAnim::ChannelData* pose);                 // 0x00962950
    void ApplyInsideWeaponPose(FasaAnim::ChannelData* pose);           // 0x009634c0
    void ApplyLargeWeaponPose(FasaAnim::ChannelData* pose);            // 0x00964030
    void HandleFirstPersonEvent(const FasaAnim::ClipEvent& event);     // 0x009617a0
    void ShowFootstep(Adept::Site* foot);                              // 0x009615a0

    // His arms and what he holds in them.
    void UpdateWeaponInView(BipedModel* model, float deltaTime);       // 0x00966c50
    void UpdateFacialWeights(BipedModel* model, float deltaTime);      // 0x00967180
    void PullArmToWeapon(BipedModel* model);                           // 0x00968600
    void FitForearms();                                                // 0x0096e390
    void PlaceFeet(BipedModel* model);                                 // 0x0095bc00
    void ResetFirstFoot();                                             // 0x00959c20
    void ResetSecondFoot();                                            // 0x00959cc0
    void NoteFirstFoot();                                              // 0x0096d240
    void NoteSecondFoot();                                             // 0x0096d2f0
    void HoldFoot(bool isFirst, int unknown);                          // 0x0096d3a0
    int  FindFirstPersonPart(const SharedString& name);                // 0x0096b170
    // The places of all joints and the weights of the faces by name. Nobody calls them.
    int  CopyJointPlaces(Matrix4x3** places);                          // 0x0096b0c0
    int  GetFaceWeights(float** weights, const BipedModel* model);     // 0x00970af0

    enum ViewMode
    {
        kInside      = 2,                                              // through its own eyes
        kInsideOther = 3,                                              // the same with the weapon that the others see; a guess
        kOutside     = 4,
        kUnseen      = 6
    };

    // Hit points of other kinds, the player and the round.
    int  CanSee(const Adept::Entity* object);                          // 0x005293e0
    bool IsUnknown9CA(const ObjectModel* model);                       // 0x007ab1b0  a flag of the model
    void ClearPlayer(srPlayer* player);                                // 0x007adf40
    void ClearDamageHistory();                                         // 0x007b3aa0
    float SumUnknownBA8();                                             // 0x007aeaa0
    void NoteUnknownBA8(const float& value);                           // 0x007bbf50  nothing calls it
    void ForgetUnknownBA8(const float& age);                           // 0x007b69a0  what is older
    // Lets magic and tech change how one of his parts is drawn. Returns whether one of them does; see srBipedElement.
    char ChangeDrawing(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope,
                       Elemental::ParameterScope** replacement, int* unknown);   // 0x007d69d0
    // For the shaders: sparks, how dark he is after his death, and what he looks like as smoke.
    bool AddDrawParameters(Elemental::Snapshot* snapshot, Elemental::Element* element, Elemental::ParameterScope* scope);   // 0x007d6690

    // INLINE: 008eb120 ?GetNumHits@Biped@sr@@QBEHXZ
    int GetNumHits() const { return m_numHits; }
    // Counts one more hit.
    // INLINE: 008eb130 ?CountHit@Biped@sr@@QAEXXZ
    void CountHit() { m_numHits++; }
    Node* FindMarkerByName(const SharedString& name);                  // 0x0096e1e0
    Node* FindJointByName(const SharedString& name);                   // 0x0096e2c0

    // The things that he carries.
    void RemoveCarriedItems();                                         // 0x00942690  weapons, grenades and the like
    bool HasWeaponInSlot(unsigned char slot);                          // 0x009403f0
    bool NeedsAmmoFor(ResourceId weapon);                              // 0x00940de0
    int  GetNumThrowGroups();                                          // 0x0093f4a0
    unsigned char GetNumThrowables(int group);                         // 0x0093f4b0
    Adept::Entity* GetThrowable(int group, unsigned char number);      // 0x00941a60
    void PickUpThrowable(BipedModel* model, int group, unsigned char slot, Projectile* projectile, bool isPurchased);   // 0x00941320
    void ThrowThrowable(Projectile* projectile, Angles angles, Vec3 position);          // 0x00941610
    void DropThrowable(Projectile* projectile);                        // 0x00942d00
    bool StartThrow(int group);                                        // 0x00942bc0
    bool CanCarryThrowable(int group);                                 // 0x00942ba0  one more

    typedef std::list<ObjectHandle<Object>, ShadowrunAllocator<ObjectHandle<Object> > > ReachableObjects;

    // What the players, the modes of the game and the world use.
    int  GetMotionVariant() const { return m_motionVariant; }
    void SetCanAim(bool value) { m_unknown4E0 = value; }
    // How it moves; the object is a sr::MotionVariant.
    void SetTurnFactors(const Node* factors) { (ObjectHandle<Node>&)m_unknownE08 = factors; }
    void SetUnknown904(bool value) { m_unknown904 = value; }
    // A magic brings him back just now.
    // INLINE: 00865aa0 ?ClearUnknown904@Biped@sr@@QAEXXZ
    void ClearTimedEffect() { m_isProtected = false; }
    void ClearUnknown904() { m_unknown904 = false; }
    // INLINE: 00865ab0 ?GetUnknown904@Biped@sr@@QBE_NXZ
    bool GetUnknown904() const { return m_unknown904; }
    // INLINE: 00865ac0 ?SetUnknown998@Biped@sr@@QAEXM@Z
    void SetUnknown998(float value) { m_unknown998 = value; }
    void ClearUnknown924() { m_unknown924 = false; }
    const Adept::PlayerIdentifier& GetRecentAttacker() const { return m_recentAttacker; }
    // The player to whom it counts when he dies without being hit again.
    // INLINE: 00865da0 ?SetUnknownF40@Biped@sr@@QAEXPBVPlayerIdentifier@Adept@@@Z
    void SetUnknownF40(const Adept::PlayerIdentifier* player) { m_unknownF40.SetNumber(player); }
    Adept::PlayerIdentifier& GetUnknownF40() { return m_unknownF40; }
    bool IsUnknown988() const { return m_unknown988; }
    bool IsUnknown989() const { return m_unknown989; }
    void SetAreaIndex(int index) { m_areaIndex = index; }
    int  GetAreaIndex() const { return m_areaIndex; }
    // INLINE: 0077c780 ?SetUnknown904@Biped@sr@@QAEXXZ
    void SetUnknown904() { m_unknown904 = true; }
    // INLINE: 0077c7b0 ?Protect@Biped@sr@@QAEXM@Z
    void Protect(float time)
    {
        m_isProtected = true;
        m_timedEffectTime = time;
    }
    bool IsProtected() const { return m_isProtected; }
    void SetProtected(bool value) { m_isProtected = value; }
    void SetTimedEffectTime(float time) { m_timedEffectTime = time; }
    void SetUnknown905(bool value) { m_unknown905 = value; }
    Vec3 GetAimDirection() const { return m_aimDirection; }
    const Vec3& GetAimDirectionReference() const { return m_aimDirection; }
    // The same, always called.
    // INLINE: 0077d520 ?GetAimDirectionByCall@Biped@sr@@QBEXAAUVec3@@@Z
    __declspec(noinline) void GetAimDirectionByCall(Vec3& direction) const { direction = m_aimDirection; }
    // Tells his anti-magic tech, if he has one that is at work, about the new character. The name is ours.
    void PassAntiMagicTo(Biped* character);                            // 0x0093f4d0
    bool MayAskNextStrike();                                           // 0x0093efd0
    const ObjectHandle<Adept::Site>* GetMarker364Of(const Weapon* weapon);            // 0x0093f1b0
    void PlayThrow();                                                  // 0x0093fb00
    void ResetWeaponState();                                           // 0x00940190
    bool HasShotOverlay();                                             // 0x00940230  asks the animation
    bool HasTooManyWeapons();                                          // 0x00940660
    // INLINE: 0071e310 ?GetLastWeapon@Biped@sr@@QBEEXZ
    unsigned char GetLastWeapon() const { return m_lastWeapon; }
    unsigned char FindFreeWeaponSlot(bool isLimited);                  // 0x00940730
    void OrderStartWeapon();                                           // 0x0093f6b0
    // The names of these are ours.
    Object* FindBestPickup(BipedModel* model, int kind);               // 0x009440f0
    void PlayReload(bool unknown);                                     // 0x009427d0
    bool IsOutOfAmmo();                                                // 0x0093ff70
    // isLimited: not more than his kind can carry.
    // For a thing to throw, 7: none. isTaken: the next call in this step gets another one.
    char FindFreeThrowableSlot(int group, bool isTaken);               // 0x00941220
    void UpdateWeaponActions(const Adept::EntityStep* step, float time);   // 0x00944610
    void StartWeaponChange();                                          // 0x00943700
    void NoteReachable(Object* object);
    // Between how many slots he changes: with too many weapons only the first two.
    unsigned char GetNumUsedSlots() 
    {
        if (HasTooManyWeapons())
            return 2;
        return 4;
    }
    // See SrBipedTracks.h.
    static void TrackFrom(Object* object, const Vec3& position, const Quaternion& rotation, double time);
    // 0 for a number that is no slot.
    ObjectHandle<Weapon>* GetSlot(unsigned char slot)
    {
        if (slot < 4)
            return &m_weapons[slot];
        return 0;
    }
    void SetNextViewMode(int mode) { m_nextViewMode = mode; }

private:
    friend class Weapon;
    void ClimbAt(const ClimbableContact* contact);
    bool BeginsToClimb(float wanted, float view) const;

    friend class BipedGlue;
    friend class srAIEntity;                                           // reads the state for the AI
    friend class CameraManager;
    friend class ReloadComboHolder;
    friend class MeleeComboHolder;
    friend class WeaponAnimStateEngine;
    friend class WeaponAnimTransitionState;
    friend class BipedAnimStateEngine;
    friend class BipedAnimTransitionState;
    // They tell the other machines about him.
    friend class BipedCombatUpdate;
    friend class BipedPositionUpdate;
    friend class BipedVisualUpdate;

    // GetMagic for the places where the exe has its code in place.
    Magic* LookUpMagic(int magic)
    {
        MagicMap::Result found = m_magic.Find(magic);
        if (!found.IsAtEnd())
            return found.GetValue().Get();
        return 0;
    }
    // Whom to blame for damage that comes a while after the hit; the exe has it in place. The name is ours.
    void FindRecentAttacker(Adept::PlayerIdentifier& player, srPlayer* own, double duration) const;


    // The callbacks of the animations, one for each model that takes part. Their names come from the exe.
    class BipedFirstPersonApplyCallback : public FasaAnim::ApplyCallback
    {
    public:
        BipedFirstPersonApplyCallback(Biped* biped) : m_biped(biped) {}
        virtual void Apply(FasaAnim::ChannelData* pose);               // 0x007aaa90

    private:
        Biped* m_biped;                                                // +0x04
    };
    class BipedThirdPersonCallback : public FasaAnim::ApplyCallback
    {
    public:
        // 0x007aaaa0 ??0BipedThirdPersonCallback@Biped@sr@@QAE@PAV12@@Z
        BipedThirdPersonCallback(Biped* biped) : m_biped(biped) {}
        virtual void Apply(FasaAnim::ChannelData* pose);               // 0x007aaac0

    private:
        Biped* m_biped;                                                // +0x04
    };
    class BipedWeaponApplyCallback : public FasaAnim::ApplyCallback
    {
    public:
        // 0x007aaad0 ??0BipedWeaponApplyCallback@Biped@sr@@QAE@PAV12@@Z
        BipedWeaponApplyCallback(Biped* biped) : m_biped(biped) {}
        virtual void Apply(FasaAnim::ChannelData* pose);               // 0x007aaaf0

    private:
        Biped* m_biped;                                                // +0x04
    };
    class BipedFPWeaponApplyCallback : public FasaAnim::ApplyCallback
    {
    public:
        // 0x007aab00 ??0BipedFPWeaponApplyCallback@Biped@sr@@QAE@PAV12@@Z
        BipedFPWeaponApplyCallback(Biped* biped) : m_biped(biped) {}
        virtual void Apply(FasaAnim::ChannelData* pose);               // 0x007aab20

    private:
        Biped* m_biped;                                                // +0x04
    };
    class BipedLargeWeaponApplyCallback : public FasaAnim::ApplyCallback
    {
    public:
        // 0x007aab30 ??0BipedLargeWeaponApplyCallback@Biped@sr@@QAE@PAV12@@Z
        BipedLargeWeaponApplyCallback(Biped* biped) : m_biped(biped) {}
        virtual void Apply(FasaAnim::ChannelData* pose);               // 0x007aab50

    private:
        Biped* m_biped;                                                // +0x04
    };
    typedef LookupMap<int, ObjectHandle<Tech> > TechMap;
    typedef LookupMap<int, ObjectHandle<Magic> > MagicMap;
    // Essence that a lasting magic holds back. All names are ours.
    struct EssenceHold
    {
        int   m_id;                                                    // +0x00
        bool  m_isReleased;                                            // +0x04
        int   m_amount;                                                // +0x08
        float m_rest;                                                  // +0x0c
        float m_delay;                                                 // +0x10  until it comes back
    };
    typedef std::list<EssenceHold*, ShadowrunAllocator<EssenceHold*> > EssenceHolds;
    typedef std::list<DamageEvent, ShadowrunAllocator<DamageEvent> > DamageEvents;
    // A value and when it was noted.
    struct TimedValue
    {
        TimedValue& operator=(const TimedValue& other)
        {
            m_time = other.m_time;
            m_value = other.m_value;
            return *this;
        }

        double m_time;                                                 // +0x00
        float  m_value;                                                // +0x08
    };
    typedef std::vector<TimedValue, ShadowrunAllocator<TimedValue> > TimedValues;
    // How fast he can turn while he moves in one way or the other. Both names are ours.
    struct TurnFactor : public Node
    {
        char  m_unknown0C[0x30];
        float m_speed;                                                 // +0x3c
        float m_unknown40;                                             // +0x40
        float m_unknown44;                                             // +0x44
        char  m_unknown48[4];                                          // +0x48
        float m_up;                                                    // +0x4c
        float m_side;                                                  // +0x50
    };
    struct TurnFactors : public Node
    {
        char  m_unknown0C[0x10];
        ObjectHandle<TurnFactor>* m_factors;                           // +0x1c
    };
    // Which of the things were used, and when each one was used last.
    struct UseTimes
    {
        unsigned m_used;
        double   m_times[20];
    };

    bool                   m_unknown350;                               // +0x350
    // The machines with the animations, one for each set. m_unknown364 is the number of the set in use.
    Array<ObjectHandle<ObjectAnimStateEngine> > m_bodyAnimations;      // +0x354
    // Its weapon as the others see it, one for each set.
    Array<ObjectHandle<WeaponAnimStateEngine> > m_weaponAnimations;    // +0x35c
    int                    m_animationSet;                             // +0x364
    bool                   m_unknown368;                               // +0x368  the reload of the weapon can be left, perhaps
    unsigned               m_unknown36C;                               // +0x36c
    Vec3                   m_unknown370;                               // +0x370
    Array<Node*>           m_unknown37C;                               // +0x37c  the character owns them
    bool                   m_unknown384;                               // +0x384
    bool                   m_unknown385;                               // +0x385  no face
    bool                   m_unknown386;                               // +0x386  the poses are wanted in any case
    int                    m_unknown388[5];                            // +0x388
    bool                   m_unknown39C;                               // +0x39c
    bool                   m_unknown39D;                               // +0x39d
    bool                   m_unknown39E;                               // +0x39e
    int                    m_unknown3A0;                               // +0x3a0
    ObjectHandle<Adept::RootJointElement> m_unknown3A4;                // +0x3a4  the element of the body
    int                    m_unknown3A8;                               // +0x3a8  one of its joints
    Angles                 m_unknown3AC;                               // +0x3ac  m_unknown3B8 of the last step
    Angles                 m_unknown3B8;                               // +0x3b8  where he looks and throws
    Angles                 m_unknown3C4;                               // +0x3c4  m_unknown3D0 of the last step
    Angles                 m_unknown3D0;                               // +0x3d0  how the body is turned
    Angles                 m_unknown3DC;                               // +0x3dc  where he shall look
    float                  m_unknown3E8;                               // +0x3e8  these four: for how long and to which side the look has turned
    float                  m_unknown3EC;                               // +0x3ec
    float                  m_unknown3F0;                               // +0x3f0
    float                  m_unknown3F4;                               // +0x3f4
    Angles                 m_unknown3F8;                               // +0x3f8  the look on its way to m_unknown3DC
    float                  m_unknown404;                               // +0x404  how fast it turned in the last step, to the side and up
    float                  m_unknown408;                               // +0x408
    Vec3                   m_unknown40C;                               // +0x40c  the movement, evened out
    float                  m_unknown418;                               // +0x418  the speed that the player wants
    float                  m_unknown41C;                               // +0x41c  the speed once more
    float                  m_unknown420;                               // +0x420  the direction of the movement, 1 is 45 degrees
    float                  m_unknown424;                               // +0x424  how fast the look turns, evened out: to the side and up
    float                  m_unknown428;                               // +0x428
    float                  m_unknown42C;                               // +0x42c
    float                  m_unknown430;                               // +0x430  m_unknown424 of the last step
    float                  m_unknown434;                               // +0x434  how far he looks up or down
    float                  m_unknown438;                               // +0x438  how far the look is turned against the body
    float                  m_unknown43C;                               // +0x43c  the same two, 1 is the largest angle
    float                  m_unknown440;                               // +0x440
    bool                   m_unknown444;                               // +0x444  the body turns to the look at once
    float                  m_unknown448;                               // +0x448
    float                  m_unknown44C;                               // +0x44c  for how long he has moved
    float                  m_unknown450;                               // +0x450  for how long he has not moved
    bool                   m_unknown454;                               // +0x454
    Motion                 m_unknown458;                               // +0x458  what the animation of the body moves him
    bool                   m_unknown470;                               // +0x470
    float                  m_unknown474;                               // +0x474
    float                  m_unknown478;                               // +0x478  set when a magic is cast
    float                  m_unknown47C;                               // +0x47c
    float                  m_unknown480;                               // +0x480
    float                  m_unknown484;                               // +0x484
    float                  m_unknown488;                               // +0x488  for how long the animations have been over
    float                  m_unknown48C;                               // +0x48c
    bool                   m_unknown490;                               // +0x490
    int                    m_motionVariant;                            // +0x494
    int                    m_unknown498;                               // +0x498  what the body does in this variant
    unsigned char          m_poseGoal;                                 // +0x49c  which PoseGoal the face and the weapon in the own view take
    float                  m_poseMix;                                  // +0x4a0  0: step by step to the goal, else how much of it counts
    float                  m_faceWeights[8];                           // +0x4a4
    Angles                 m_weaponAngles;                             // +0x4c4  of the joint that holds the weapon in the own view
    Vec3                   m_weaponPosition;                           // +0x4d0
    int                    m_weaponJoint;                              // +0x4dc
    bool                   m_unknown4E0;                               // +0x4e0
    ObjectHandle<Adept::Site> m_unknown4E4[8];                         // +0x4e4
    Array<ObjectHandle<Adept::Site> > m_unknown504;                    // +0x504
    int                    m_unknown50C;                               // +0x50c
    ObjectHandle<Adept::Site> m_unknown510;                            // +0x510  where the hands hold the weapon
    ObjectHandle<Adept::Site> m_unknown514;                            // +0x514
    int                    m_unknown518;                               // +0x518  the joints of the arms and legs, see BipedModel
    int                    m_unknown51C;                               // +0x51c
    int                    m_unknown520;                               // +0x520
    int                    m_unknown524;                               // +0x524
    int                    m_unknown528;                               // +0x528
    int                    m_unknown52C;                               // +0x52c
    int                    m_unknown530;                               // +0x530
    int                    m_unknown534;                               // +0x534
    Matrix4x3              m_unknown540;                               // +0x540  the places of four of the joints when the character does not move
    Matrix4x3              m_unknown570;                               // +0x570
    Matrix4x3              m_unknown5A0;                               // +0x5a0
    Matrix4x3              m_unknown5D0;                               // +0x5d0
    Array<int>             m_unknown600;                               // +0x600
    float                  m_unknown608;                               // +0x608
    bool                   m_unknown60C;                               // +0x60c
    float                  m_unknown610;                               // +0x610
    // For the animations of a chain of strikes: of the overlay of the character and of his whole body.
    bool                   m_isOverlayStrikeAsked;                     // +0x614  the next strike shall follow
    bool                   m_mayAskOverlayStrike;                      // +0x615  the player may ask for the next strike now
    bool                   m_isBodyStrikeAsked;                        // +0x616
    bool                   m_mayAskBodyStrike;                         // +0x617
    int                    m_overlayStrike;                            // +0x618  which strike of the chain is on
    int                    m_bodyStrike;                               // +0x61c
    ObjectHandle<Adept::Site> m_unknown620[2];                         // +0x620  the feet, perhaps
    int                    m_unknown628;                               // +0x628  more joints
    int                    m_unknown62C;                               // +0x62c
    int                    m_unknown630;                               // +0x630
    int                    m_unknown634;                               // +0x634
    int                    m_unknown638;                               // +0x638
    int                    m_unknown63C;                               // +0x63c
    int                    m_unknown640;                               // +0x640
    int                    m_unknown644[2];                            // +0x644
    int                    m_unknown64C;                               // +0x64c
    int                    m_unknown650;                               // +0x650
    int                    m_unknown654[2];                            // +0x654
    class FootIkRaycastInterface;
    FootIkRaycastInterface* m_footRays;                                // +0x65c  finds the ground for the two solvers
    hkFootPlacementIkSolver* m_unknown660;                             // +0x660  they put the feet on the ground
    hkFootPlacementIkSolver* m_unknown664;                             // +0x664
    float                  m_unknown668;                               // +0x668
    // What turns the two feet or the body against the look; the first number of each pair belongs to m_unknown620[0].
    Quaternion             m_unknown670[2];                            // +0x670
    Quaternion             m_unknown690[2];                            // +0x690
    Quaternion             m_unknown6B0[4];                            // +0x6b0
    float                  m_unknown6F0[2];                            // +0x6f0
    float                  m_unknown6F8[2];                            // +0x6f8
    float                  m_unknown700[2];                            // +0x700
    bool                   m_unknown708;                               // +0x708  the body stands or walks
    bool                   m_unknown709;                               // +0x709  the body stands
    Vec3                   m_unknown70C;                               // +0x70c  down
    Quaternion             m_unknown720[6];                            // +0x720
    Array<bool>            m_unknown780;                               // +0x780  for testing: which parts of the first person arms are marked
    Array<bool>            m_unknown788;                               // +0x788
    ObjectHandle<Adept::RootJointElement> m_unknown790;                // +0x790  the element of the first person arms
    Array<SharedString>    m_unknown794;                               // +0x794  its joints and markers
    Array<Adept::JointElement*> m_unknown79C;                          // +0x79c
    Array<Adept::Site*>    m_unknown7A4;                               // +0x7a4
    ObjectHandle<Node>     m_unknown7AC;                               // +0x7ac  the element of the weapon that he holds
    BipedFirstPersonApplyCallback m_firstPersonCallback;                      // +0x7b0
    BipedThirdPersonCallback m_bodyCallback;                             // +0x7b8
    BipedWeaponApplyCallback m_weaponCallback;                         // +0x7c0
    BipedFPWeaponApplyCallback m_insideWeaponCallback;                 // +0x7c8
    BipedLargeWeaponApplyCallback m_otherWeaponCallback;               // +0x7d0
    FasaAnim::RedirectionEntries m_unknown7D8;                         // +0x7d8  as m_redirections, for the first person arms
    FasaAnim::RigParts     m_unknown7E8;                               // +0x7e8  as m_rigParts
    FasaAnim::PoseTree*    m_unknown7F8;                               // +0x7f8  as m_poses
    // Its weapon as the player sees it.
    Array<ObjectHandle<WeaponAnimStateEngine> > m_insideWeaponAnimations;   // +0x7fc
    bool                   m_unknown804;                               // +0x804  the poses of the body are up to date, and of the arms
    bool                   m_unknown805;                               // +0x805
    int                    m_zoom;                                     // +0x808  a guess
    float                  m_unknown80C;                               // +0x80c
    FloatRamp              m_zoomRamp;                                 // +0x810  see StartZoomChange
    double                 m_unknown828;                               // +0x828
    bool                   m_unknown830;                               // +0x830
    bool                   m_unknown831;                               // +0x831
    bool                   m_isTriggerPulled;                          // +0x832
    unsigned char          m_weaponInHand;                             // +0x833  its slot, 4 or more: none
    unsigned char          m_nextWeapon;                               // +0x834  the slot that he changes to, 7: none
    unsigned char          m_lastWeapon;                              // +0x835  the slot that was in hand before, 7: none
    ObjectHandle<Weapon>   m_weapons[4];                               // +0x838
    bool                   m_unknown848;                               // +0x848
    bool                   m_unknown849;                               // +0x849
    float                  m_unknown84C;                               // +0x84c
    double                 m_weaponSlotTime;                           // +0x850  see FindFreeWeaponSlot
    unsigned char          m_firstFreeWeaponSlot;                      // +0x858  at that time
    ReachableObjects       m_reachable;                                // +0x85c  things that he can pick up; see TryTake
    float                  m_unknown868;                               // +0x868
    Array<Array<ObjectHandle<Projectile> > > m_throwables;             // +0x86c  one array for each group
    float                  m_unknown874;                               // +0x874  -1: he throws nothing
    ObjectHandle<Projectile> m_thrownProjectile;                       // +0x878  what he throws now
    double                 m_throwablePlaceTime;                       // +0x880  see FindFreeThrowableSlot
    Array<int>             m_throwableNumbers;                         // +0x888  for each group: from which place on to look for a free one
    int                    m_unknown890;                               // +0x890
    float                  m_unknown894;                               // +0x894
    float                  m_unknown898;                               // +0x898  until the effect of the hardening can come again
    float                  m_unknown89C;                               // +0x89c
    float                  m_hardening;                                // +0x8a0  0 to 1, of the skin
    float                  m_unknown8A4;                               // +0x8a4
    float                  m_unknown8A8;                               // +0x8a8
    float                  m_unknown8AC;                               // +0x8ac
    TechMap                m_tech;                                     // +0x8b0
    bool                   m_unknown8C4;                               // +0x8c4
    bool                   m_unknown8C5;                               // +0x8c5
    float                  m_unknown8C8;                               // +0x8c8
    int                    m_unknown8CC;                               // +0x8cc
    bool                   m_unknown8D0;                               // +0x8d0
    float                  m_unknown8D4;                               // +0x8d4
    float                  m_unknown8D8;                               // +0x8d8
    Vec3                   m_unknown8DC;                               // +0x8dc
    bool                   m_unknown8E8;                               // +0x8e8
    bool                   m_unknown8E9;                               // +0x8e9
    MagicMap               m_magic;                                    // +0x8ec
    int                    m_failedMagic;                              // +0x900
    bool                   m_unknown904;                               // +0x904
    bool                   m_unknown905;                               // +0x905
    bool                   m_unknown906;                               // +0x906
    float                  m_unknown908;                               // +0x908
    Vec3                   m_unknown90C;                               // +0x90c
    bool                   m_unknown918;                               // +0x918
    float                  m_unknown91C;                               // +0x91c
    ObjectHandle<Elemental::Light> m_unknown920;                       // +0x920  the light of the sparks
    bool                   m_unknown924;                               // +0x924
    Obfuscated<float>      m_essence;                                  // +0x928
    Obfuscated<int>        m_unknown940;                               // +0x940
    Obfuscated<int>        m_unknown958;                               // +0x958
    float                  m_essenceDelay;                             // +0x970  until the essence comes back again
    EssenceHolds           m_essenceHolds;                             // +0x974
    float                  m_unknown980;                               // +0x980  the last share of the essence, for the sound
    float                  m_smokeAmount;                              // +0x984  0 to 1: how far the character has turned to smoke
    bool                   m_unknown988;                               // +0x988
    bool                   m_unknown989;                               // +0x989
    bool                   m_unknown98A;                               // +0x98a
    bool                   m_unknown98B;                               // +0x98b
    double                 m_unknown990;                               // +0x990
    float                  m_unknown998;                               // +0x998
    bool                   m_isOutside;                                // +0x99c  of all areas of the level
    double                 m_outsideTime;                              // +0x9a0  since when
    SharedWString          m_playerName;                               // +0x9a8
    unsigned               m_usedControls;                             // +0x9ac  one bit for each
    double                 m_controlTimes[17];                         // +0x9b0  when each one was used last
    UseTimes               m_usedItems;                                // +0xa38
    UseTimes               m_usedTech;                                 // +0xae0
    unsigned               m_blockedActions;                           // +0xb88
    int                    m_areaIndex;                                // +0xb8c
    double                 m_unknownB90;                               // +0xb90
    double                 m_unknownB98;                               // +0xb98
    double                 m_unknownBA0;                               // +0xba0
    TimedValues            m_unknownBA8;                               // +0xba8  what happened lately
    bool                   m_isProtected;                              // +0xbb8  nothing hurts him for a while after he has come to life
    float                  m_timedEffectTime;                             // +0xbbc
    int                    m_numHits;                                  // +0xbc0  hits of the kind Damage::kKindShared
    PixelStorm::EffectReference m_timedEffect;                          // +0xbc4
    Vec3                   m_aimDirection;                             // +0xbd0  where a shot goes
    bool                   m_unknownBDC;                               // +0xbdc
    Vec3                   m_unknownBE0;                               // +0xbe0
    ObjectHandle<Adept::Entity> m_unknownBEC;                          // +0xbec
    float                  m_unknownBF0;                               // +0xbf0
    float                  m_unknownBF4;                               // +0xbf4
    AnimCurve              m_unknownBF8;                               // +0xbf8  from the old height of the eyes to the new one
    float                  m_unknownC10;                               // +0xc10
    float                  m_unknownC14;                               // +0xc14
    float                  m_unknownC18;                               // +0xc18
    float                  m_unknownC1C;                               // +0xc1c
    int                    m_unknownC20[9];                            // +0xc20
    Vec3                   m_lastPosition;                             // +0xc44
    Vec3                   m_unknownC50;                               // +0xc50
    float                  m_unknownC5C;                               // +0xc5c  how fast he moves over the ground
    Vec3                   m_unknownC60;                               // +0xc60
    Motion                 m_unknownC6C;                               // +0xc6c
    Motion                 m_unknownC84;                               // +0xc84
    Motion                 m_unknownC9C;                               // +0xc9c
    Vec3                   m_unknownCB4;                               // +0xcb4
    Vec3                   m_unknownCC0;                               // +0xcc0
    float                  m_unknownCCC;                               // +0xccc
    float                  m_unknownCD0;                               // +0xcd0
    float                  m_unknownCD4;                               // +0xcd4
    bool                   m_startsJump;                               // +0xcd8
    float                  m_jumpTime;                                 // +0xcdc
    Vec3                   m_jumpDirection;                            // +0xce0
    int                    m_unknownCEC;                               // +0xcec
    bool                   m_unknownCF0;                               // +0xcf0
    bool                   m_unknownCF1;                               // +0xcf1
    bool                   m_unknownCF2;                               // +0xcf2
    bool                   m_unknownCF3;                               // +0xcf3
    bool                   m_unknownCF4;                               // +0xcf4
    float                  m_unknownCF8;                               // +0xcf8
    bool                   m_isOnGround;                               // +0xcfc
    bool                   m_unknownCFD;                               // +0xcfd
    bool                   m_unknownCFE;                               // +0xcfe
    bool                   m_unknownCFF;                               // +0xcff
    bool                   m_unknownD00;                               // +0xd00
    float                  m_unknownD04;                               // +0xd04
    float                  m_unknownD08;                               // +0xd08
    float                  m_unknownD0C;                               // +0xd0c
    int                    m_unknownD10;                               // +0xd10
    float                  m_unknownD14;                               // +0xd14
    float                  m_unknownD18;                               // +0xd18
    float                  m_unknownD1C;                               // +0xd1c
    float                  m_unknownD20;                               // +0xd20
    float                  m_unknownD24;                               // +0xd24
    float                  m_unknownD28;                               // +0xd28
    float                  m_unknownD2C;                               // +0xd2c
    float                  m_unknownD30;                               // +0xd30
    float                  m_unknownD34;                               // +0xd34
    bool                   m_unknownD38;                               // +0xd38
    VectorHistory          m_unknownD3C;                               // +0xd3c  up, as it was in the last steps
    MaterialId             m_groundMaterial;                           // +0xd50  of what it stands on; the name is a guess
    MaterialId             m_climbMaterial;                            // +0xd54  of the place where he climbs, as the next two
    Vec3                   m_unknownD58;                               // +0xd58
    Vec3                   m_unknownD64;                               // +0xd64
    Vec3                   m_climbNormal;                              // +0xd70
    Vec3                   m_climbVelocity;                            // +0xd7c
    float                  m_unknownD88;                               // +0xd88
    float                  m_unknownD8C;                               // +0xd8c
    Array<BipedStep>       m_unknownD90;                               // +0xd90  the places that were recorded
    float                  m_unknownD98;                               // +0xd98
    Vec3                   m_unknownD9C;                               // +0xd9c
    float                  m_unknownDA8;                               // +0xda8
    int                    m_unknownDAC;                               // +0xdac
    bool                   m_unknownDB0;                               // +0xdb0
    BipedStep              m_unknownDB4;                               // +0xdb4
    bool                   m_unknownDD0;                               // +0xdd0
    Vec3                   m_unknownDD4;                               // +0xdd4  up
    float                  m_unknownDE0;                               // +0xde0
    float                  m_unknownDE4;                               // +0xde4
    float                  m_unknownDE8;                               // +0xde8
    bool                   m_unknownDEC;                               // +0xdec
    float                  m_unknownDF0;                               // +0xdf0
    bool                   m_unknownDF4;                               // +0xdf4
    float                  m_unknownDF8;                               // +0xdf8
    Vec3                   m_unknownDFC;                               // +0xdfc
    ObjectHandle<TurnFactors> m_unknownE08;                             // +0xe08
    int                    m_unknownE0C;                               // +0xe0c
    Matrix4x3              m_unknownE10;                               // +0xe10
    Matrix4x3              m_unknownE40;                               // +0xe40
    ObjectHandle<Adept::Site> m_marker;                                 // +0xe70
    ObjectHandle<Adept::Site> m_bodyPoint;                               // +0xe74
    ObjectHandle<Elemental::Light> m_flashlight;                       // +0xe78
    DamageEvents           m_damageEvents;                             // +0xe7c  what his health has lost, the oldest first
    float                  m_lostHealth;                               // +0xe88
    Adept::PlayerIdentifier m_recentAttacker;                          // +0xe90  not set when the last hit is a while ago
    Adept::PlayerIdentifier m_lastAttacker;                            // +0xee0
    double                 m_lastHitTime;                              // +0xf30
    int                    m_lastHitKind;                              // +0xf38  see HitData
    short                  m_lastAttackerIndex;                        // +0xf3c  of the handle of his character, -1: none
    Adept::PlayerIdentifier m_unknownF40;                              // +0xf40  of the player who is to blame for a fall, perhaps
    ObjectHandle<srPlayer> m_player;                                   // +0xf90
    int                    m_unknownF94;                               // +0xf94
    int                    m_viewMode;                                 // +0xf98
    int                    m_nextViewMode;                             // +0xf9c  0: no change
    int                    m_unknownFA0;                               // +0xfa0  the view before he became unseen
    ObjectHandle<PersonDescription> m_person;                          // +0xfa4  how he looks
    bool                   m_unknownFA8;                               // +0xfa8
    AngleTrack*            m_pitchTrack;                               // +0xfac  both are only there for a character that the network moves
    AngleTrack*            m_yawTrack;                                 // +0xfb0
    int                    m_unknownFB4;                               // +0xfb4
    int                    m_unknownFB8;                               // +0xfb8
    bool                   m_unknownFBC;                               // +0xfbc  BipedPositionUpdate sends it
};
}
