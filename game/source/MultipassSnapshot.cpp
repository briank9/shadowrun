// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MultipassSnapshot.cpp - the name is ours, the exe does not give the original one away.
// Everything that a player sees in one frame, at 0x007c9c40-0x007cce81 in the exe. The world is drawn bucket by bucket; at the end the picture
// goes through some steps of its own: blur, fog, glow and the change of the colors. Not here yet:
//   0x007cc240               DrawScreenPass
//   0x007cc6a0, 0x007cc730   DrawFourTapBlur and DrawSevenTapBlur, the users of AddFourTapValues and AddSevenTapValues
//   0x007cc800               DrawGlow
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// CHECKED ELSEWHERE: 00636150 (cl knows the body of a function that it calls in the exe)
#include "GameMemory.h"
#include "MultipassSnapshot.h"
#include "AngleMath.h"
#include "Application.h"
#include "DirectXEffect.h"
#include "DirectXRasterizer.h"
#include "ElementalMode.h"
#include "ElementalShader.h"
#include "ElementalStyle.h"
#include "GameClock.h"
#include "GraphicsSettings.h"
#include "ParticleStore.h"
#include "PostProcess.h"
#include "RandomFloat.h"
#include "SrApplication.h"
#include "SrConfig.h"
#include "SrLightDisplay.h"
#include "VideoSettings.h"
#include "ElementalTextures.h"
#include <math.h>
#include <string.h>

extern bool g_hasUnknown42F98;                                         // 0x01942f98  chosen when the pictures for drawing are made
extern bool g_hasUnknown430CC;                                         // 0x019430cc  from the command line
extern const float g_hundredth;                                        // 0x00f1b178
extern const float g_twoPi;                                            // 0x00f1b14c

namespace sr
{
// The numbers of the values for the shaders.
enum
{
    kBlurTexture = 0x47, kBlurOffsets = 0x4b, kGlowOffsets = 0x10c, kNoisePlace = 0x11a, kHasBucket19 = 0x1a3, kDepthPlace = 0x1a8,
    kUnknown1AA = 0x1aa, kUnknown1AB = 0x1ab, kRangeA = 0x1ac, kRangeB = 0x1ad, kUnknown1AE = 0x1ae
};
// The pictures that are drawn into.
enum { kScreen = 0, kWorld = 1, kFogTarget = 0x0d, kGlowTarget = 0x0e, kBucket19Target = 0x30, kFourTapTarget = 0x39, kFirstTarget = 0x3b,
       kSevenTapTarget = 0x3c };
enum { kTriangleStrip = 5, kLastBucket = 24, kPixelOffsetState = 0xc2 };

static float s_glowWidth;                                              // 0x01957adc
static float s_glowHeight;                                             // 0x01957ae0

// A rotation that is compared with another one. A type of its own because only this file needs these functions.
struct __declspec(align(16)) Rotation
{
    float x, y, z, w;

    Rotation() {}
    explicit Rotation(const Matrix4x3& matrix) { ((Quaternion*)this)->SetFromMatrix(matrix); }
    Rotation(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}

