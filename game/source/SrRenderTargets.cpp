// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrRenderTargets.cpp - the name is ours, the exe does not give the original one away.
// The pictures that the game draws into. The functions are at 0x00732580-0x00733fd9 in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "SrRenderTargets.h"

#include <math.h>
#include "Direct3D.h"
#include "ElementalBounds.h"
#include "ElementalConfig.h"
#include "GameMemory.h"
#include "GraphicsSettings.h"
#include "PCWindow.h"
#include "RasterizerPC9.h"
#include "SharedString.h"
#include "SrApplicationParts.h"
#include "Vec4.h"

namespace Elemental { void OnResetDevice(); }                          // 0x00561330
extern bool g_isFullScreen;                                            // 0x0193da70
extern bool g_isSqueezed;                                              // 0x0193da71
extern bool g_unknown10FCEBE;                                          // 0x010fcebe
extern bool g_isWideScreen;                                            // 0x010fcebf
extern int  g_numSamples;                                              // 0x0193da74
extern bool g_usesReferenceDevice;                                     // 0x01279730  draws without the graphics card, slowly but right
extern bool g_hasUnknown42F98;                                         // 0x01942f98  there are the small pictures for the glow
extern int  g_unknown1101280;                                          // 0x01101280  the size of a picture
extern int  g_unknown1101290;                                          // 0x01101290  the same

