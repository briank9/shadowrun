// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalRasterizer.cpp - the name is ours, the exe does not give the original one away.
// The drawing layer of the graphics library, at 0x0057ead0-0x0057f53f in the exe.
#include "ElementalRasterizer.h"
#include "Direct3DTools.h"
#include "DirectXEffect.h"
#include "DirectXTables.h"
#include "ElementalConfig.h"
#include "ElementalLightManager.h"
#include "ElementalMode.h"
#include "ElementalRenderTargets.h"
#include "ElementalShaderBall.h"
#include "ElementalStyle.h"
#include "Vec4.h"

namespace Elemental
{
enum { kUnknown = -1 };                                                // in g_shaderSupport
enum { kStandardTextureSize = 32 };

RasterizerElemental* g_rasterizer;

// Ends the drawing of a picture and sets the viewport to that of the present render target.
// FUNCTION: 0057ead0 ?EndScene@RasterizerElemental@Elemental@@UAEXXZ
void RasterizerElemental::EndScene()
{
    Rasterizer::EndScene();
    g_renderTargetManager->RestoreViewport();
}
}

// Makes a shader pass the active one, unless it already is, and ends the one before.
// FUNCTION: 0057eae0 ?StartEffect@DirectX@@YA_NPAVEffect@1@PBUShaderPass@Elemental@@@Z
bool DirectX::StartEffect(Effect* effect, const Elemental::ShaderPass* pass)
{
    bool isNew = effect != g_effect || pass != g_effectPass;
    if (isNew)
    {
    if (g_effect)
    {
        EndEffectPass(g_effect);
        EndEffect(g_effect);
        g_renderTargetManager->RestoreViewport();
    }
    SetEffectTechnique(effect, pass->m_technique);
    BeginEffect(effect);
    g_numEffectPasses = pass->m_numSteps;
    g_effect = effect;
    g_effectPass = pass;
    }
    return isNew;
}

namespace Elemental
{
// The flags with which effects are compiled, from the configuration; 0 without one.
// FUNCTION: 0057eb70 ?GetEffectFlags@RasterizerElemental@Elemental@@UAEHXZ
int RasterizerElemental::GetEffectFlags()
{
    if (GetConfig())
        return GetConfig()->m_effectFlags;
    return 0;
}

// Destroys the drawing layer of the engine and lets go of its standard textures.
// FUNCTION: 0057eb90 ??1RasterizerElemental@Elemental@@UAE@XZ
// FUNCTION: 0057f130 ??_GRasterizerElemental@Elemental@@UAEPAXI@Z
RasterizerElemental::~RasterizerElemental() { g_rasterizer = 0; }

// The answer is kept. The settings can switch the shaders off.
// FUNCTION: 0057ec20 ?SupportsShader@RasterizerElemental@Elemental@@UAE_NH@Z
bool RasterizerElemental::SupportsShader(int kind)
{
    if ((*DirectX::g_shaderSupport)[kind] == kUnknown)
    {
        int isSupported = kUnknown;
        SharedString version;
        switch (kind)
        {
        case DirectX::kPixelShader:
            if (GetConfig() && GetConfig()->m_pixelShaderVersion < 1)
            {
                isSupported = 0;
            }
            else
            {
                version = D3DXGetPixelShaderProfile(m_device);
                isSupported = version == "ps_2_0" || version == "ps_2_a" || version == "ps_2_b" || version == "ps_2_x"
                              || version == "ps_3_0";
            }
            break;
        case DirectX::kVertexShader:
            if (GetConfig() && GetConfig()->m_vertexShaderVersion < 1)
            {
                isSupported = 0;
            }
            else
            {
                version = D3DXGetVertexShaderProfile(m_device);
                isSupported = version == "vs_2_0" || version == "vs_3_0";
            }
            break;
        }
        (*DirectX::g_shaderSupport)[kind] = isSupported;
    }
    return Rasterizer::SupportsShader(kind);
}

// Chooses the shader and corner point format for drawing only the depth of things.
// FUNCTION: 0057edd0 ?StartDepth@RasterizerElemental@Elemental@@QAEXH@Z
void RasterizerElemental::StartDepth(int unknown)
{
    ShaderBall* material = GetConfig()->GetDepthMaterial();
    Shader* shader = material->GetMode(0)->GetFirstShader();
    DirectX::Effect* effect = shader->m_effect;
    SetVertexLayout(material->m_style.Get()->m_vertexDeclaration.Get()->m_layout);
    DirectX::StartEffect(effect, shader->m_shaderPasses[0]);
    DirectX::BeginEffectPass(effect, 0);
}

// Chooses the shader for drawing shadows with a mask texture and hands it the texture.
// FUNCTION: 0057eeb0 ?StartShadow@RasterizerElemental@Elemental@@QAEXH@Z
void RasterizerElemental::StartShadow(int unknown)
{
    ShaderBall* material = GetConfig()->GetShadowMaterial();
    Shader* shader = material->GetMode(0)->GetFirstShader();
    DirectX::Effect* effect = shader->m_effect;
    SetVertexLayout(material->m_style.Get()->m_vertexDeclaration.Get()->m_layout);
    DirectX::StartEffect(effect, shader->m_shaderPasses[0]);
    void* place = effect->GetParameterBySemantic(0, "_shadowcookietexture");
    g_lightManager->GetShadowTexture()->BindToShader(effect, place);
    DirectX::BeginEffectPass(effect, 0);
}

// FUNCTION: 0057efc0 ??0RasterizerElemental@Elemental@@QAE@H_N@Z
RasterizerElemental::RasterizerElemental(int unknown, bool startsDirect3D) : Rasterizer(unknown, startsDirect3D)
{
    m_grey.Clear();
    m_white.Clear();
    m_black.Clear();
    g_rasterizer = this;
}

// Shuts the drawing layer of the engine down and lets go of its standard textures.
// FUNCTION: 0057f160 ?Shutdown@RasterizerElemental@Elemental@@UAEXXZ
void RasterizerElemental::Shutdown()
{
    m_grey.Clear();
    m_white.Clear();
    m_black.Clear();
    if (g_renderTargetManager)
        g_renderTargetManager->ReleaseTargets(-1);
    Rasterizer::Shutdown();
}

// Creates the three standard textures of the engine: white, black and grey.
// FUNCTION: 0057f280 ?CreateStandardTextures@RasterizerElemental@Elemental@@UAEHXZ
int RasterizerElemental::CreateStandardTextures()
{
    {
        DirectX::DXTexture* version = new DirectX::DXTexture;
        version->CreateOneColor(kStandardTextureSize, Vec4::White());
        Texture* texture = Texture::Create((HandlePool)4);
        texture->SetFullVersion(version);
        m_white = texture;
    }
    if (!m_white.Get())
        return DirectX::kFailed;
    {
        DirectX::DXTexture* version = new DirectX::DXTexture;
        version->CreateOneColor(kStandardTextureSize, Vec4::LastOne());
        Texture* texture = Texture::Create((HandlePool)4);
        texture->SetFullVersion(version);
        m_black = texture;
    }
    if (!m_black.GetByCall())
        return DirectX::kFailed;
    {
        DirectX::DXTexture* version = new DirectX::DXTexture;
        version->CreateOneColor(kStandardTextureSize, Vec4(0.5f, 0.5f, 0.5f, 1.0f));
        Texture* texture = Texture::Create((HandlePool)4);
        texture->SetFullVersion(version);
        m_grey = texture;
    }
    return m_grey.GetByCall() ? 0 : DirectX::kFailed;
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 0057eb60 ?GetReference@LoadRequest@IO@@QBEPAVNodeReferenceBase@@XZ