    float GetW() const { return w; }
    // As in Quaternion.
    __forceinline void NormalizeOrIdentity(float tolerance)
    {
        float length = sqrtf(x * x + y * y + z * z + w * w);
        float zero = g_zero, one = g_one;
        if (AbsoluteValue(length - zero) <= tolerance)
        {
            w = one;
            x = zero;
            z = zero;
            y = zero;
        }
        else
        {
            float scale = one / length;
            x *= scale;
            y *= scale;
            z *= scale;
            w *= scale;
        }
    }
    __forceinline Rotation GetInverse() const { return Rotation(x, y, z, -w); }
    __forceinline Rotation operator*(const Rotation& a) const
    {
        const Rotation& b = *this;
        return Rotation((float)((double)(b.GetW() * a.x) + b.x * a.GetW() + b.y * a.z - b.z * a.y),
                        b.GetW() * a.y + b.y * a.GetW() + b.z * a.x - b.x * a.z,
                        b.GetW() * a.z + b.z * a.GetW() + b.x * a.y - b.y * a.x,
                        b.GetW() * a.GetW() - b.x * a.x - b.y * a.y - b.z * a.z);
    }
    // From -pi to pi.
    float GetAngleTo(const Rotation& other) const;
};

// The same as RandomFloat with the steps apart; the exe multiplies in the order of this one.
static inline float NextRandom()
{
    int number = RandomNumber() & 0xffffff;
    float value = (float)number * g_randomFloatScale;
    return value;
}

__forceinline float ClampToOne(float value) { return value < 0.0f ? 0.0f : value > 1.0f ? 1.0f : value; }

// FUNCTION: 007c9c50 ?AddNoValues@ScreenPass@sr@@SAXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void ScreenPass::AddNoValues(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope) {}

// The shadows.
// FUNCTION: 007c9c80 ?StartBucket9@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket9(Elemental::Snapshot* snapshot, bool isEmpty)
{
    if (HasLightDisplay() && snapshot->m_unknown2AC > 0)
    {
        DirectX::g_rasterizer->Vf4C(3);
        snapshot->DrawShadows((snapshot->m_unknown2AC > 8) + 1);
    }
    return false;
}

// Bucket 24 only needs its own drawing state.
// FUNCTION: 007c9cd0 ?StartBucket24@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket24(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(5);
    return true;
}

// The size of the picture of the glow. The height comes first.
// FUNCTION: 007c9cf0 ?SetGlowSize@MultipassSnapshot@sr@@SAXHH@Z
void MultipassSnapshot::SetGlowSize(int height, int width)
{
    s_glowWidth = 1.0 / (float)width;
    s_glowHeight = 1.0 / (float)height;
}

// FUNCTION: 007ca050 ?GetAngleTo@Rotation@sr@@QBEMABU12@@Z
float Rotation::GetAngleTo(const Rotation& other) const
{
    Rotation q = other * GetInverse();
    q.NormalizeOrIdentity(g_epsilon);
    q.NormalizeOrIdentity(g_epsilon);
    return WrapAngle(acosf(q.w) * g_two);
}

// The four points next to a point that are mixed with it, to the side and up and down.
// FUNCTION: 007ca410 ?AddFourTapValues@sr@@YAXPAVSnapshot@Elemental@@PAVParameterScope@3@@Z
void AddFourTapValues(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    float size = (float)g_shadowPictureSize;
    float dx = (float)(1.0 / (size * 8.0));
    float dy = (float)(1.0 / size);
    __declspec(align(16)) float offsets[16];
    memset(offsets, 0, sizeof(offsets));
    offsets[0] = (float)(dx * 0.5);
    offsets[2] = (float)(dx * -0.5);
    offsets[4] = (float)(dx * 1.5);
    offsets[6] = (float)(dx * -1.5);
    offsets[9] = (float)(dy * 0.5);
    offsets[11] = (float)(dy * -0.5);
    offsets[13] = (float)(dy * 1.5);
    offsets[15] = (float)(dy * -1.5);
    scope->AddVectorsInPlace(snapshot, kBlurOffsets, (const Vec4*)offsets, 4);
}

// The same with six points; the last value is the part of the picture that is used.
// FUNCTION: 007ca540 ?AddSevenTapValues@sr@@YAXPAVSnapshot@Elemental@@PAVParameterScope@3@@Z
void AddSevenTapValues(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    const Elemental::RenderTargetManager::Screen* target = g_renderTargetManager->GetScreen(kFirstTarget);
    float dx = 1.0f / (float)target->backBufferWidth;
    float dy = 1.0f / (float)target->backBufferHeight;
    static Vec4 s_offsets[7];                                          // 0x01957af0
    memset(s_offsets, 0, sizeof(s_offsets));
    s_offsets[0].x = dx * 0.5;
    s_offsets[0].z = dx * -0.5;
    s_offsets[1].x = dx * 1.5;
    s_offsets[1].z = dx * -1.5;
    s_offsets[2].x = dx * 2.5;
    s_offsets[2].z = dx * -2.5;
    s_offsets[3].y = dy * 0.5;
    s_offsets[3].w = dy * -0.5;
    s_offsets[4].y = dy * 1.5;
    s_offsets[4].w = dy * -1.5;
    s_offsets[5].y = dy * 2.5;
    s_offsets[5].w = dy * -2.5;
    s_offsets[6] = ((MultipassSnapshot*)snapshot)->GetUnknown440();
    scope->AddVectorsInPlace(snapshot, kBlurOffsets, s_offsets, 7);
}

