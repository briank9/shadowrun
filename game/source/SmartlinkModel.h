// The settings of the smartlink, which points a beam at the target.
#pragma once

#include "TechModel.h"
#include "SharedString.h"
#include "Vec2.h"

namespace sr
{
// The game registers it under the name sr::Smartlink::Model.
class SmartlinkModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    SmartlinkModel(ClassData* classData);
    virtual ~SmartlinkModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007e18a0 ?GetNumber@SmartlinkModel@sr@@UAEHXZ
    virtual int GetNumber() { return 16; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c98

protected:
    friend class Biped;
    friend class Smartlink;
    friend class SmartlinkElement;

    float m_unknownB8;                                                 // +0xb8
    float m_unknownBC;                                                 // +0xbc
    float m_unknownC0;                                                 // +0xc0
    float m_unknownC4;                                                 // +0xc4
    float m_unknownC8;                                                 // +0xc8
    float m_unknownCC;                                                 // +0xcc
    ResourceId m_shaderBallId;                                            // +0xd0
    Vec2 m_unknownD8;                                                  // +0xd8
    SharedString m_jointName;                                           // +0xe0  a guess
    int m_numSegments;                                                   // +0xe4
    float m_radius;                                                 // +0xe8
    float m_angle;                                                 // +0xec
    float m_lockedRadius;                                                 // +0xf0
    float m_lockedAngle;                                                 // +0xf4
    float m_columnSpeed;                                                 // +0xf8
    float m_lockedColumnSpeed;                                                 // +0xfc
    float m_scrollSpeed;                                                // +0x100
    float m_spinSpeed;                                                // +0x104
    ResourceId m_lockEffect;                                           // +0x108
    ResourceId m_weaponEffect;                                           // +0x110
    Vec3 m_weaponEffectOffset;                                                 // +0x118
};
}
