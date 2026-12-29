// The settings of the magic Resurrection, which brings team mates back to life.
#pragma once

#include "MagicModel.h"
#include "ElementalShaderBall.h"
#include "FloatRange.h"
#include "NodeReference.h"
#include "SharedString.h"

namespace sr
{
// The game registers it under the name sr::Resurrection::Model.
class ResurrectionModel : public MagicModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ResurrectionModel(ClassData* classData);
    virtual ~ResurrectionModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007deee0 ?GetNumber@ResurrectionModel@sr@@UAEHXZ
    virtual int GetNumber() { return 6; }

    Elemental::ShaderBall* GetShaderBall();

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c78

    float GetRange() const { return m_range; }

protected:
    ResourceId m_unknownF8;                                            // +0xf8
    friend class Resurrection;

    ResourceId m_placeEffect;                                          // +0x100
    ResourceId m_unknown108;                                           // +0x108
    ResourceId m_bleedEffect2;                                         // +0x110
    ResourceId m_bleedEffect1;                                         // +0x118
    ResourceId m_bodyEffect;                                           // +0x120  where the dead one stands up
    ResourceId m_beamEffect;                                           // +0x128  from the caster to him
    SharedString m_casterPart;                                         // +0x130  a marker or joint, where the beam starts
    SharedString m_bodyPart;                                           // +0x134  a marker, where it ends
    float m_range;                                                     // +0x138
    float m_unknown13C;                                                // +0x13c
    float m_angle;                                                     // +0x140  how far from where he looks they may be
    int m_unknown144;                                                  // +0x144
    int m_unknown148;                                                  // +0x148
    int m_unknown14C;                                                  // +0x14c
    int m_unknown150;                                                  // +0x150
    int m_unknown154;                                                  // +0x154
    int m_unknown158;                                                  // +0x158
    Vec3 m_unknown15C;                                                 // +0x15c
    float m_unknown168;                                                // +0x168
    FloatRange m_unknown16C;                                           // +0x16c
    FloatRange m_unknown174;                                           // +0x174
    FloatRange m_unknown17C;                                           // +0x17c
    FloatRange m_unknown184;                                           // +0x184
    float m_unknown18C;                                                // +0x18c
    float m_unknown190;                                                // +0x190
    NodeReference<Elemental::ShaderBall> m_shaderBall;                 // +0x194
    ResourceId m_shaderBallId;                                         // +0x198
};
}