// Copies the finished world, so that the things of the later buckets can use it.
// FUNCTION: 007ca730 ?StartBucket18@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket18(Elemental::Snapshot* snapshot, bool isEmpty)
{
    Elemental::RenderTargetManager* targets = g_renderTargetManager;
    if (targets->GetScreen(kWorld)->unknown04)
        targets->CopyToTexture(kWorld, false, ((MultipassSnapshot*)snapshot)->m_unknown398);
    return false;
}

// Mixes all effects into the settings. The camera does the same with its own list.
// FUNCTION: 007ca830 ?ApplyEffects@MultipassSnapshot@sr@@AAEXPAUTonemapSettings@Elemental@@@Z
void MultipassSnapshot::ApplyEffects(Elemental::TonemapSettings* settings)
{
    for (int i = 0; i < m_effects.GetCount(); i++)
    {
        TonemapEffect* effect = m_effects[i].LookUp();
        if (effect)
        {
            Elemental::TonemapEvent* event = effect->GetEvent().LookUp();
            if (event)
                event->Blend(settings, effect->GetProgress());
        }
    }
}

// Each step of the first bucket gets a field of its own in a grid of four by four, and is drawn a second time with the values of the field.
// FUNCTION: 007ca940 ?PrepareBuckets@MultipassSnapshot@sr@@UAEXXZ
void MultipassSnapshot::PrepareBuckets()
{
    Elemental::DrawBucket* bucket = m_buckets[1];
    bucket->Sort(this);
    int count = bucket->GetCountByCall();
    Elemental::DrawCommand** commands = bucket->GetCommands();
    const Elemental::RenderTargetManager::Screen* target = g_renderTargetManager->GetScreen(kFirstTarget);
    for (int i = 0; i < count; ++i)
    {
        Elemental::DrawCommand* command = commands[i];
        Vec4 values[2];
        if (count < 16)
        {
            int column = i % 4;
            int row = i / 4;
            values[0].x = column * 0.25f;
            values[0].z = (column + 1) * 0.25f;
            values[0].y = row * 0.25f;
            values[0].w = (row + 1) * 0.25f;
            values[1].x = 1.0f / target->backBufferWidth;
            values[1].y = 1.0f / target->backBufferHeight;
            values[1].z = 1.0f;
            values[1].w = 1.0f;
        }
        else
        {
            values[0] = Vec4::NoWeights();
            values[1] = Vec4::NoWeights();
        }
        Elemental::DrawCommand* copy = CloneDrawCommand(command);
        copy->AddVectorsInPlace(this, kDepthPlace, values, 2);
        copy->EnsureSorted(this);
        Elemental::DrawCommand old = *copy;
        *copy = *commands[i];
        *commands[i] = old;
        commands[i]->SetOuter(copy);
    }
    m_unknown440 = Vec4::NoWeights();
    m_unknown440.z = count * 0.25f;
    m_unknown440.w = (1 - int((count - 1) * -0.25f)) * 0.25f;
    m_unknown440.z = ClampToOne(m_unknown440.z);
    m_unknown440.w = ClampToOne(m_unknown440.w);
    Snapshot::PrepareBuckets();
}