namespace sr
{
// Works on the finished picture. A stand-in for the real class, which has a file of its own.
class PostProcess
{
public:
    void ReleaseGraphics();                                            // 0x008bd8b0  does nothing
};
extern PostProcess* g_postProcess;                                     // 0x01959e4c

// The formats of pictures and what they are for, with the numbers of Direct3D. The names are ours.
enum
{
    kFormat8Bits4 = 21, kScreenFormat = 22, kFormat16Bits2 = 34, kFormat10Bits3 = 35, kFormatDepth24Stencil8 = 75, kFormatDepth24 = 77,
    kFormatDepth16 = 80, kFormat16Float4 = 113, kFormat32Float4 = 116
};
enum { kTarget = 1, kDepth = 2, kBlendedTarget = 0x80001, kVertexTexture = 0x100000 };
enum { kSurface = 1, kTexture = 3 };

// Gives the screen a new size, and tells the shaders.
// INLINE: 00732e10 ?SetScreen@sr@@YGXHH_N@Z
inline void __stdcall SetScreen(int width, int height, bool isFullScreen)
{
    SetDisplayMode(height, width, isFullScreen);
    Elemental::OnResetDevice();
}

// Nothing more than the class it comes from does.
// FUNCTION: 007325b0 ?TakeBackBuffer@srRenderTargetManager@sr@@UAEHXZ
int srRenderTargetManager::TakeBackBuffer() { return Elemental::RenderTargetManager::TakeBackBuffer(); }

// -1: all of them.
// FUNCTION: 007325c0 ?ReleaseTargets@srRenderTargetManager@sr@@UAEXH@Z
void srRenderTargetManager::ReleaseTargets(int target)
{
    if (target == -1)
    {
        g_postProcess->ReleaseGraphics();
        m_unknown30 = false;
    }
    Elemental::RenderTargetManager::ReleaseTargets(target);
}

// How much one of the players sees of the world, as an angle and as width by height.
// FUNCTION: 00732700 ?SetPictureView@srRenderTargetManager@sr@@AAEXHHMM@Z
void srRenderTargetManager::SetPictureView(int numPlayers, int player, float angle, float aspect)
{
    int number = GetPictureNumber(numPlayers, player);
    m_pictures[number].m_angle = angle;
    m_pictures[number].m_aspect = aspect;
}

// The program has one of them.
// FUNCTION: 00732760 ?Create@srRenderTargetManager@sr@@SAXXZ
void srRenderTargetManager::Create() { g_renderTargetManager = new ((HeapReference&)g_shadowrunHeap) srRenderTargetManager; }

// Gives all targets back first.
// FUNCTION: 00732810 ??1srRenderTargetManager@sr@@QAE@XZ
srRenderTargetManager::~srRenderTargetManager()
{
    ReleaseTargets(-1);
    g_renderTargetManager = 0;
}

// Without a picture for the world everything goes to the screen at once.
// FUNCTION: 00732890 ?SetFirstTarget@srRenderTargetManager@sr@@UAEXPAVSnapshot@Elemental@@@Z
void srRenderTargetManager::SetFirstTarget(Elemental::Snapshot* snapshot)
{
    if (m_targets[kWorld].m_color)
        SetTarget(snapshot, kWorld, 0);
    else
        SetTarget(snapshot, kScreen, 0);
}

// The targets that are as large as the picture of the player, or a part of it.
// FUNCTION: 007328f0 ?UpdateSizes@srRenderTargetManager@sr@@UAEXXZ
void srRenderTargetManager::UpdateSizes()
{
    const DirectX::Viewport& picture = m_pictures[m_currentPicture].m_viewport;
    SetSize(kWorld, picture.m_width, picture.m_height);
    SetSize(kFirstSmall, picture.m_width, picture.m_height);
    SetSize(kNormals, picture.m_width, picture.m_height);
    SetSize(kFirstQuarter, picture.m_width, picture.m_height);
    SetSize(kFirstQuarter + 1, picture.m_width, picture.m_height);
}

// FUNCTION: 007329c0 ?SetPictures@srRenderTargetManager@sr@@AAEXHHHH_N0@Z
void srRenderTargetManager::SetPictures(int width, int height, int viewWidth, int viewHeight, bool isWide, bool isSqueezed)
{
    const float kWideAngle = 1.4835298f;                               // 85 degrees
    const float kHalfAngle = 1.57079637f;                              // 90 degrees
    const float kAngle = 1.22173047f;                                  // 70 degrees

    int halfHeight = height / 2;
    int halfWidth = width / 2;
    int partWidth, left;
    float widthPart;
    if (isSqueezed)
    {
        partWidth = halfHeight * 8 / 3;
        left = (width - partWidth) / 2;
        widthPart = 0.75f;
    }
    else
    {
        partWidth = width;
        left = 0;
        widthPart = 1.0f;
    }
    float aspect = g_isFullScreen && g_isSqueezed ? 1.6f : 16.0f / 9.0f;
    int x = 0, y = 0;
    if (isWide)
    {
        x = (width - viewWidth) / 2;
        y = (height - viewHeight) / 2;
    }
    SetPictureArea(1, 0, x, y, viewWidth, viewHeight);
    SetPictureScale(1, 0, viewWidth, viewHeight, 1.0f, 1.0f);

    SetPictureArea(2, 0, left, 0, partWidth, halfHeight);
    SetPictureArea(2, 1, left, halfHeight, partWidth, halfHeight);
    SetPictureScale(2, 0, partWidth, halfHeight, widthPart, 0.5f);
    SetPictureScale(2, 1, partWidth, halfHeight, widthPart, 0.5f);

    SetPictureArea(3, 0, left, 0, partWidth, halfHeight);
    SetPictureArea(3, 1, 0, halfHeight, halfWidth, halfHeight);
    SetPictureArea(3, 2, halfWidth, halfHeight, halfWidth, halfHeight);
    SetPictureScale(3, 0, partWidth, halfHeight, widthPart, 0.5f);
    SetPictureScale(3, 1, halfWidth, halfHeight, 0.5f, 0.5f);
    SetPictureScale(3, 2, halfWidth, halfHeight, 0.5f, 0.5f);

    SetPictureArea(4, 0, 0, 0, halfWidth, halfHeight);
    SetPictureArea(4, 1, halfWidth, 0, halfWidth, halfHeight);
    SetPictureArea(4, 2, 0, halfHeight, halfWidth, halfHeight);
    SetPictureArea(4, 3, halfWidth, halfHeight, halfWidth, halfHeight);
    SetPictureScale(4, 0, halfWidth, halfHeight, 0.5f, 0.5f);
    SetPictureScale(4, 1, halfWidth, halfHeight, 0.5f, 0.5f);
    SetPictureScale(4, 2, halfWidth, halfHeight, 0.5f, 0.5f);
    SetPictureScale(4, 3, halfWidth, halfHeight, 0.5f, 0.5f);

    float smallAngle, smallAspect;
    if (isSqueezed)
    {
        SetView(0, kWideAngle, aspect);
        SetView(1, kHalfAngle, 8.0f / 3.0f);
        SetView(2, kHalfAngle, 8.0f / 3.0f);
        SetView(3, kHalfAngle, 8.0f / 3.0f);
        smallAngle = kWideAngle;
        smallAspect = aspect;
    }
    else
    {
        if (isWide)
            SetPictureView(1, 0, kWideAngle, aspect);
        else
            SetPictureView(1, 0, kAngle, 4.0f / 3.0f);
        SetView(1, kHalfAngle, 8.0f / 3.0f);
        SetView(2, kHalfAngle, 8.0f / 3.0f);
        SetView(3, kHalfAngle, 8.0f / 3.0f);
        smallAngle = kAngle;
        smallAspect = 4.0f / 3.0f;
    }
    SetView(4, smallAngle, smallAspect);
    SetView(5, smallAngle, smallAspect);
    SetView(6, smallAngle, smallAspect);
    SetView(7, smallAngle, smallAspect);
    SetView(8, smallAngle, smallAspect);
    SetView(9, smallAngle, smallAspect);
}

// Deletes the one that Create made.
// FUNCTION: 00732e30 ?Destroy@srRenderTargetManager@sr@@SAXXZ
void srRenderTargetManager::Destroy()
{
    delete g_renderTargetManager;
    g_renderTargetManager = 0;
}

// What is cleared before drawing, and with which color.
static __forceinline void SetClearing(Elemental::RenderTarget& target, bool color, bool depth, bool stencil, const Vec4& value)
{
    target.m_clearsColor = color;
    target.m_clearsDepth = depth;
    target.m_clearsStencil = stencil;
    ::Color& place = (::Color&)target.m_clearColor;
    place.x = value.x;
    place.y = value.y;
    place.z = value.z;
    place.w = value.w;
}

// The same. The exe has it in two forms.
static __forceinline void SetClearingAtOnce(Elemental::RenderTarget& target, bool color, bool depth, bool stencil, const Vec4& value)
{
    target.m_clearsColor = color;
    ::Color& place = (::Color&)target.m_clearColor;
    place.x = value.x;
    place.y = value.y;
    place.z = value.z;
    place.w = value.w;
    target.m_clearsDepth = depth;
    target.m_clearsStencil = stencil;
}

// Makes all targets for a picture of this size, in the best formats that the graphics card can do. changesScreen: the screen gets the
// size first.
// FUNCTION: 00732e60 ?CreateTargets@srRenderTargetManager@sr@@QAEX_NHH0@Z
void srRenderTargetManager::CreateTargets(bool changesScreen, int width, int height, bool isFullScreen)
{
    PC::RasterizerPC9* rasterizer = (PC::RasterizerPC9*)DirectX::g_rasterizer;
    if (changesScreen)
    {
        SetScreen(width, height, isFullScreen);
        height = g_pictureHeight;
        width = g_pictureWidth;
    }
    long result = rasterizer->m_device->TestCooperativeLevel();
    if (result != 0)
        return;

    Elemental::RenderTarget& screen = m_targets[kScreen];
    screen.m_viewport.m_height = height;
    screen.m_viewport.m_width = width;
    screen.m_unknown30 = true;
    SetClearing(screen, true, false, false, Vec4(0.0f, 0.0f, 0.0f, 0.0f));

    int color = 0, smoothColor = 0, normal = 0, smoothNormal = 0;
    int shadow = 0, depth = 0, brightness = 0, numSamples = 0;
    int colors[] = { kFormat16Float4, kFormat8Bits4 };
    int normals[] = { kFormat10Bits3, kFormat8Bits4 };
    int shadows[] = { kFormat16Bits2, kFormat10Bits3, kFormat8Bits4 };
    int depths[] = { kFormatDepth24Stencil8, kFormatDepth24, kFormatDepth16, kFormatDepth24 };
    int brightnesses[] = { kFormat32Float4, kFormat16Float4, kFormat8Bits4 };

    if (g_numSamples < 0)
        g_numSamples = 0;
    else if (g_numSamples > 16)
        g_numSamples = 16;
    int needed[] = { kFormat8Bits4, kFormatDepth24Stencil8 };
    for (int i = g_numSamples; i > 1; --i)
    {
        bool isPossible = true;
        for (unsigned j = 0; j < 2; ++j)
        {
            if (DirectX::g_direct3D->CheckMultiSample(0, 1, needed[j], !isFullScreen, i, 0) < 0)
                isPossible = false;
        }
        if (isPossible)
        {
            numSamples = i;
            break;
        }
    }

    int type = g_usesReferenceDevice ? 2 : 1;
    for (unsigned i = m_unknown3C ? 0 : 1; i < 2; ++i)
    {
        if (!smoothColor)
        {
            int format = colors[i];
            if (DirectX::g_direct3D->CheckFormat(0, type, kScreenFormat, kBlendedTarget, kTexture, format) >= 0
                && DirectX::g_direct3D->CheckMultiSample(0, type, format, !isFullScreen, numSamples, 0) >= 0)
                smoothColor = format;
        }
    }
    for (unsigned i = m_unknown3C ? 0 : 1; i < 2; ++i)
    {
        if (!color)
        {
            int format = colors[i];
            if (DirectX::g_direct3D->CheckFormat(0, type, kScreenFormat, kTarget, kTexture, format) >= 0)
                color = format;
        }
    }
    for (unsigned i = 0; i < 2; ++i)
    {
        if (!smoothNormal)
        {
            int format = normals[i];
            if (DirectX::g_direct3D->CheckFormat(0, type, kScreenFormat, kBlendedTarget, kTexture, format) >= 0
                && DirectX::g_direct3D->CheckMultiSample(0, type, format, !isFullScreen, numSamples, 0) >= 0)
                smoothNormal = format;
        }
    }
    for (unsigned i = 0; i < 2; ++i)
    {
        if (!normal)
        {
            int format = normals[i];
            if (DirectX::g_direct3D->CheckFormat(0, type, kScreenFormat, kTarget, kTexture, format) >= 0)
                normal = format;
        }
    }
    for (unsigned i = 0; i < 3; ++i)
    {
        if (!shadow)
        {
            int format = shadows[i];
            if (DirectX::g_direct3D->CheckFormat(0, type, kScreenFormat, kTarget, kTexture, format) >= 0)
                shadow = format;
        }
    }
    for (unsigned i = 0; i < 4; ++i)
    {
        if (!depth)
        {
            int format = depths[i];
            if (DirectX::g_direct3D->CheckFormat(0, type, kScreenFormat, kDepth, kSurface, format) >= 0
                && DirectX::g_direct3D->CheckMultiSample(0, type, format, !isFullScreen, numSamples, 0) >= 0)
                depth = format;
        }
    }
    for (unsigned i = 0; i < 3; ++i)
    {
        if (!brightness)
        {
            int format = brightnesses[i];
            if (DirectX::g_direct3D->CheckFormat(0, type, kScreenFormat, kTarget, kTexture, format) >= 0)
                brightness = format;
        }
    }
    if (!color)
        color = kFormat8Bits4;
    if (!smoothColor)
        smoothColor = kFormat8Bits4;
    if (!smoothNormal)
        smoothNormal = kFormat8Bits4;
    if (!shadow)
        shadow = kFormat8Bits4;
    if (!depth)
        depth = kFormatDepth24;
    if (!brightness)
        brightness = kFormat8Bits4;
    m_canBlendFloats = false;
    if (DirectX::g_direct3D->CheckFormat(0, type, kScreenFormat, kVertexTexture, kTexture, kFormat32Float4) >= 0)
        m_canBlendFloats = true;

    // A wide picture on a monitor that is less wide has black bars above and below.
    int viewHeight = height;
    if (g_unknown10FCEBE)
    {
        float aspect = g_isFullScreen && g_isSqueezed ? 1.6f : 16.0f / 9.0f;
        float ratio = float(width) / float(height);
        if (!(fabsf(aspect - ratio) <= 0.01f) && aspect > ratio)
            viewHeight = int(float(width) / aspect + 0.5);
    }
    SetPictures(width, height, width, viewHeight, g_unknown10FCEBE, g_isWideScreen);

    Elemental::RenderTarget& world = m_targets[kWorld];
    Elemental::BaseTexture* picture = CreateColorTexture(width, viewHeight, smoothColor, 0);
    world.SetTexture(picture);
    rasterizer->CreateTarget(width, viewHeight, smoothColor, numSamples, &world.m_color, 0);
    rasterizer->CreateDepthSurface(width, viewHeight, depth, numSamples, &world.m_depth, 0);
    Elemental::SetStandardTexture(picture, 69);
    Elemental::SetStandardTexture(picture, 70);
    world.m_standardTexture = 69;
    world.m_viewport.m_height = viewHeight;
    world.m_viewport.m_width = width;
    SetClearing(world, true, true, true, Vec4(0.0f, 0.0f, 0.0f, 0.0f));
    world.m_unknown30 = true;

    bool hasGoodShaders = DirectX::g_rasterizer->SupportsVersion("ps_2_b") || DirectX::g_rasterizer->SupportsVersion("ps_3_0");
    if ((!Elemental::GetConfig() || Elemental::GetConfig()->m_pixelShaderVersion > 1) && hasGoodShaders)
    {
        Elemental::RenderTarget* targets = m_targets.GetData();
        targets[kNormals].m_scale = 1;
        Elemental::BaseTexture* texture = CreateColorTexture(width, viewHeight, smoothNormal, 0);
        targets[kNormals].SetTexture(texture);
        rasterizer->CreateTarget(width, viewHeight, smoothNormal, numSamples, &targets[kNormals].m_color, 0);
        targets[kNormals].m_depth = targets[kWorld].m_depth;
        targets[kNormals].m_depth->AddRef();
        Elemental::SetStandardTexture(texture, 66);
        Color middle(0xff7f7f00);
        targets[kNormals].m_standardTexture = 66;
        targets[kNormals].m_viewport.m_width = width;
        targets[kNormals].m_viewport.m_height = viewHeight;
        targets[kNormals].m_clearsColor = true;
        targets[kNormals].SetClearColor(middle);
        targets[kNormals].m_clearsDepth = false;
        targets[kNormals].m_clearsStencil = false;
    }

    // The shadows stand side by side in one texture.
    int size = g_shadowPictureSize;
    Elemental::RenderTarget* target = &m_targets[kFirstShadow];
    MakeTexture(*target, size * 8, size, shadow);
    rasterizer->CreateDepthSurface(size * 8, size, depth, 0, &target->m_depth, 0);
    target->SetPart(size, size);
    SetClearingAtOnce(*target, true, true, true, Vec4(1.0f, 1.0f, 1.0f, 1.0f));
    Elemental::RenderTarget* first = target;
    for (unsigned i = 1; int(i) < kNumShadows; ++i)
    {
        target = &m_targets[kFirstShadow + i];
        *target = *first;
        target->KeepSurfaces();
        target->m_viewport.m_x = (int(i) % 8) * size;
        target->m_viewport.m_y = (int(i) / 8) * size;
    }
    Elemental::RenderTarget& allShadows = m_targets[kAllShadows];
    allShadows = *first;
    allShadows.KeepSurfaces();
    Elemental::SetStandardTexture(allShadows.m_textures[0].Get(), 65);
    allShadows.m_standardTexture = 65;
    allShadows.SetPart(size * 8, size);
    SetClearingAtOnce(allShadows, true, false, false, Vec4(1.0f, 1.0f, 1.0f, 1.0f));
    m_targets[kShadowsWithoutClear] = allShadows;
    Elemental::RenderTarget& copy = m_targets[kShadowsWithoutClear];
    copy.KeepSurfaces();
    copy.m_clearsColor = false;

    Elemental::RenderTarget& unknown57 = m_targets[kUnknown57];
    Elemental::BaseTexture* texture57 = MakeTexture(unknown57, size * 8, size, shadow);
    Elemental::SetStandardTexture(texture57, 83);
    unknown57.m_standardTexture = 83;
    unknown57.SetPart(size * 8, size);
    unknown57.m_clearsColor = false;
    unknown57.m_clearsDepth = false;
    unknown57.m_clearsStencil = false;

    size = g_unknown1101290;
    for (int i = kFirstUnknown33; i < kFirstUnknown33 + 3; ++i)
    {
        Elemental::RenderTarget& square = m_targets[i];
        MakeTexture(square, size, size, color);
        Color black(0ul);
        square.m_unknown30 = true;
        square.m_clearsColor = true;
        square.SetClearColor(black);
        square.SetPart(size, size);
    }
    for (int i = 0; i < 2; ++i)
    {
        Elemental::RenderTarget& line = m_targets[kFirstOneColor + i];
        MakeTexture(line, 4, 1, brightness);
        unsigned long argb = i ? 0xffffffff : 0xffff8000;
        DirectX::g_rasterizer->FillSurface(line.m_color, argb);
        Color fill(argb);
        line.m_unknown30 = false;
        line.m_clearsColor = false;
        line.m_unknown2F = false;
        line.SetClearColor(fill);
        line.SetPart(4, 1);
    }
    for (int i = 0; i < 2; ++i)
    {
        Elemental::RenderTarget& square = m_targets[kFirstSquare + i];
        Elemental::BaseTexture* texture = MakeTexture(square, 256, 256, smoothColor);
        Elemental::SetStandardTexture(texture, 44 + i);
        square.m_standardTexture = 44 + i;
        Color black(0ul);
        square.m_clearsColor = true;
        square.SetClearColor(black);
        square.m_viewport.m_height = 256;
        square.m_viewport.m_width = 256;
    }
    if (DirectX::g_rasterizer->SupportsVersion("ps_2_b") || DirectX::g_rasterizer->SupportsVersion("ps_3_0"))
    {
        int quarterHeight = viewHeight / 4;
        int quarterWidth = width / 4;
        MultipassSnapshot::SetGlowSize(quarterHeight, quarterWidth);
        g_hasUnknown42F98 = true;
        for (int i = 0; i < 2; ++i)
        {
            Elemental::RenderTarget& quarter = m_targets[kFirstQuarter + i];
            quarter.m_scale = 4;
            Elemental::BaseTexture* texture = MakeTexture(quarter, quarterWidth, quarterHeight, smoothColor);
            Elemental::SetStandardTexture(texture, 42 + i);
            quarter.m_standardTexture = 42 + i;
            Color black(0ul);
            quarter.m_clearsColor = true;
            quarter.SetClearColor(black);
            quarter.m_viewport.m_height = quarterHeight;
            quarter.m_viewport.m_width = quarterWidth;
        }
    }

    size = g_unknown1101280;
    Elemental::RenderTarget& unknown59 = m_targets[kUnknown59];
    MakeTexture(unknown59, size * 4, size * 4, kFormat8Bits4);
    Elemental::SetStandardTexture(unknown59.m_textures[0].Get(), 88);
    unknown59.m_standardTexture = 88;
    unknown59.SetPart(size * 4, size * 4);
    SetClearingAtOnce(unknown59, true, false, false, Vec4(0.0f, 0.0f, 0.0f, 0.0f));
    Elemental::RenderTarget& unknown60 = m_targets[kUnknown60];
    Elemental::BaseTexture* texture60 = MakeTexture(unknown60, size * 4, size * 4, kFormat8Bits4);
    Elemental::SetStandardTexture(texture60, 89);
    unknown60.m_standardTexture = 89;
    unknown60.SetPart(size * 4, size * 4);
    unknown60.m_clearsColor = false;
    unknown60.m_clearsDepth = false;
    unknown60.m_clearsStencil = false;
}
}

// INLINE: 007327e0 ??_GRenderTargetManager@Elemental@@QAEPAXI@Z

// Left out: 00732560 (gives g_postProcess), 00732570 (empty), 00732660 (gives its argument): the owners are unknown.
