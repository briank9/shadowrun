// The settings of the grappling hook.
#pragma once

#include "TechModel.h"
#include "GameMath.h"
#include "NumberList.h"

namespace sr
{
// The game registers it under the name sr::Grapple::Model.
class GrappleModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    GrappleModel(ClassData* classData);
    virtual ~GrappleModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 007e21b0 ?GetNumber@GrappleModel@sr@@UAEHXZ
    virtual int GetNumber() { return 17; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957ca0

    // The names of the settings come from what the tech does with them.
    ResourceId m_hookModel;                                            // +0xb8  the tip of the hook
    float m_hookRechargeTime;                                          // +0xc0  until the hook can be fired again
    float m_range;                                                     // +0xc4  metres that the hook flies
    float m_hookSpeed;                                                 // +0xc8
    float m_pullSpeed;                                                 // +0xcc
    float m_victimPullSpeed;                                           // +0xd0  for a character that hangs at the hook
    float m_victimPullSpeedDead;                                       // +0xd4  the same when the owner is dead
    float m_victimPullTime;                                            // +0xd8  seconds, longer ones get free
    Vec3 m_victimSpeedFactors;                                         // +0xdc  what is left of his speed when he comes free
    ResourceId m_readyEffect;                                          // +0xe8
    ResourceId m_contactEffect;                                        // +0xf0
    ResourceId m_blockedEffect;                                        // +0xf8
    ResourceId m_fireEffect;                                           // +0x100
    ResourceId m_attachedEffect;                                       // +0x108
    ResourceId m_refusedEffect;                                        // +0x110
    ResourceId m_missEffect;                                           // +0x118  also when it is switched off
    ResourceId m_ropeEffect;                                           // +0x120
    ResourceId m_pullEffect;                                           // +0x128  as long as the hook holds
    ResourceId m_tornEffect;                                           // +0x130  something came between
    ResourceId m_arrivalEffect;                                        // +0x138
    Array<unsigned> m_blockingMaterials;                               // +0x140  on these the hook does not hold
    Array<unsigned> m_ignoredMaterials;                                // +0x148  and on these it just ends
};
}