// Draws a rectangle over the whole picture.
// FUNCTION: 007cafa0 ?DrawShaderBall@MultipassSnapshot@sr@@AAEXPAVShaderBall@Elemental@@@Z
void MultipassSnapshot::DrawShaderBall(Elemental::ShaderBall* shaderBall)
{
    Elemental::Mode* mode = shaderBall->GetMode(0);
    if (!mode)
        return;
    Elemental::ParameterScope* scope = NewScope(0);
    if (!scope)
        return;
    scope->EnsureSorted(this);
    Elemental::DrawCommand* command = NewDrawCommand(scope, 0, shaderBall, mode->ChooseShader(this, scope));
    if (!command)
        return;
    command->EnsureSorted(this);
    const Elemental::ShaderPass* pass = command->m_shader->m_shaderPasses[0];
    if (!pass)
        return;
    DirectX::StaticVB* quad = DirectX::g_rasterizer->GetScreenQuad();
    Elemental::Style* style = shaderBall->m_style.GetByCall();
    bool isNew;
    Elemental::StartPass(command, 0, &isNew);
    Elemental::VertexDeclaration* declaration = style->m_vertexDeclaration.GetByCall();
    DirectX::g_rasterizer->SetVertexLayout(declaration->m_layout);
    DirectX::g_rasterizer->SetVertexBuffer(0, quad->m_buffer, quad->m_vertexSize);
    Elemental::DrawVertices(this, isNew, command, pass, 0, kTriangleStrip, 0, 2);
}

// Draws the shaders of the effects that belong to a bucket. The lists come from the settings, the first time they are needed.
// FUNCTION: 007cb0a0 ?DrawEffectShaders@MultipassSnapshot@sr@@AAEXH@Z
void MultipassSnapshot::DrawEffectShaders(int bucket)
{
    if (!m_hasEffectShaders)
    {
        srConfig* config = GetConfig();
        for (int i = 0; i < m_effectShaders.GetSize(); i++)
        {
            Array<srConfig::ShaderHandle>*& shaders = m_effectShaders[i];
            shaders = config->GetEffectShaders(i);
        }
        m_hasEffectShaders = true;
    }
    Array<srConfig::ShaderHandle>* shaders = m_effectShaders[bucket];
    if (shaders)
    {
        for (int i = 0; i < shaders->GetSize(); i++)
        {
            Elemental::ShaderBall* shaderBall = (*shaders)[i].LookUp();
            if (shaderBall)
                DrawShaderBall(shaderBall);
        }
    }
}

// The points that the glow takes its light from.
// FUNCTION: 007cb160 ?UpdateGlowOffsets@MultipassSnapshot@sr@@AAEXM@Z
void MultipassSnapshot::UpdateGlowOffsets(float unused)
{
    float w = s_glowWidth;
    float h = s_glowHeight;
    m_glowOffsets.Resize(8);
    m_glowOffsets[0] = Vec4(w * 1.5, 0.0f, w * 7.5, 0.0f);
    m_glowOffsets[1] = Vec4(w * 3.5, 0.0f, w * 9.5, 0.0f);
    m_glowOffsets[2] = Vec4(w * 5.5, 0.0f, w * 11.5, 0.0f);
    m_glowOffsets[3] = Vec4(0.0f, h * 1.5, 0.0f, h * 7.5);
    m_glowOffsets[4] = Vec4(0.0f, h * 3.5, 0.0f, h * 9.5);
    m_glowOffsets[5] = Vec4(0.0f, h * 5.5, 0.0f, h * 11.5);
    m_glowOffsets[6] = Vec4(-w, -h, w, -h);
    m_glowOffsets[7] = Vec4(-w, h, w, h);
}

// The settings of the camera with all effects and without the parts that are switched off.
// FUNCTION: 007cb490 ?Vf06@MultipassSnapshot@sr@@UAEXPAUTonemapSettings@Elemental@@@Z
void MultipassSnapshot::Vf06(Elemental::TonemapSettings* settings)
{
    m_mixer.GetSettings(settings);
    ApplyEffects(settings);
    m_switches.Apply(settings);
}

// Bucket 3 starts with the things of which only the depth is needed.
// FUNCTION: 007cb9d0 ?StartBucket3@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket3(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(0);
    ((MultipassSnapshot*)snapshot)->DrawDepthItems();
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(3);
    return true;
}

