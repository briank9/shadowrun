// The settings of something that flies: a rocket, a grenade, a thrown weapon.
#pragma once

#include "ObjectModel.h"
#include "Curve.h"
#include "DisplayString.h"
#include "Motion.h"

namespace sr
{
// The game registers it under the name sr::Projectile::Model.
class ProjectileModel : public ObjectModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);

    ProjectileModel(ClassData* classData);
    virtual ~ProjectileModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static Adept::EntityModelClassData* s_class;                       // 0x01957cd0

protected:
    ResourceId m_unknown338;                                           // +0x338
    ResourceId m_unknown340;                                           // +0x340
    ResourceId m_unknown348;                                           // +0x348
    ResourceId m_unknown350;                                           // +0x350
    ResourceId m_unknown358;                                           // +0x358
    Array<ResourceId> m_names;                                         // +0x360
    DisplayString m_name;                                              // +0x368
    int m_unknown36C;                                                  // +0x36c
    Motion m_motion;                                                   // +0x370
    Motion m_acceleration;                                             // +0x388
    Motion m_drag;                                                     // +0x3a0
    Vec3 m_unknown3B8;                                                 // +0x3b8
    Vec3 m_unknown3C4;                                                 // +0x3c4
    float m_unknown3D0;                                                // +0x3d0
    float m_unknown3D4;                                                // +0x3d4
    float m_unknown3D8;                                                // +0x3d8
    float m_unknown3DC;                                                // +0x3dc
    float m_unknown3E0;                                                // +0x3e0
    float m_unknown3E4;                                                // +0x3e4
    float m_unknown3E8;                                                // +0x3e8
    int m_unknown3EC;                                                  // +0x3ec
    PixelStorm::Pixy* m_curve;                                         // +0x3f0
    int m_unknown3F4;                                                  // +0x3f4
    DisplayString m_name2;                                             // +0x3f8
    bool m_unknown3FC;                                                 // +0x3fc
    bool m_unknown3FD;                                                 // +0x3fd
    bool m_unknown3FE;                                                 // +0x3fe
    bool m_unknown3FF;                                                 // +0x3ff
    bool m_unknown400;                                                 // +0x400
    bool m_unknown401;                                                 // +0x401
    bool m_unknown402;                                                 // +0x402
    bool m_unknown403;                                                 // +0x403
    bool m_unknown404;                                                 // +0x404
};
}
