// The standard settings of the engine, from a file. The name of the class comes from the exe, those of functions and members are ours.
#pragma once

#include "Node.h"
#include "NodeReference.h"
#include "ObjectHandle.h"
#include "ResourceId.h"

namespace Elemental
{
class BaseTexture;
class ShaderBall;
class TonemapControl;
class ConstantTable;
class TextPrimitive;

class ElementalConfig : public Node
{
public:
    static void RegisterClass();                                       // 0x005398b0
    static void UnregisterClass();                                     // 0x00539000
    static void* Create(HandlePool pool);                              // 0x00539820

    ElementalConfig(ClassData* classData);                             // 0x00539690
    virtual ~ElementalConfig();                                        // 0x00539790
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x005394b0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x005395c0

    // What the settings name is loaded when somebody asks for it. 0 when they name nothing.
    TextPrimitive* GetDefaultFont();                                   // 0x00539a70
    ShaderBall* GetShadowMaterial();                                   // 0x0053a0f0  this name and the next come from what they do
    ShaderBall* GetDepthMaterial();                                    // 0x0053a170
    // The brightness and the colors to start with, 0 when there are none.
    TonemapControl* GetDefaultTonemap();                               // 0x00539c60
    // The same for players who are dead or only watch.
    TonemapControl* GetDeathTonemap();                                 // 0x00539d90

    // What things mirror that no sr::srLightManager knows a picture for. 0 when there is none.
    BaseTexture* GetDefaultEnvironment();                              // 0x00539ec0

    // The parameters of the shaders that the program does not know by name. 0 when there is no such file.
    ConstantTable* GetConstantTable();                                 // 0x0053a1f0

    static NodeClassData* s_class;                                     // 0x01279894

    float      m_nearDistance;                                         // +0x0c  of cameras that have none of their own
    float      m_farDistance;                                          // +0x10
    float      m_fontScaleX;                                           // +0x14  how much smaller the screen is than the one of the font
    float      m_fontScaleY;                                           // +0x18
    int        m_effectFlags;                                          // +0x1c  how effects are begun
    int        m_vertexShaderVersion;                                  // +0x20  0: do without shaders
    int        m_pixelShaderVersion;                                   // +0x24
    ResourceId m_fontId;                                               // +0x28
    ResourceId m_tonemapId;                                            // +0x30
    ResourceId m_deathTonemapId;                                       // +0x38
    ResourceId m_environmentId;                                        // +0x40
    ResourceId m_shadowMaterialId;                                     // +0x48
    ResourceId m_depthMaterialId;                                      // +0x50
    ResourceId m_constantTableId;                                      // +0x58  sr::srConfig reads and saves it
    NodeReference<TextPrimitive>  m_font;                              // +0x60
    NodeReference<TonemapControl> m_tonemap;                           // +0x64
    NodeReference<TonemapControl> m_deathTonemap;                      // +0x68
    NodeReference<BaseTexture>    m_environment;                       // +0x6c
    ObjectHandle<ShaderBall>      m_shadowMaterial;                    // +0x70
    ObjectHandle<ShaderBall>      m_depthMaterial;                     // +0x74
    ObjectHandle<ConstantTable>   m_constantTable;                     // +0x78
};

// Loads the settings anew from global.config.
void LoadConfig();                                                     // 0x0053cdd0
void ReleaseConfig();                                                  // 0x0053c7e0
// Loads the settings at the first call. 0 when that does not work.
ElementalConfig* GetConfig();                                          // 0x0053cfe0
}