// Bucket 4: an empty one leaves the drawing state as it is.
// FUNCTION: 007cba00 ?StartBucket4@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket4(Elemental::Snapshot* snapshot, bool isEmpty)
{
    if (!isEmpty)
        DirectX::g_rasterizer->Vf4C(1);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(4);
    return true;
}

// Buckets 5 to 14: each sets its drawing state and draws the shaders that the settings file names for it.
// FUNCTION: 007cba30 ?StartBucket5@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket5(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(3);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(5);
    return true;
}

// The same for bucket 6.
// FUNCTION: 007cba50 ?StartBucket6@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket6(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(3);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(6);
    return true;
}

// The same for bucket 7.
// FUNCTION: 007cba70 ?StartBucket7@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket7(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(2);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(7);
    return true;
}

// The same for bucket 8.
// FUNCTION: 007cba90 ?StartBucket8@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket8(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(2);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(8);
    return true;
}

// The same for bucket 10.
// FUNCTION: 007cbab0 ?StartBucket10@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket10(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(2);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(10);
    return true;
}

// The same for bucket 11.
// FUNCTION: 007cbad0 ?StartBucket11@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket11(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(2);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(11);
    return true;
}

// The same for bucket 13.
// FUNCTION: 007cbaf0 ?StartBucket13@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket13(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(3);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(13);
    return true;
}

// The same for bucket 14.
// FUNCTION: 007cbb10 ?StartBucket14@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket14(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(3);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(14);
    return true;
}

// The particles of the effects with very many of them come with this bucket.
// FUNCTION: 007cbb30 ?StartBucket15@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket15(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(3);
    PixelStorm::g_particleStore->Draw(snapshot, 0);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(15);
    return true;
}

// Bucket 19 goes into a target of its own, together with some of the particles. BeginDraw has found out whether there is anything to draw.
// FUNCTION: 007cbb70 ?StartBucket19@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket19(Elemental::Snapshot* snapshot, bool isEmpty)
{
    if (!((MultipassSnapshot*)snapshot)->m_unknown398)
        return false;
    g_renderTargetManager->SetTarget(snapshot, kBucket19Target, 1);
    PixelStorm::g_particleStore->Draw(snapshot, 1);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(19);
    return true;
}

// Bucket 22 only has the shaders of the settings file.
// FUNCTION: 007cbbb0 ?StartBucket22@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket22(Elemental::Snapshot* snapshot, bool isEmpty)
{
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(22);
    return true;
}

// Gives a step the numbers from the settings, with a place in the noise texture that is another one in each frame.
// FUNCTION: 007cbbc0 ?AddTonemapValues@MultipassSnapshot@sr@@AAEXABUTonemapSettings@Elemental@@AAVParameterScope@4@PBUScreen@RenderTargetManager@4@@Z
void MultipassSnapshot::AddTonemapValues(const Elemental::TonemapSettings& settings, Elemental::ParameterScope& scope,
                                         const Elemental::RenderTargetManager::Screen* target)
{
    UpdateGlowOffsets(1.0f);
    scope.AddVectors(this, kGlowOffsets, &m_glowOffsets, -1);
    scope.AddVector3(this, kUnknown1AB, settings.m_unknownCC);
    float a = settings.m_unknown110.y - settings.m_unknown110.x < g_hundredth ? g_hundredth : settings.m_unknown110.y - settings.m_unknown110.x;
    float b = settings.m_unknown118.y - settings.m_unknown118.x < g_hundredth ? g_hundredth : settings.m_unknown118.y - settings.m_unknown118.x;
    Vec4 rangeA(settings.m_unknown110.x, 1.0f / a, 0.0f, settings.m_unknown120);
    Vec4 rangeB(settings.m_unknown118.x, 1.0f / b, 0.0f, settings.m_unknown124);
    Vec4 color(settings.m_unknown13C, settings.m_unknown140, settings.m_unknown144, 0.0f);
    scope.AddVector4(this, kRangeA, rangeA);
    scope.AddVector4(this, kRangeB, rangeB);
    scope.AddVector4(this, kUnknown1AE, color);
    Elemental::BaseTexture* texture = settings.m_texture.Get();
    SetTexture(texture, kBlurTexture);
    Vec4 noise;
    if (target && texture)
    {
        float scale = settings.m_unknown134;
        noise.x = target->backBufferWidth / (scale * texture->m_width);
        noise.y = target->backBufferHeight / (scale * texture->m_height);
    }
    else
    {
        noise.x = 0.0f;
        noise.y = 0.0f;
    }
    noise.z = NextRandom() * settings.m_unknown134;
    noise.w = NextRandom() * settings.m_unknown134;
    float width = (float)target->backBufferWidth;
    noise.z = floorf(width * noise.z) / width;
    float height = (float)target->backBufferHeight;
    noise.w = floorf(height * noise.w) / height;
    scope.AddVector4(this, kNoisePlace, noise);
}

