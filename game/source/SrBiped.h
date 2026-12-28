// The characters of Shadowrun. Only declarations of what the script actions and conditions use; the classes come when their files
// are built. The types of the arguments are only filled in where they are used.
#pragma once

#include "SrObject.h"
#include "ResourceId.h"

namespace sr
{
class srPlayer;

class Biped : public Object
{
public:
    virtual void Vf8B();                                               // 0x009719f0
    virtual void UpdateAnimations();                                   // 0x00965450
    virtual void Vf8D();                                               // 0x00964f70
    virtual void UpdateFirstPersonAnimation();                         // 0x00964bd0
    virtual void UpdateBodyAnimation();                                // 0x00964cb0
    virtual void UpdateBodyHeading();                                  // 0x0096e560
    virtual void Vf91();                                               // 0x0093ff00
    virtual void ReleaseTrigger();                                     // 0x0093ff40
    virtual void UpdateStrikeAnimation();                              // 0x0096b740
    virtual void PullTrigger();                                        // 0x0093fd90
    virtual void PullTriggerWithValue();                               // 0x0093fca0
    virtual void ForwardFireInput();                                   // 0x0093efe0
    virtual void Reload();                                             // 0x0093fff0
    virtual void Strike();                                             // 0x0093f810
    virtual void Vf99();                                               // 0x007bc6a0
    virtual void Vf9A();                                               // 0x0093f030
    virtual void SelectNextWeapon(int unknown);                        // 0x00942a70
    virtual void SelectPreviousWeapon();                               // 0x00940530
    virtual void SelectWeapon();                                       // 0x00943b90
    virtual void Vf9E();                                               // 0x0093f0d0
    virtual void DropWeapon();                                         // 0x0093f110
    virtual void DropWeaponInSlot(int slot);                           // 0x00940840
    virtual void VfA1();                                               // 0x0093f180
    virtual void HandleWeaponInSlotA1();                               // 0x009408b0
    virtual void DropAllWeapons();                                     // 0x00940920
    virtual void AttachWeapon();                                       // 0x00943d50
    virtual void DetachWeapon();                                       // 0x00940a80
    virtual void DropWeaponInternal();                                 // 0x00945240
    virtual bool HasWeaponOfType(const ResourceId& type);              // 0x009404a0
    virtual char FindWeaponByType(const ResourceId& type);             // 0x00940420
    virtual void VfA9();                                               // 0x00941ac0
    virtual void VfAA();                                               // 0x007d3620
    virtual void RegeneratesEssence();                                 // 0x007d4110
    virtual void IsEssenceFull();                                      // 0x007d44c0
    virtual void VfAD();                                               // 0x007d0d80
    virtual void AddEssence();                                         // 0x007d42e0
    virtual void HasEssence();                                         // 0x007d4630
    virtual void UseEssence();                                         // 0x007d46b0
    virtual void TakeEssenceForTech();                                 // 0x007d4800
    virtual void ReturnEssenceFromTech();                              // 0x007d4890
    virtual void AddEssenceHoldWithId();                               // 0x007d8be0
    virtual void AddEssenceHold();                                     // 0x007d8b00
    virtual void ReleaseEssenceHold();                                 // 0x007d4fd0
    virtual void GetEssenceRate();                                     // 0x007d4170
    virtual void GetEssenceLimit();                                    // 0x007d41d0
    virtual void VfB8();                                               // 0x007bc7c0
    virtual void VfB9();                                               // 0x007bc800
    virtual void SetVitality();                                        // 0x007d3900
    virtual void PlayHitReaction();                                    // 0x007ae6e0
    virtual void VfBC();                                               // 0x007bc6d0
    virtual void GetEyeHeight();                                       // 0x007af570
    virtual void GetStandingEyeHeight();                               // 0x007af510
    virtual void VfBF();                                               // 0x007bb1e0

    // The number says which kind of action, see Action_Control.
    void AllowAction(int action);                                      // 0x007a9720
    void BlockAction(int action);                                      // 0x007a9740
    // What the player has done lately: used a control, a magic or tech (or climbed, glided), a tech.
    bool HasUsedControl(int control);                                  // 0x007a9780
    bool HasUsedItem(int item);                                        // 0x007a97a0
    bool HasUsedTech(int tech);                                        // 0x007a97c0

    // The numbers of tech and magic, as in the scripts.
    bool HasTech(int tech);                                            // 0x007d83e0
    bool HasMagic(int magic);                                          // 0x007d85e0
    void SwitchTechOn(int tech);                                       // 0x007d8500
    void SwitchTechOff(int tech);                                      // 0x007d8550
    void UseMagic(int magic, const Vec3& target);                      // 0x007d8810
    void StopMagic(int magic);                                         // 0x007d87c0

    void SetUnknown348(bool value) { m_unknown348 = value; }
    // INLINE: 00825b50 ?SetUnknown349@Biped@sr@@QAEX_N@Z
    void SetUnknown349(bool value) { m_unknown349 = value; }
    // The last magic that did not work.
    // INLINE: 0089c3b0 ?GetFailedMagic@Biped@sr@@QBEHXZ
    int GetFailedMagic() const { return m_failedMagic; }
    bool IsOnGround() const { return m_isOnGround; }
    const ObjectHandle<srPlayer>& GetPlayer() const { return m_player; }

    static Adept::EntityClassData* s_class;                            // 0x019579e8

private:
    char                   m_unknownA8[0x2a0];                         // +0xa8
    bool                   m_unknown348;                               // +0x348
    bool                   m_unknown349;                               // +0x349  has to do with how the character aims
    char                   m_unknown34A[0x5b6];                        // +0x34a
    int                    m_failedMagic;                              // +0x900
    char                   m_unknown904[0x3f8];                        // +0x904
    bool                   m_isOnGround;                               // +0xcfc
    char                   m_unknownCFD[0x293];                        // +0xcfd
    ObjectHandle<srPlayer> m_player;                                   // +0xf90
};
}
