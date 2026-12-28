// The settings of a VTV, the flying vehicle.
#pragma once

#include "ObjectModel.h"
#include "GameMath.h"
#include "SettingsAngle.h"

namespace sr
{
// The game registers it under the name sr::VTV::Model.
class VTVModel : public ObjectModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);

    VTVModel(ClassData* classData);
    virtual ~VTVModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static Adept::EntityModelClassData* s_class;                       // 0x01957c60

protected:
    ResourceId m_unknown338;                                           // +0x338
    ResourceId m_unknown340;                                           // +0x340
    ResourceId m_unknown348;                                           // +0x348
    ResourceId m_unknown350;                                           // +0x350
    ResourceId m_unknown358;                                           // +0x358
    ResourceId m_unknown360;                                           // +0x360
    ResourceId m_unknown368;                                           // +0x368
    ResourceId m_unknown370;                                           // +0x370
    Vec3 m_unknown378;                                                 // +0x378
    Vec3 m_unknown384;                                                 // +0x384
    float m_unknown390;                                                // +0x390
    float m_unknown394;                                                // +0x394
    float m_unknown398;                                                // +0x398
    float m_unknown39C;                                                // +0x39c
    float m_unknown3A0;                                                // +0x3a0
    float m_unknown3A4;                                                // +0x3a4
    float m_unknown3A8;                                                // +0x3a8
    float m_unknown3AC;                                                // +0x3ac
    float m_unknown3B0;                                                // +0x3b0
    float m_unknown3B4;                                                // +0x3b4
    float m_unknown3B8;                                                // +0x3b8
    float m_unknown3BC;                                                // +0x3bc
    float m_unknown3C0;                                                // +0x3c0
    float m_unknown3C4;                                                // +0x3c4
    SettingsAngle m_unknown3C8;                                        // +0x3c8
    SettingsAngle m_unknown3CC;                                        // +0x3cc
    SettingsAngle m_unknown3D0;                                        // +0x3d0
    int m_unknown3D4;                                                  // +0x3d4
    int m_unknown3D8;                                                  // +0x3d8
    int m_unknown3DC;                                                  // +0x3dc
    int m_unknown3E0;                                                  // +0x3e0
    int m_unknown3E4;                                                  // +0x3e4
    int m_unknown3E8;                                                  // +0x3e8
};
}