// FUNCTION: 007cc000 ??1MultipassSnapshot@sr@@UAE@XZ
MultipassSnapshot::~MultipassSnapshot() {}

// Bucket 1 begins the picture: it chooses the first target.
// FUNCTION: 007cc200 ?StartBucket1@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket1(Elemental::Snapshot* snapshot, bool isEmpty)
{
    g_renderTargetManager->SetTarget(snapshot, kFirstTarget, 1);
    DirectX::g_rasterizer->Vf4C(3);
    ((MultipassSnapshot*)snapshot)->DrawEffectShaders(1);
    return true;
}

// Draws over the whole picture with the fog shader of the settings file, if there is one.
// FUNCTION: 007cc7c0 ?DrawFog@MultipassSnapshot@sr@@AAEXXZ
void MultipassSnapshot::DrawFog()
{
    Elemental::ShaderBall* shaderBall = GetConfig()->GetShader15C();
    if (shaderBall)
    {
        m_fog.m_shaderBall = shaderBall;
        m_fog.m_target = kFogTarget;
        DrawScreenPass(&m_fog);
    }
}

// Not in the menus.
// FUNCTION: 007cc880 ?DrawFinish@MultipassSnapshot@sr@@AAEXXZ
void MultipassSnapshot::DrawFinish()
{
    Elemental::ShaderBall* shaderBall = GetConfig()->GetShader150();
    if (!shaderBall)
        return;
    if (g_application && (g_application->GetState() == &srApplication::s_shellState || g_application->GetState() == &srApplication::s_mpShellState))
        return;
    m_finish.m_shaderBall = shaderBall;
    m_finish.m_target = kScreen;
    DrawScreenPass(&m_finish);
}

// Blurs what is needed for the light and finds out whether bucket 19 has anything to draw.
// FUNCTION: 007cc8e0 ?BeginDraw@MultipassSnapshot@sr@@UAEXXZ
void MultipassSnapshot::BeginDraw()
{
    if (HasLightDisplay() && m_unknown2AC > 0)
        DrawFourTapBlur();
    m_unknown398 = false;
    const Array<Elemental::DrawBucket*>& buckets = m_buckets;
    Elemental::DrawBucket* bucket = buckets[19];
    if (!bucket)
        return;
    bool isEmpty = bucket->IsEmpty();
    if (!g_hasUnknown430CC && g_shaderDetail == 0)
    {
        bool hasParticles = PixelStorm::g_particleStore->HasParticles(1);
        m_unknown398 = !isEmpty || hasParticles;
        return;
    }
    m_unknown398 = false;
}

// Bucket 2 makes the second blur and then goes back to the target of the world. Its own commands are not drawn.
// FUNCTION: 007cc970 ?StartBucket2@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket2(Elemental::Snapshot* snapshot, bool isEmpty)
{
    ((MultipassSnapshot*)snapshot)->DrawSevenTapBlur();
    Elemental::RenderTargetManager* targets = g_renderTargetManager;
    const Elemental::RenderTargetManager::Screen* target = targets->GetScreen(kWorld);
    if (targets->GetTarget() != 1)
    {
        if (target->unknown04)
            g_renderTargetManager->SetTarget(snapshot, kWorld, 1);
    }
    return false;
}

