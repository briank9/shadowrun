// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalRenderTargets.cpp - the name is ours, the exe does not give the original one away.
// The pictures that can be drawn into, and the parts of the screen for the players that share it: class RenderTargetManager, at
// 0x0053a380-0x0053c2cf in the exe.
#include <string.h>
#include "ElementalRenderTargets.h"
#include "DirectXRasterizer.h"
#include "DirectXTexture.h"
#include "ElementalSnapshot.h"
#include "ElementalTextures.h"
#include "GameAssert.h"


extern int g_numRenderTargets;                                         // 0x01101274

namespace Elemental
{
enum { kUseAsTarget = 1, kUseAsDepth = 2 };                            // what a texture is for, as Direct3D numbers it
enum { kGraphicsMemory = 0 };
enum { kNormalPool = 4 };

extern const float g_255;                                              // 0x00f1b184

// Does the same as Color::Pack.
static __forceinline unsigned long PackColor(const Vec4& color)
{
    unsigned long value = (unsigned)(color.w * g_255);
    value = (value << 8) | ((unsigned)(color.x * g_255) & 255);
    value = (value << 8) | ((unsigned)(color.y * g_255) & 255);
    value = (value << 8) | ((unsigned)(color.z * g_255) & 255);
    return value;
}

// There is no manager yet.
// FUNCTION: 0053a380 ?Startup@RenderTargetManager@Elemental@@SAXXZ
void RenderTargetManager::Startup()
{
    g_renderTargetManager = 0;
}

// FUNCTION: 0053a390 ?Shutdown@RenderTargetManager@Elemental@@SAXXZ
void RenderTargetManager::Shutdown() {}

// FUNCTION: 0053a3b0 ?SetFirstTarget@RenderTargetManager@Elemental@@UAEXPAVSnapshot@2@@Z
void RenderTargetManager::SetFirstTarget(Snapshot* snapshot)
{
    SetTarget(snapshot, 0, 0);
}

// FUNCTION: 0053a3d0 ?SetViewport@RenderTargetManager@Elemental@@QAEXHPBUPicture@12@@Z
void RenderTargetManager::SetViewport(int unknown, const Picture* picture) {}

// Gets the picture that goes to the screen for the first target.
// FUNCTION: 0053a4e0 ?TakeBackBuffer@RenderTargetManager@Elemental@@UAEHXZ
int RenderTargetManager::TakeBackBuffer()
{
    return DirectX::g_rasterizer->GetBackBuffer(0, 0, &m_targets[0].m_color);
}

// Gives it back, as the device must have before a reset.
// FUNCTION: 0053a500 ?ReleaseBackBuffer@RenderTargetManager@Elemental@@UAEHXZ
int RenderTargetManager::ReleaseBackBuffer()
{
    if (m_targets[0].m_color)
    {
        DirectX::g_rasterizer->ReleaseSurface(m_targets[0].m_color);
        m_targets[0].m_color = 0;
    }
    return 0;
}

// Fills the whole picture with one color. 1 when the target has none.
// FUNCTION: 0053a530 ?FillTarget@RenderTargetManager@Elemental@@UAEHHK@Z
int RenderTargetManager::FillTarget(int target, unsigned long color)
{
    if (m_targets[target].m_color)
        return DirectX::g_rasterizer->FillSurface(m_targets[target].m_color, color);
    return 1;
}

// Creates an empty texture.
// FUNCTION: 0053a570 ?CreateTexture@RenderTargetManager@Elemental@@UAEPAVBaseTexture@2@IIIHK@Z
BaseTexture* RenderTargetManager::CreateTexture(unsigned width, unsigned height, unsigned depth, int format, unsigned long usage)
{
    DirectX::DXTexture* version;
    if (width <= 0 || height <= 0 || depth <= 0)
    {
        if (Assert_BadValue(L"Why create a 0-size texture?"))
            __debugbreak();
        version = 0;
    }
    else
    {
        version = new DirectX::DXTexture;
        version->CreateEmpty(width, height, depth, 1, usage, format, kGraphicsMemory);
    }
    Texture* texture = Texture::Create((HandlePool)kNormalPool);
    texture->SetFullVersion(version);
    return texture;
}

// Creates a texture that can be drawn into.
// FUNCTION: 0053a640 ?CreateColorTexture@RenderTargetManager@Elemental@@UAEPAVBaseTexture@2@IIHK@Z
BaseTexture* RenderTargetManager::CreateColorTexture(unsigned width, unsigned height, int format, unsigned long usage)
{
    DirectX::DXTexture* version;
    if (width > 0 && height > 0)
    {
        version = new DirectX::DXTexture;
        version->CreateEmpty(width, height, 1, 1, usage | kUseAsTarget, format, kGraphicsMemory);
    }
    else
    {
        if (Assert_BadValue(L"Why create a 0-size render target?"))
            __debugbreak();
        version = 0;
    }
    Texture* texture = Texture::Create((HandlePool)kNormalPool);
    texture->SetFullVersion(version);
    return texture;
}

// Creates a texture with the six sides of a cube that can be drawn into.
// FUNCTION: 0053a710 ?CreateCubeTexture@RenderTargetManager@Elemental@@UAEPAVBaseTexture@2@IIHK@Z
BaseTexture* RenderTargetManager::CreateCubeTexture(unsigned width, unsigned height, int format, unsigned long usage)
{
    DirectX::DXCubeTexture* version;
    if (width > 0 && height > 0)
    {
        version = new DirectX::DXCubeTexture;
        version->CreateEmpty(width, height, 1, 1, usage | kUseAsTarget, format, kGraphicsMemory);
    }
    else
    {
        if (Assert_BadValue(L"Why create a 0-size render target?"))
            __debugbreak();
        version = 0;
    }
    CubeTexture* texture = CubeTexture::Create((HandlePool)kNormalPool);
    texture->SetFullVersion(version);
    return texture;
}

// Creates a texture for depths that can be drawn into.
// FUNCTION: 0053a7e0 ?CreateDepthTexture@RenderTargetManager@Elemental@@UAEPAVBaseTexture@2@IIH@Z
BaseTexture* RenderTargetManager::CreateDepthTexture(unsigned width, unsigned height, int format)
{
    DirectX::DXTexture* version;
    if (width > 0 && height > 0)
    {
        version = new DirectX::DXTexture;
        version->CreateEmpty(width, height, 1, 1, kUseAsDepth, format, kGraphicsMemory);
    }
    else
    {
        if (Assert_BadValue(L"Why create a 0-size render target?"))
            __debugbreak();
        version = 0;
    }
    Texture* texture = Texture::Create((HandlePool)kNormalPool);
    texture->SetFullVersion(version);
    return texture;
}

// Draws into this target from now on.
// FUNCTION: 0053a8a0 ?SelectTarget@RenderTargetManager@Elemental@@QAEXH@Z
void RenderTargetManager::SelectTarget(int target)
{
    RenderTarget& place = m_targets[target];
    DirectX::g_rasterizer->SetRenderTarget(place.m_color, place.m_depth, 0, 0);
    DirectX::g_rasterizer->SetViewport(&place.m_viewport);
}

// Draws into the whole part of the target in use again.
// FUNCTION: 0053a8f0 ?RestoreViewport@RenderTargetManager@Elemental@@QAEXXZ
void RenderTargetManager::RestoreViewport()
{
    DirectX::g_rasterizer->SetViewport(&m_targets[GetTarget()].m_viewport);
}

// Marks the picture as cleared, too. When the target takes the place of another one, only its list of parts is cleared.
// FUNCTION: 0053a920 ?ClearTarget@RenderTargetManager@Elemental@@QAEXI@Z
void RenderTargetManager::ClearTarget(unsigned target)
{
    RenderTarget* place = &m_targets[target];
    if (target != m_target && place->m_parts.GetSize() > 0 && m_targets[m_target].m_parts.GetSize() > 0)
    {
    }
    else if (target != m_target && place->m_parts.GetSize() > 0 && m_targets[m_target].m_parts.GetSize() == 0)
    {
        DirectX::g_rasterizer->ClearParts(0, place->m_parts.GetSize(), place->m_parts.GetData(), (const ::Color*)&place->m_clearColor, place->m_unknown50,
                                          place->m_unknown58);
        place->m_unknown2F = false;
        return;
    }
    else if (place->m_clearsColor || place->m_clearsDepth || place->m_clearsStencil)
    {
        unsigned long color = PackColor(place->m_clearColor);
        DirectX::Rect part;
        part.m_left = place->m_viewport.m_x;
        part.m_right = place->m_viewport.m_width + place->m_viewport.m_x;
        part.m_top = place->m_viewport.m_y;
        part.m_bottom = place->m_viewport.m_height + place->m_viewport.m_y;
        DirectX::g_rasterizer->Clear(place->m_clearsColor ? &color : 0, place->m_clearsDepth ? &place->m_unknown50 : 0,
                                     place->m_clearsStencil ? &place->m_unknown58 : 0, &part, 1);
    }
    place->m_unknown2F = false;
}

// FUNCTION: 0053aae0 ?SetPictureArea@RenderTargetManager@Elemental@@QAEXHHHHHH@Z
void RenderTargetManager::SetPictureArea(int numPlayers, int player, int x, int y, int width, int height)
{
    int number = GetPictureNumber(numPlayers, player);
    m_pictures[number].m_area.m_x = x;
    m_pictures[number].m_area.m_y = y;
    m_pictures[number].m_area.m_height = height;
    m_pictures[number].m_area.m_width = width;
}

// FUNCTION: 0053ab50 ?SetPictureScale@RenderTargetManager@Elemental@@QAEXHHHHMM@Z
void RenderTargetManager::SetPictureScale(int numPlayers, int player, int width, int height, float horizontal, float vertical)
{
    int number = GetPictureNumber(numPlayers, player);
    m_pictures[number].m_viewport.m_x = 0;
    m_pictures[number].m_viewport.m_y = 0;
    m_pictures[number].m_viewport.m_height = height;
    m_pictures[number].m_viewport.m_width = width;
    m_pictures[number].m_part.y = horizontal;
    m_pictures[number].m_part.w = vertical;
}

// FUNCTION: 0053add0 ?GetTexture@RenderTargetManager@Elemental@@UAEPAVBaseTexture@2@H@Z
BaseTexture* RenderTargetManager::GetTexture(int target)
{
    return m_targets[target].m_textures[0].Get();
}

// Copies what is drawn into the texture of the target, so that a shader can read it. isWhole: not only the part in use.
// FUNCTION: 0053ae30 ?CopyToTexture@RenderTargetManager@Elemental@@QAEXH_N0@Z
void RenderTargetManager::CopyToTexture(int target, bool isWhole, bool isKept)
{
    RenderTarget* place = &m_targets[target];
    place->m_unknown2F = true;
    BaseTexture* texture = GetTexture(target);
    if (texture)
    {
        DirectX::Rect part;
        part.m_left = place->m_viewport.m_x;
        part.m_top = place->m_viewport.m_y;
        part.m_right = place->m_viewport.m_width + place->m_viewport.m_x;
        part.m_bottom = place->m_viewport.m_height + place->m_viewport.m_y;
        const ::Color* color = place->m_unknown31 ? (const ::Color*)&place->m_clearColor : 0;
        DirectX::g_rasterizer->CopyTarget(0, texture->GetCurrent()->m_texture, isWhole ? 0 : &part, 0, place->m_unknown00, color,
                                          place->m_unknown50, (int)&place->m_unknown54, 0);
    }
}

// FUNCTION: 0053aee0 ?SetTextures@RenderTargetManager@Elemental@@QAEXPAVSnapshot@2@H@Z
void RenderTargetManager::SetTextures(Snapshot* snapshot, int target)
{
    for (int i = 0; i < 3; ++i)
    {
        RenderTarget* targets = m_targets.GetData();
        int number = (&targets[target].m_standardTexture)[i];
        if (number >= 0)
        {
            BaseTexture* texture = 0;
            switch (i)
            {
                case 0: texture = GetTexture(target); break;
                case 1: texture = targets[target].m_depthTextures[0].Get(); break;
                case 2: texture = targets[target].m_depthTextures[1].Get(); break;
            }
            if (snapshot)
                snapshot->SetTexture(texture, number);
            SetStandardTexture(texture, number);
        }
    }
}

// Releases one target, or all of them for -1.
// FUNCTION: 0053b2b0 ?ReleaseTargets@RenderTargetManager@Elemental@@UAEXH@Z
void RenderTargetManager::ReleaseTargets(int target)
{
    if (!DirectX::g_rasterizer)
        return;
    int end;
    if (target != -1)
    {
        end = target + 1;
    }
    else
    {
        end = m_targets.GetSize();
        target = 0;
    }
    for (int i = target; i < end; ++i)
    {
        DirectX::g_rasterizer->ReleaseSurface(m_targets[i].m_color);
        m_targets[i].m_color = 0;
        DirectX::g_rasterizer->ReleaseSurface(m_targets[i].m_depth);
        m_targets[i].m_depth = 0;
        m_targets[i].m_textures[0].Clear();
        m_targets[i].m_textures[1].Clear();
        m_targets[i].m_depthTextures[0].Clear();
        m_targets[i].m_depthTextures[1].Clear();
        m_targets[i].m_standardTexture = -1;
        m_targets[i].m_unknown20 = -1;
        m_targets[i].m_unknown24 = -1;
        m_targets[i].m_viewport.m_minDepth = 0.0f;
        m_targets[i].m_viewport.m_maxDepth = 1.0f;
        m_targets[i].m_viewport.m_x = 0;
        m_targets[i].m_viewport.m_y = 0;
        m_targets[i].m_viewport.m_height = 0;
        m_targets[i].m_viewport.m_width = 0;
    }
}

// The target after the last one stands for none.
// FUNCTION: 0053b520 ?SetTarget@RenderTargetManager@Elemental@@UAEHPAVSnapshot@2@HH@Z
int RenderTargetManager::SetTarget(Snapshot* snapshot, int target, int isCleared)
{
    if (target == g_numRenderTargets)
        return 0;
    RenderTarget* place = &m_targets[target];
    if (target == m_target)
    {
        if (isCleared == 1)
        {
            ClearTarget(target);
            return 0;
        }
    }
    else
    {
        int last = GetTarget();
        if (!m_targets[last].m_unknown30)
            CopyToTexture(last, false, false);
        SelectTarget(target);
        if (isCleared == 1 || (place->m_unknown2F && isCleared == 0))
            ClearTarget(target);
        SetTextures(snapshot, last);
        m_target = target;
    }
    return 0;
}

// FUNCTION: 0053b7c0 ??1RenderTargetManager@Elemental@@QAE@XZ
RenderTargetManager::~RenderTargetManager() {}

// FUNCTION: 0053b820 ?GetTarget@RenderTargetManager@Elemental@@UAEHXZ
int RenderTargetManager::GetTarget() { return m_target; }

// FUNCTION: 0053b830 ?UpdateSizes@RenderTargetManager@Elemental@@UAEXXZ
void RenderTargetManager::UpdateSizes() {}

// All targets are empty; every player sees the whole screen.
// FUNCTION: 0053bc10 ??0RenderTargetManager@Elemental@@QAE@XZ
RenderTargetManager::RenderTargetManager()
{
    m_target = 0;
    m_targets.ResizeFromOld(g_numRenderTargets);
    memset(m_targets.GetData(), 0, m_targets.GetNumBytes());
    for (int i = 0; i < g_numRenderTargets; ++i)
    {
        RenderTarget& target = m_targets[i];
        target.m_color = 0;
        target.m_depth = 0;
        target.m_textures[0].Clear();
        target.m_textures[1].Clear();
        target.m_depthTextures[0].Clear();
        target.m_depthTextures[1].Clear();
        target.m_clearsColor = false;
        target.m_clearsDepth = false;
        target.m_clearsStencil = false;
        target.m_unknown2F = true;
        target.m_unknown30 = false;
        target.m_standardTexture = -1;
        target.m_unknown20 = -1;
        target.m_unknown24 = -1;
        target.m_clearColor = Vec4(1.0f, 1.0f, 0.0f, 1.0f);
        target.m_unknown50 = 1.0f;
        target.m_unknown58 = 0;
        target.m_viewport.m_minDepth = 0.0f;
        target.m_viewport.m_maxDepth = 1.0f;
        target.m_viewport.m_x = 0;
        target.m_viewport.m_y = 0;
        target.m_viewport.m_height = 0;
        target.m_viewport.m_width = 0;
        target.m_unknown00 = 0;
        target.m_unknown80 = Vec4(0.0f, 0.0f, 0.0f, 1.0f);
        target.m_unknown94 = false;
        target.m_unknown95 = false;
        target.m_scale = 1;
    }
    m_pictures.ResizeFromOld(kNumPictures);
    m_unknown18.ResizeFromOld(3);
    m_unknown18.Fill(true, 3);
    m_numPlayers = 1;
    m_player = 0;
    m_currentPicture = 0;
    for (int i = 0; i < kNumPictures; ++i)
    {
        m_pictures[i].m_area.m_x = 0;
        m_pictures[i].m_area.m_y = 0;
        m_pictures[i].m_area.m_height = 0;
        m_pictures[i].m_area.m_width = 0;
        m_pictures[i].m_area.m_minDepth = 0.0f;
        m_pictures[i].m_area.m_maxDepth = 1.0f;
        m_pictures[i].m_viewport.m_x = 0;
        m_pictures[i].m_viewport.m_y = 0;
        m_pictures[i].m_viewport.m_height = 0;
        m_pictures[i].m_viewport.m_width = 0;
        m_pictures[i].m_viewport.m_minDepth = 0.0f;
        m_pictures[i].m_viewport.m_maxDepth = 1.0f;
        m_pictures[i].m_part = Vec4(0.0f, 1.0f, 0.0f, 1.0f);
        m_pictures[i].m_angle = 1.483529806137085f;                    // 85 degrees
        m_pictures[i].m_aspect = 16.0f / 9.0f;
    }
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 0053a420 ?GetNumBytes@?$Array@URenderTarget@Elemental@@@@QBEHXZ
// INLINE: 0053a430 ??0?$Array@URect@DirectX@@@@QAE@XZ
// INLINE: 0053a440 ??0?$Array@URenderTarget@Elemental@@@@QAE@XZ
// INLINE: 0053a450 ??0?$Array@UPicture@RenderTargetManager@Elemental@@@@QAE@XZ
// INLINE: 0053a4d0 ?GetCurrent@BaseTexture@Elemental@@QAEPAVDXBaseTexture@DirectX@@XZ
// INLINE: 0053abe0 ?Get@?$NodeReference@VBaseTexture@Elemental@@@@QBEPAVBaseTexture@Elemental@@XZ
// INLINE: 0053ac50 ??1?$Array@URect@DirectX@@@@QAE@XZ
// INLINE: 0053ac80 ??1?$Array@UPicture@RenderTargetManager@Elemental@@@@QAE@XZ
// INLINE: 0053acb0 ??4Picture@RenderTargetManager@Elemental@@QAEAAU012@ABU012@@Z
// INLINE: 0053ad40 ?SetSize@?$Array@URect@DirectX@@@@QAEXH@Z
// INLINE: 0053b150 ??0RenderTarget@Elemental@@QAE@XZ
// INLINE: 0053b010 ??1RenderTarget@Elemental@@QAE@XZ
// INLINE: 0053b840 ??4RenderTarget@Elemental@@QAEAAU01@ABU01@@Z
// INLINE: 0053b0a0 ?ResizeFromOld@?$Array@UPicture@RenderTargetManager@Elemental@@@@QAEXH@Z
// INLINE: 0053b210 ?Assign@?$Array@URect@DirectX@@@@QAEXPBURect@DirectX@@H@Z
// INLINE: 0053b5c0 ??_ERenderTarget@Elemental@@QAEPAXI@Z
// INLINE: 0053b620 ?CopyFrom@?$Array@URect@DirectX@@@@QAEXPBV1@@Z
// INLINE: 0053b6d0 ??1?$Array@URenderTarget@Elemental@@@@QAE@XZ
// INLINE: 0053b700 ??4?$Array@URect@DirectX@@@@QAEAAV0@ABV0@@Z
// INLINE: 0053baf0 ?ResizeFromOld@?$Array@URenderTarget@Elemental@@@@QAEXH@Z
// INSTANTIATE: Array<DirectX::Rect>& (Array<DirectX::Rect>::*g_useAssignRects)(const Array<DirectX::Rect>&) = &Array<DirectX::Rect>::operator=;
