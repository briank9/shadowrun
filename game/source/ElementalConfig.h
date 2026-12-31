// The standard settings of the engine, from a file. The name of the class comes from the exe. Only the declaration: the functions belong
// to a source file of the engine that is not made yet.
#pragma once

#include "Node.h"
#include "NodeReference.h"
#include "ResourceId.h"

namespace Elemental
{
class BaseTexture;
class ShaderBall;
class TonemapControl;
class ConstantTable;

class ElementalConfig : public Node
{
public:
    ElementalConfig(ClassData* classData);                             // 0x00539690
    virtual ~ElementalConfig();                                        // 0x00539790
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005394b0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x005395c0

    ShaderBall* GetShadowMaterial();                                   // 0x0053a0f0  this name and the next come from what they do
    ShaderBall* GetDepthMaterial();                                    // 0x0053a170
    // The brightness and the colors to start with, 0 when there are none.
    TonemapControl* GetDefaultTonemap();                               // 0x00539c60

    // What things mirror that no sr::srLightManager knows a picture for. 0 when there is none.
    BaseTexture* GetDefaultEnvironment();                              // 0x00539ec0

    // The parameters of the shaders that the program does not know by name. 0 when there is no such file.
    ConstantTable* GetConstantTable();                                 // 0x0053a1f0

    static NodeClassData* s_class;                                     // 0x01279894

    float      m_unknown0C;                                            // +0x0c
    float      m_unknown10;                                            // +0x10
    float      m_unknown14;                                            // +0x14
    float      m_unknown18;                                            // +0x18
    int        m_effectFlags;                                          // +0x1c  how effects are begun
    int        m_vertexShaderVersion;                                  // +0x20  0: do without shaders
    int        m_pixelShaderVersion;                                   // +0x24
    ResourceId m_unknown28;                                            // +0x28
    ResourceId m_unknown30;                                            // +0x30
    ResourceId m_unknown38;                                            // +0x38
    ResourceId m_unknown40;                                            // +0x40
    ResourceId m_unknown48;                                            // +0x48
    ResourceId m_unknown50;                                            // +0x50
    ResourceId m_unknown58;                                            // +0x58  sr::srConfig reads and saves it
    NodeReference<ShaderBall> m_unknown60[4];                          // +0x60  what they refer to is a guess
    int        m_unknown70[4];                                         // +0x70
};

// Loads the settings at the first call. 0 when that does not work.
ElementalConfig* GetConfig();                                          // 0x0053cfe0
}