// Bucket 20 is the work on the finished picture: the colors, then fog and glow.
// FUNCTION: 007cc9c0 ?StartBucket20@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket20(Elemental::Snapshot* snapshot, bool isEmpty)
{
    Elemental::RenderTargetManager* targets = g_renderTargetManager;
    DirectX::g_rasterizer->Vf4C(4);
    g_postProcess->Draw(snapshot);
    if (g_hasUnknown42F98)
    {
        if (g_shaderDetail == 0)
        {
            targets->SetTarget(snapshot, kFogTarget, 2);
            ((MultipassSnapshot*)snapshot)->DrawFog();
            ((MultipassSnapshot*)snapshot)->DrawGlow();
            return false;
        }
    }
    else if (g_shaderDetail == 0)
    {
        targets->SetTarget(snapshot, kFogTarget, 1);
    }
    return false;
}

// The finished picture goes to the screen.
// FUNCTION: 007cca60 ?StartBucket21@MultipassSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool MultipassSnapshot::StartBucket21(Elemental::Snapshot* snapshot, bool isEmpty)
{
    DirectX::g_rasterizer->Vf4C(4);
    if (g_renderTargetManager->GetScreen(kWorld)->unknown04)
    {
        g_renderTargetManager->SetTarget(snapshot, kScreen, 1);
        ((MultipassSnapshot*)snapshot)->DrawFinish();
    }
    return false;
}

// FUNCTION: 007ccaa0 ??0MultipassSnapshot@sr@@QAE@HHHHHH@Z
MultipassSnapshot::MultipassSnapshot(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5, int numNumbers)
    : PixelStormSnapshot(unknown1, unknown2, unknown3, unknown4, unknown5, numNumbers)
{
    for (int i = 0; i <= kLastBucket; ++i)
        m_bucketFunctions[i] = Elemental::SkipBucket;
    m_bucketFunctions[1] = StartBucket1;
    m_bucketFunctions[2] = StartBucket2;
    m_bucketFunctions[3] = StartBucket3;
    m_bucketFunctions[4] = StartBucket4;
    m_bucketFunctions[5] = StartBucket5;
    m_bucketFunctions[6] = StartBucket6;
    m_bucketFunctions[7] = StartBucket7;
    m_bucketFunctions[8] = StartBucket8;
    m_bucketFunctions[9] = StartBucket9;
    m_bucketFunctions[10] = StartBucket10;
    m_bucketFunctions[11] = StartBucket11;
    m_bucketFunctions[13] = StartBucket13;
    m_bucketFunctions[14] = StartBucket14;
    m_bucketFunctions[15] = StartBucket15;
    m_bucketFunctions[16] = Elemental::DrawBucketAnyway;
    m_bucketFunctions[17] = Elemental::DrawBucketAnyway;
    m_bucketFunctions[18] = StartBucket18;
    m_bucketFunctions[19] = StartBucket19;
    m_bucketFunctions[20] = StartBucket20;
    m_bucketFunctions[21] = StartBucket21;
    m_bucketFunctions[22] = StartBucket22;
    m_bucketFunctions[24] = StartBucket24;
    m_buckets[1]->SetOrder(Elemental::DrawBucket::kNearToFar);
    m_buckets[6]->SetOrder(Elemental::DrawBucket::kUnsorted);
    m_buckets[10]->SetOrder(Elemental::DrawBucket::kUnsorted);
    m_buckets[11]->SetOrder(Elemental::DrawBucket::kFarToNear);
    m_buckets[15]->SetOrder(Elemental::DrawBucket::kUnsorted);
    m_hasEffectShaders = false;
    m_effectShaders.SetSizeReadBack(Elemental::g_numPassKinds);
    for (int i = 0; i < m_effectShaders.GetSize(); ++i)
        m_effectShaders[i] = 0;
    m_unknown398 = true;
}
}

// INLINE: 007cc670 ??_GMultipassSnapshot@sr@@UAEPAXI@Z
// INLINE: 007cbfb0 ??0ScreenPass@sr@@QAE@XZ
