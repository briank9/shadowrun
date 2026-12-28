// The settings of the magic Teleport.
#pragma once

#include "MagicModel.h"
#include "Array.h"
#include "ElementalShaderBall.h"
#include "FloatRange.h"
#include "GameMath.h"
#include "NodeReference.h"

namespace sr
{
struct FloatPair
{
    // INLINE: 007e2d30 ??0FloatPair@sr@@QAE@XZ
    FloatPair() : m_first(0.0f), m_second(0.0f) {}

    float m_first;
    float m_second;
};
}

namespace IO
{
// INLINE: 007e2d00 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUFloatPair@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::FloatPair& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 007e2d40 ??$Read@UFloatPair@sr@@@IO@@YAPAVStream@0@PAV10@AAUFloatPair@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::FloatPair>(IO::Stream*, sr::FloatPair&);
inline Stream* WriteValue(Stream* stream, const sr::FloatPair& value) { return stream->WriteBytes(&value, sizeof(value)); }
Stream* ReadValue(Stream* stream, Array<Vec3>& value);
Stream* WriteValue(Stream* stream, const Array<Vec3>& value);
}

namespace sr
{
// The game registers it under the name sr::Teleport::Model.
class TeleportModel : public MagicModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    TeleportModel(ClassData* classData);
    virtual ~TeleportModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007e2f60 ?GetNumber@TeleportModel@sr@@UAEHXZ
    virtual int GetNumber() { return 1; }

    // 0 while the shader ball is still being loaded.
    Elemental::ShaderBall* GetShaderBall1();
    Elemental::ShaderBall* GetShaderBall2();

    static Adept::ComponentModelClassData* s_class;                    // 0x01957ca8

protected:
    ResourceId m_shaderBallId1;                                        // +0xf8
    ResourceId m_shaderBallId2;                                        // +0x100
    NodeReference<Elemental::ShaderBall> m_shaderBall1;                // +0x108
    NodeReference<Elemental::ShaderBall> m_shaderBall2;                // +0x10c
    float m_unknown110;                                                // +0x110
    float m_unknown114;                                                // +0x114
    float m_unknown118;                                                // +0x118
    float m_unknown11C;                                                // +0x11c
    float m_unknown120;                                                // +0x120
    float m_unknown124;                                                // +0x124
    ResourceId m_unknown128;                                           // +0x128
    ResourceId m_unknown130;                                           // +0x130
    ResourceId m_unknown138;                                           // +0x138
    ResourceId m_unknown140;                                           // +0x140
    int m_unknown148;                                                  // +0x148
    FloatPair m_unknown14C;                                            // +0x14c
    FloatRange m_unknown154;                                           // +0x154  30 to 55 degrees
    FloatRange m_unknown15C;                                           // +0x15c
    Array<Vec3> m_unknown164;                                          // +0x164
    Vec3 m_unknown16C;                                                 // +0x16c
    Vec3 m_unknown178;                                                 // +0x178
    bool m_unknown184;                                                 // +0x184
};
}
