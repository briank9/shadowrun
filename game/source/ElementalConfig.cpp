// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalConfig.cpp - the name is ours, the exe does not give the original one away.
// The standard settings of the engine: class ElementalConfig, at 0x00539000-0x0053a33f in the exe.
#include "ElementalConfig.h"
#include <string.h>
#include "ElementalConstantTable.h"
#include "ElementalRenderTargets.h"
#include "ElementalShaderBall.h"
#include "ElementalTextPrimitive.h"
#include "ElementalTextures.h"
#include "ElementalTonemap.h"
#include "ErrorList.h"
#include "GraphicsSettings.h"
#include "IoResource.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* ElementalConfig::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };   // 0x00f27f70
enum { kVersionWithDeathTonemap = 9, kVersionWithShadowMaterial = 8, kVersionWithDepthMaterial = 10 };

// FUNCTION: 00539000 ?UnregisterClass@ElementalConfig@Elemental@@SAXXZ
void ElementalConfig::UnregisterClass()
{
    if (s_class)
        delete s_class;
    s_class = 0;
}

// FUNCTION: 005394b0 ?Load@ElementalConfig@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ElementalConfig::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_vertexShaderVersion);
    IO::ReadValue(stream, m_pixelShaderVersion);
    IO::ReadValue(stream, m_fontId);
    IO::ReadValue(stream, m_tonemapId);
    if (key.IsFromVersion(kVersionWithDeathTonemap))
        IO::ReadValue(stream, m_deathTonemapId);
    IO::ReadValue(stream, m_environmentId);
    IO::ReadValue(stream, m_nearDistance);
    IO::ReadValue(stream, m_farDistance);
    IO::ReadValue(stream, m_effectFlags);
    if (key.IsFromVersion(kVersionWithShadowMaterial))
        IO::ReadValue(stream, m_shadowMaterialId);
    if (key.IsFromVersion(kVersionWithDepthMaterial))
        IO::ReadValue(stream, m_depthMaterialId);
}

// FUNCTION: 005395c0 ?Save@ElementalConfig@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ElementalConfig::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_vertexShaderVersion);
    IO::WriteValue(stream, m_pixelShaderVersion);
    IO::WriteValue(stream, m_fontId);
    IO::WriteValue(stream, m_tonemapId);
    IO::WriteValue(stream, m_deathTonemapId);
    IO::WriteValue(stream, m_environmentId);
    IO::WriteValue(stream, m_nearDistance);
    IO::WriteValue(stream, m_farDistance);
    IO::WriteValue(stream, m_effectFlags);
    IO::WriteValue(stream, m_shadowMaterialId);
    IO::WriteValue(stream, m_depthMaterialId);
}

// FUNCTION: 00539690 ??0ElementalConfig@Elemental@@QAE@PAVClassData@@@Z
ElementalConfig::ElementalConfig(ClassData* classData) : Node(classData)
{
    m_nearDistance = 0.125f;
    m_farDistance = 512.0f;
    m_vertexShaderVersion = 1;
    m_pixelShaderVersion = 1;
    m_fontId = g_noResource;
    m_tonemapId = g_noResource;
    m_deathTonemapId = g_noResource;
    m_environmentId = g_noResource;
    m_effectFlags = 0;
    m_fontScaleX = 1.0f;
    m_fontScaleY = 1.0f;
    m_shadowMaterialId = g_noResource;
    m_depthMaterialId = g_noResource;
}

// FUNCTION: 00539790 ??1ElementalConfig@Elemental@@UAE@XZ
// FUNCTION: 00539a40 ??_GElementalConfig@Elemental@@UAEPAXI@Z
ElementalConfig::~ElementalConfig() {}

// FUNCTION: 00539820 ?Create@ElementalConfig@Elemental@@SAPAXW4HandlePool@@@Z
void* ElementalConfig::Create(HandlePool pool) { return new (pool) ElementalConfig(s_class); }

// Also sets the settings of the graphics to their first values.
// FUNCTION: 005398b0 ?RegisterClass@ElementalConfig@Elemental@@SAXXZ
void ElementalConfig::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::ElementalConfig", Node::s_class, kClassGroupElemental, 25, 10, s_versions, Create);
    memset(&g_graphicsSettings, 0, sizeof(g_graphicsSettings));
    g_graphicsSettings.m_isLowResolution = false;
    g_graphicsSettings.m_numHardwareThreads = 1;
    g_graphicsSettings.m_unknown0C = 1.0f;
    g_graphicsSettings.m_unknown10 = 1.0f;
    g_usedGraphicsSettings = g_graphicsSettings;
}

// On a screen that is smaller than the one the font was made for, the letters are made larger.
// FUNCTION: 00539a70 ?GetDefaultFont@ElementalConfig@Elemental@@QAEPAVTextPrimitive@2@XZ
TextPrimitive* ElementalConfig::GetDefaultFont()
{
    TextPrimitive* font = m_font.Get();
    if (font == 0 && m_fontId != ResourceId())
    {
        IO::Resource resource(m_fontId, 1, 1);
        ErrorList errors;
        font = (TextPrimitive*)CreateFromStream(&resource, &errors, (HandlePool)4, TextPrimitive::s_class);
        m_font = font;
        const RenderTarget* screen = g_renderTargetManager->GetScreen();
        unsigned width = screen->m_viewport.m_width;
        if ((float)width < font->GetScreenWidth())
        {
            font->RescaleToScreen(width, screen->m_viewport.m_height);
            m_fontScaleX = font->GetScreenWidth() / (float)screen->m_viewport.m_width;
            m_fontScaleY = font->GetScreenHeight() / (float)screen->m_viewport.m_height;
        }
        else
        {
            m_fontScaleX = 1.0f;
            m_fontScaleY = 1.0f;
        }
    }
    return font;
}

