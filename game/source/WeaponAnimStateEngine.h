// The animation states of a weapon and the arms that hold it.
#pragma once

#include "AnimStateEngine.h"

namespace Anim
{
class AnimBlender;
}

namespace sr
{
class Biped;

// A transition between two weapon animations that tells the character when a reload ends.
class WeaponAnimTransitionState : public Anim::AnimTransition
{
public:
    static void RegisterClass();                                       // 0x008c4440
    static void UnregisterClass();                                     // 0x008c1270
    static NodeLite* Create();                                         // 0x008c28f0

    static WeaponAnimTransitionState* CreateTransition(Anim::AnimHolderState* source, Anim::AnimHolderState* newState);   // 0x008c29a0
    static WeaponAnimTransitionState* CreateTransition(Anim::AnimTransition* source, Anim::AnimHolderState* newState);    // 0x008c29c0

    WeaponAnimTransitionState(ClassData* classData);                   // 0x008c1600
    virtual ~WeaponAnimTransitionState();                              // 0x008c12a0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008c1660
    virtual void StopExcept(Anim::AnimHolderState* state);             // 0x008c29e0
    virtual void UpdateSwitchPoint(float deltaTime);                   // 0x008c12b0
    virtual void Finish(float restTime);                               // 0x008c2ab0

    void SetCharacter(const Biped* biped, bool isSeenInside);          // 0x008c15c0

    static NodeLiteClassData* s_class;                                 // 0x01959e60

    friend class WeaponAnimStateEngine;

private:
    bool                m_isSeenInside;                                // +0xac
    ObjectHandle<Biped> m_biped;                                       // +0xb0
};

class WeaponAnimStateEngine : public Anim::AnimStateEngine
{
public:
    static void RegisterClass();                                       // 0x008c4a10
    static void UnregisterClass();                                     // 0x008c12c0
    static void* Create(HandlePool pool);                              // 0x008c48c0

    WeaponAnimStateEngine(ClassData* classData);                       // 0x008c4540
    virtual ~WeaponAnimStateEngine();                                  // 0x008c2b90
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008c2bc0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008c2d70
    virtual void Shutdown();                                           // 0x008c14e0
    virtual void Release();                                            // 0x008c16a0
    virtual Anim::AnimTransition* NewTransition(Anim::AnimHolderState* source, Anim::AnimHolderState* newState);   // 0x008c4100
    virtual Anim::AnimTransition* NewTransition(Anim::AnimTransition* source, Anim::AnimHolderState* newState);    // 0x008c41a0
    virtual SharedWString GetStateName(int id);                        // 0x008c4310
    virtual SharedWString GetTriggerName(int trigger);                 // 0x008c4370
    virtual void OnTransitionStart(Anim::AnimTransition* transition);  // 0x008c4240
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight);     // 0x008c24b0
    virtual void GetMix(bool* hasFace, float* weight);                 // 0x008c2780
    virtual bool StartTransition();                                    // 0x008c24f0

    bool IsAnimationFinished();                                        // 0x008c12f0
    bool CanReturnToMovement();                                        // 0x008c1350
    bool IsReloadState(bool* isEmpty);                                 // 0x008c13d0
    bool IsState10_11_24_25();                                         // 0x008c1400
    bool IsState7();                                                   // 0x008c1450
    bool HasShotOverlay();                                             // 0x008c1470
    bool IsAirOrSpecialState();                                        // 0x008c1480
    void SetFlag4Strength(float strength);                             // 0x008c14c0
    void BindAimValues(Biped* biped);                                  // 0x008c1740
    Anim::AnimHolderState* PrepareState(Biped* biped, int id);         // 0x008c1840
    // Both do the same: they jump to one function.
    void BindOverlayValues(Biped* biped);                              // 0x008c3060
    void BindOverlayValuesB(Biped* biped);                             // 0x008c3070
    void PrepareStates(Biped* biped);                                  // 0x008c1940
    bool IsReloadingInSteps();                                         // 0x008c2390
    void AddOverlayPoses(FasaAnim::PoseTree* poses, float weight);     // 0x008c23d0
    bool GetStrikeTime(bool* isCombo, float* time);                    // 0x008c25a0
    void SetStrikeMode(int mode);                                      // 0x008c2610
    void SetCharacterInStates(Biped* biped);                           // 0x008c2da0
    void SetCharacterInTransitions(Biped* biped);                      // 0x008c2ec0
    void ChangeState(int trigger, int state);                          // 0x008c3080
    void PlayOverlay(int state);                                       // 0x008c3140
    void StartReload(bool isEmpty);                                    // 0x008c3490
    void ReturnToMovement(bool ignorePriority);                        // 0x008c3740
    void UpdateShotOverlay(float deltaTime);                           // 0x008c3a10
    void UpdateWeapon(float deltaTime);                                // 0x008c3eb0
    void SetCharacter(Biped* biped);                                   // 0x008c4750
    void SetCharacterB(Biped* biped);                                  // 0x008c47e0
    void AddAimPoses(float deltaTime, FasaAnim::PoseTree* poses, float weight);   // 0x008c4b10

    float GetFlag4Strength() const { return m_flag4Strength; }

    static NodeClassData* s_class;                                     // 0x01959e64

    friend class WeaponAnimTransitionState;
    friend class Biped;

private:
    void TryPlayMovementOverlay(int state);
    void StartOverlay10(int state);
    void PlayShotOverlay(int state);
    void AskForShellEffect();
    static bool IsHolderStateFinished(Anim::AnimHolderState* state);

    float                   m_unknown70;                               // +0x70
    Anim::AnimHolderState*  m_aimStates[27];                           // +0x74  [7..10] are overlay states (+0x90..+0x9c)
    Array<bool>             m_activeAimStates;                         // +0xe0
    float                   m_aimWeight;                               // +0xe8
    Anim::AnimBlender*      m_aimBlender1;                             // +0xec
    Anim::AnimBlender*      m_aimBlender2;                             // +0xf0
    ObjectHandle<Biped>     m_biped;                                   // +0xf4
    bool                    m_isSeenInside;                            // +0xf8
    float                   m_flag4Strength;                           // +0xfc
    bool                    m_needsShellEffect;                        // +0x100
    bool                    m_hasReload1;                              // +0x101
    bool                    m_hasReload2;                              // +0x102
    bool                    m_hasReload3;                              // +0x103
};
}
