// The settings of the game that come from a file: viewing angles, the shaders of the effects on the whole screen, sound banks and some
// numbers. The class name is that of the exe, most other names are guesses or tell the place.
#pragma once

#include "ElementalConfig.h"
#include "KeyedList.h"
#include "ObjectHandle.h"
#include "GameMath.h"

namespace Adept { class FDataAggregate; }
namespace PixelStorm { class Function; }

namespace sr
{
class srConfig : public Elemental::ElementalConfig
{
public:
    typedef ObjectHandle<Elemental::ShaderBall> ShaderHandle;

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    srConfig(ClassData* classData);
    virtual ~srConfig();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // The shaders that the settings name, named after their places. Each one is loaded when it is not there (yet or any more); 0 when that
    // does not work.
    Elemental::ShaderBall* GetShader150();
    Elemental::ShaderBall* GetShader158();
    Elemental::ShaderBall* GetShader15C();
    Elemental::ShaderBall* GetShader164();
    Elemental::ShaderBall* GetShader168();
    Elemental::ShaderBall* GetShader16C();
    Elemental::ShaderBall* GetShader170();
    Elemental::ShaderBall* GetShader174();
    Elemental::ShaderBall* GetShader178();
    Elemental::ShaderBall* GetShader17C();
    Elemental::ShaderBall* GetShader180();
    // For the light in the air of a lamp.
    Elemental::ShaderBall* GetLightVolumeShader();
    int GetNumLightVolumeLayers() const { return m_unknown90; }        // the name is a guess
    Elemental::ShaderBall* GetShader188();
    // Three steps of the work on the finished picture.
    Elemental::ShaderBall* GetShrinkShader();
    Elemental::ShaderBall* GetSpreadShader();
    Elemental::ShaderBall* GetFourTapBlurShader();
    Elemental::ShaderBall* GetSevenTapBlurShader();
    // The shaders of the effects on the whole screen with this number. 0: the settings have no such number.
    Array<ShaderHandle>* GetEffectShaders(int number);

    static NodeClassData*       s_class;                               // 0x019430c8
    static const unsigned short s_versions[];                          // 0x00f47308

    float      m_viewAngle80;                                          // +0x080  70 degrees
    float      m_viewAngle84;                                          // +0x084  85 degrees
    float      m_viewAngle88;                                          // +0x088  90 degrees
    bool       m_unknown8C;                                            // +0x08c
    int        m_unknown90;                                            // +0x090
    int        m_unknown94;                                            // +0x094
    int        m_unknown98;                                            // +0x098
    int        m_unknown9C;                                            // +0x09c
    float      m_unknownA0;                                            // +0x0a0
    float      m_unknownA4;                                            // +0x0a4
    float      m_unknownA8;                                            // +0x0a8
    float      m_unknownAC;                                            // +0x0ac
    float      m_unknownB0;                                            // +0x0b0
    float      m_unknownB4;                                            // +0x0b4
    ResourceId m_shaderId150;                                          // +0x0b8
    ResourceId m_shaderId154;                                          // +0x0c0
    ResourceId m_shaderId158;                                          // +0x0c8
    ResourceId m_shaderId15C;                                          // +0x0d0
    ResourceId m_shaderId160;                                          // +0x0d8
    ResourceId m_shaderId164;                                          // +0x0e0
    ResourceId m_shaderId168;                                          // +0x0e8
    ResourceId m_shaderId16C;                                          // +0x0f0
    ResourceId m_shaderId170;                                          // +0x0f8
    ResourceId m_shaderId174;                                          // +0x100
    ResourceId m_shaderId178;                                          // +0x108
    ResourceId m_shaderId17C;                                          // +0x110
    ResourceId m_shaderId180;                                          // +0x118
    ResourceId m_lightVolumeShaderId;                                  // +0x120
    ResourceId m_shaderId188;                                          // +0x128
    ResourceId m_shrinkShaderId;                                       // +0x130
    ResourceId m_spreadShaderId;                                       // +0x138
    ResourceId m_fourTapBlurShaderId;                                  // +0x140
    ResourceId m_sevenTapBlurShaderId;                                 // +0x148
    ShaderHandle m_shaders150[2];                                      // +0x150
    ShaderHandle m_shader158;                                          // +0x158
    ShaderHandle m_shaders15C[2];                                      // +0x15c
    ShaderHandle m_shader164;                                          // +0x164
    ShaderHandle m_shader168;                                          // +0x168
    ShaderHandle m_shader16C;                                          // +0x16c
    ShaderHandle m_shader170;                                          // +0x170
    ShaderHandle m_shader174;                                          // +0x174
    ShaderHandle m_shader178;                                          // +0x178
    ShaderHandle m_shader17C;                                          // +0x17c
    ShaderHandle m_shader180;                                          // +0x180
    ShaderHandle m_lightVolumeShader;                                  // +0x184
    ShaderHandle m_shader188;                                          // +0x188
    ShaderHandle m_shrinkShader;                                       // +0x18c
    ShaderHandle m_spreadShader;                                       // +0x190
    ShaderHandle m_fourTapBlurShader;                                  // +0x194
    ShaderHandle m_sevenTapBlurShader;                                 // +0x198
    KeyedList<Array<ResourceId>, int>   m_effectShaderIds;             // +0x19c  the key is the number of the effect
    KeyedList<Array<ShaderHandle>, int> m_effectShaders;               // +0x1b4  the same keys
    Adept::FDataAggregate* m_soundBanks;                               // +0x1cc
    float                  m_unknown1D0;                               // +0x1d0
    PixelStorm::Function*  m_unknown1D4;                               // +0x1d4
    float                  m_unknown1D8;                               // +0x1d8
    Vec3                   m_unknown1DC;                               // +0x1dc
};

srConfig* GetConfig();                                                 // 0x00716a40
}