// FUNCTION: 00539c60 ?GetDefaultTonemap@ElementalConfig@Elemental@@QAEPAVTonemapControl@2@XZ
TonemapControl* ElementalConfig::GetDefaultTonemap()
{
    TonemapControl* control = m_tonemap.Get();
    if (!control)
    {
        if (m_tonemapId != ResourceId())
        {
            ErrorList errors;
            control = (TonemapControl*)IO::GetCachable(m_tonemapId, &errors);
            m_tonemap = control;
        }
    }
    return control;
}

// FUNCTION: 00539d90 ?GetDeathTonemap@ElementalConfig@Elemental@@QAEPAVTonemapControl@2@XZ
TonemapControl* ElementalConfig::GetDeathTonemap()
{
    TonemapControl* control = m_deathTonemap.Get();
    if (!control)
    {
        if (m_deathTonemapId != ResourceId())
        {
            ErrorList errors;
            control = (TonemapControl*)IO::GetCachable(m_deathTonemapId, &errors);
            m_deathTonemap = control;
        }
    }
    return control;
}

// Asks for the full version, too. 0 when neither version is there.
// FUNCTION: 00539ec0 ?GetDefaultEnvironment@ElementalConfig@Elemental@@QAEPAVBaseTexture@2@XZ
BaseTexture* ElementalConfig::GetDefaultEnvironment()
{
    BaseTexture* texture = m_environment.Get();
    if (!texture && m_environmentId != ResourceId())
    {
        ErrorList errors;
        texture = (BaseTexture*)IO::GetCachable(m_environmentId, &errors);
        m_environment = texture;
    }
    if (texture)
    {
        if (texture->m_full == 0)
            texture->LoadFullVersion(false);
        if (texture->m_small != 0 || texture->m_full != 0)
            return texture;
    }
    return 0;
}

// Loads a material with its style. 0: the settings name none.
// FUNCTION: 0053a000 ?LoadMaterial@Elemental@@YAPAVShaderBall@1@UResourceId@@@Z
ShaderBall* LoadMaterial(ResourceId id)
{
    ShaderBall* material = 0;
    if (id != ResourceId())
    {
        ErrorList errors;
        material = (ShaderBall*)IO::GetCachable(id, &errors);
        if (!errors.HasErrors())
            material->LoadStyle(&errors);
    }
    return material;
}

// The material for drawing shadows with holes from a texture.
// FUNCTION: 0053a0f0 ?GetShadowMaterial@ElementalConfig@Elemental@@QAEPAVShaderBall@2@XZ
ShaderBall* ElementalConfig::GetShadowMaterial()
{
    ShaderBall* material = m_shadowMaterial.LookUp();
    if (!material)
    {
        material = LoadMaterial(m_shadowMaterialId);
        m_shadowMaterial = material;
    }
    return material;
}

// The material for drawing only the depths.
// FUNCTION: 0053a170 ?GetDepthMaterial@ElementalConfig@Elemental@@QAEPAVShaderBall@2@XZ
ShaderBall* ElementalConfig::GetDepthMaterial()
{
    ShaderBall* material = m_depthMaterial.LookUp();
    if (!material)
    {
        material = LoadMaterial(m_depthMaterialId);
        m_depthMaterial = material;
    }
    return material;
}

// FUNCTION: 0053a1f0 ?GetConstantTable@ElementalConfig@Elemental@@QAEPAVConstantTable@2@XZ
ConstantTable* ElementalConfig::GetConstantTable()
{
    ConstantTable* table = m_constantTable.LookUp();
    if (table)
        return table;
    if (m_constantTableId != ResourceId())
    {
        ErrorList errors;
        table = (ConstantTable*)IO::GetCachable(m_constantTableId, &errors);
        m_constantTable = table;
        return table;
    }
    return 0;
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 005391e0 ?Get@?$NodeReference@VTextPrimitive@Elemental@@@@QBEPAVTextPrimitive@Elemental@@XZ
// INLINE: 00539250 ?Get@?$NodeReference@VTonemapControl@Elemental@@@@QBEPAVTonemapControl@Elemental@@XZ
// INLINE: 005392b0 ??1?$NodeReference@VTextPrimitive@Elemental@@@@QAE@XZ
// INLINE: 00539320 ??4?$ObjectHandle@VShaderBall@Elemental@@@@QAEAAV0@PBVShaderBall@Elemental@@@Z
// INLINE: 00539340 ?Get@?$ObjectHandle@VShaderBall@Elemental@@@@QBEPAVShaderBall@Elemental@@XZ
// INLINE: 005393a0 ??4?$ObjectHandle@VConstantTable@Elemental@@@@QAEAAV0@PBVConstantTable@Elemental@@@Z
// INLINE: 005393c0 ?Get@?$ObjectHandle@VConstantTable@Elemental@@@@QBEPAVConstantTable@Elemental@@XZ
// INLINE: 00539850 ??0?$NodeReference@VTextPrimitive@Elemental@@@@QAE@ABV0@@Z
// INLINE: 00539870 ??0?$NodeReference@VTonemapControl@Elemental@@@@QAE@ABV0@@Z
// INLINE: 00539890 ??0?$NodeReference@VBaseTexture@Elemental@@@@QAE@ABV0@@Z
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INSTANTIATE: template Elemental::ShaderBall* ObjectHandle<Elemental::ShaderBall>::Get() const;
// INSTANTIATE: template Elemental::ConstantTable* ObjectHandle<Elemental::ConstantTable>::Get() const;
