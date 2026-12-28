// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityRenderer.cpp - the name is ours, the exe does not give the original one away.
// Draws very many simple particles. The functions are at 0x006b5960-0x006b6760 in the exe.
// Not here: the empty 0x006b5980, and 0x006b59e0, 0x006b59f0 and 0x006b5d70, copies of small functions of headers.
#include "HighCapacity.h"
#include "ClassData.h"
#include "ElementalRenderTargets.h"
#include "ErrorList.h"
#include "HighCapacityEmitter.h"
#include "Stream.h"

namespace PixelStorm
{
extern void* g_colorTableHeap;                                         // 0x01941a14

// Gives the components room for their particles. Only what is used here.
class ParticleStore
{
public:
    void Add(HighCapacityComponent* component);                        // 0x006b3800
};
extern ParticleStore* g_particleStore;                                 // 0x01941a58

NodeClassData* HighCapacityRenderer::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };// 0x00f3f2b4

// FUNCTION: 006b5960 ?UnregisterClass@HighCapacityRenderer@PixelStorm@@SAXXZ
void HighCapacityRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Makes the part of the running effect that holds the particles.
// FUNCTION: 006b5990 ?CreateComponent@HighCapacityRenderer@PixelStorm@@UAEPAXH@Z
void* HighCapacityRenderer::CreateComponent(int unknown)
{
    HighCapacityComponent* component = HighCapacityComponent::Create((HandlePool)4);
    component->Init(this, unknown);
    g_particleStore->Add(component);
    return component;
}

// FUNCTION: 006b59c0 ?Vf12@HighCapacityRenderer@PixelStorm@@UAEXHHHH@Z
void HighCapacityRenderer::Vf12(int, int, int, int) {}

// FUNCTION: 006b59d0 ?Vf13@HighCapacityRenderer@PixelStorm@@UAEXHHHHHH@Z
void HighCapacityRenderer::Vf13(int, int, int, int, int, int) {}

// The table of colours is written with the first and the third byte exchanged, but Load reads the bytes in the order of the file.
// FUNCTION: 006b5a00 ?Save@HighCapacityRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HighCapacityRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    BakedModule::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_unknownD4, 4)->WriteBytes(&m_startAmount, 4)->WriteBytes(&m_amount, 4)->WriteBytes(&m_acceleration.x, 4)
            ->WriteBytes(&m_acceleration.y, 4)->WriteBytes(&m_acceleration.z, 4)->WriteBytes(&m_lifetime.low, 4)->WriteBytes(&m_lifetime.high, 4)
            ->WriteBytes(&m_startSize.low, 4)->WriteBytes(&m_startSize.high, 4)->WriteBytes(&m_endSize.low, 4)->WriteBytes(&m_endSize.high, 4)
            ->WriteBytes(&m_color.r, 4)->WriteBytes(&m_color.g, 4)->WriteBytes(&m_color.b, 4)->WriteBytes(&m_color.a, 4);
        stream->WriteBytes(&m_numColors, 4)->WriteBytes(&m_numRows, 4);
        for (int i = 0; i < m_numRows * m_numColors * 4; i += 4)
        {
            unsigned char* part = m_colors + i + 2;
            IO::Stream* next = stream->WriteBytes(part, 1);
            part = m_colors + i + 1;
            next = next->WriteBytes(part, 1);
            part = m_colors + i;
            next = next->WriteBytes(part, 1);
            part = m_colors + i + 3;
            next->WriteBytes(part, 1);
        }
        m_emitter.Get()->SaveWithLength(stream, errors);
        stream->WriteBytes(&m_unknown12C, 4);
        stream->WriteBytes(&m_isLocal, 1);
        stream->WriteBytes(&m_colorScaleA.r, 4)->WriteBytes(&m_colorScaleA.g, 4)->WriteBytes(&m_colorScaleA.b, 4)->WriteBytes(&m_colorScaleA.a, 4)
            ->WriteBytes(&m_colorScaleB.r, 4)->WriteBytes(&m_colorScaleB.g, 4)->WriteBytes(&m_colorScaleB.b, 4)->WriteBytes(&m_colorScaleB.a, 4);
        stream->WriteBytes(&m_delay.low, 4)->WriteBytes(&m_delay.high, 4);
        stream->WriteBytes(&m_inheritedSpeed, 4);
        stream->WriteBytes(&m_kind, 4)->WriteBytes(&m_unknownC0[0], 4)->WriteBytes(&m_unknownC0[1], 4);
        stream->WriteBytes(&m_amountNear, 4);
    }
}

// Reads the settings, brings the sizes to the width of the screen and works out how many particles there can be at the same time.
// FUNCTION: 006b5d90 ?Load@HighCapacityRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HighCapacityRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    // ORIGINAL BUG: hands on the key without turning it into the one of the base class, unlike the other classes. It does no harm as
    // long as the base classes have only one version.
    BakedModule::Load(stream, key, errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_unknownD4, 4)->ReadBytes(&m_startAmount, 4)->ReadBytes(&m_amount, 4);
    if (!key.IsFromVersion(2))
    {
        float unused;
        for (int i = 0; i < 12; ++i)
            stream->ReadBytes(&unused, 4);
    }
    stream->ReadBytes(&m_acceleration.x, 4)->ReadBytes(&m_acceleration.y, 4)->ReadBytes(&m_acceleration.z, 4)->ReadBytes(&m_lifetime.low, 4)
        ->ReadBytes(&m_lifetime.high, 4)->ReadBytes(&m_startSize.low, 4)->ReadBytes(&m_startSize.high, 4)->ReadBytes(&m_endSize.low, 4)
        ->ReadBytes(&m_endSize.high, 4)->ReadBytes(&m_color.r, 4)->ReadBytes(&m_color.g, 4)->ReadBytes(&m_color.b, 4)
        ->ReadBytes(&m_color.a, 4);
    if (m_startAmount < 1.0f && m_startAmount > 0.0f)
        m_isRare = true;
    float scale = (float)g_renderTargetManager->GetScreenWidth() / 1280.0;
    m_startSize.low *= scale;
    m_startSize.high *= scale;
    m_endSize.low *= scale;
    m_endSize.high *= scale;
    stream->ReadBytes(&m_numColors, 4)->ReadBytes(&m_numRows, 4);
    m_colors = (unsigned char*)Mem_AllocWithTlsHeap(m_numRows * m_numColors * 4, g_colorTableHeap);
    for (int i = 0; i < m_numRows * m_numColors * 4; ++i)
        stream->ReadBytes(m_colors + i, 1);
    m_emitter = (HighCapacityEmitter*)CreateFromStream(stream, errors, (HandlePool)4, HighCapacityEmitter::s_class);
    if (key.IsFromVersion(3))
        stream->ReadBytes(&m_unknown12C, 4);
    if (key.IsFromVersion(4))
        stream->ReadBytes(&m_isLocal, 1);
    if (key.IsFromVersion(5))
        stream->ReadBytes(&m_colorScaleA.r, 4)->ReadBytes(&m_colorScaleA.g, 4)->ReadBytes(&m_colorScaleA.b, 4)->ReadBytes(&m_colorScaleA.a, 4)
            ->ReadBytes(&m_colorScaleB.r, 4)->ReadBytes(&m_colorScaleB.g, 4)->ReadBytes(&m_colorScaleB.b, 4)->ReadBytes(&m_colorScaleB.a, 4);
    if (key.IsFromVersion(6))
        stream->ReadBytes(&m_delay.low, 4)->ReadBytes(&m_delay.high, 4);
    if (key.IsFromVersion(7))
        stream->ReadBytes(&m_inheritedSpeed, 4);
    else
        m_inheritedSpeed = 0.0f;
    if (key.IsFromVersion(8))
    {
        stream->ReadBytes(&m_kind, 4);
        stream->ReadBytes(&m_unknownC0[0], 4)->ReadBytes(&m_unknownC0[1], 4);
    }
    if (key.IsFromVersion(9))
    {
        stream->ReadBytes(&m_amountNear, 4);
        if (m_amountNear < 1.0f)
        {
            m_distanceFactor = 1.0 - m_amountNear;
            m_dependsOnDistance = true;
        }
        else
        {
            m_dependsOnDistance = false;
        }
    }
    unsigned count = (unsigned)((m_startAmount + m_amount + m_startAmount * m_numRepeats) * m_lifetime.high + 3.0);
    if (m_kind == kKindRibbon)
    {
        m_numParticlesPerPiece = 5;
        count *= 2;
    }
    m_numParticles = count;
}

// Creates the settings of an effect with very many particles with standard values.
// FUNCTION: 006b6290 ??0HighCapacityRenderer@PixelStorm@@QAE@PAVClassData@@@Z
HighCapacityRenderer::HighCapacityRenderer(ClassData* classData) : BakedModule(classData)
{
    m_resource.Clear();
    m_colors = 0;
    m_numColors = 0;
    m_numRows = 0;
    m_dependsOnDistance = true;
    m_numParticlesPerPiece = 1;
    m_numParticles = 1;
    m_unknown12C = 0;
    m_kind = 2;
    m_distanceFactor = m_amountNear = 0.5f;
    m_unknownC0[0] = 1.0f;
    m_unknownC0[1] = 1.0f;
    m_inheritedSpeed = 1.0f;
    m_color.r = 1.0f;
    m_color.g = 1.0f;
    m_color.b = 1.0f;
    m_color.a = 1.0f;
    m_colorScaleA.r = 1.0f;
    m_colorScaleA.g = 1.0f;
    m_colorScaleA.b = 1.0f;
    m_colorScaleA.a = 1.0f;
    m_colorScaleB.r = 1.0f;
    m_colorScaleB.g = 1.0f;
    m_colorScaleB.b = 1.0f;
    m_colorScaleB.a = 1.0f;
    m_unknownD4 = 1.0f;
    m_startAmount = 20.0f;
    m_amount = 10.0f;
    m_delay.low = 0.0f;
    m_delay.high = 0.0f;
    m_unknownE8[0] = 1.0f;
    m_unknownE8[1] = 1.0f;
    m_unknownE8[2] = 1.0f;
    m_unknownFC[0] = -1.0f;
    m_unknownFC[1] = 1.0f;
    m_unknownFC[2] = 0.0f;
    m_unknownFC[3] = 10.0f;
    m_unknownFC[4] = -1.0f;
    m_acceleration.y = -9.81f;
    m_unknownFC[5] = 1.0f;
    m_lifetime.low = 1.0f;
    m_lifetime.high = 10.0f;
    m_startSize.low = 5.0f;
    m_startSize.high = 10.0f;
    m_endSize.low = 20.0f;
    m_endSize.high = 50.0f;
    m_isLocal = false;
    m_isRare = false;
}

// Destroys the settings of an effect with very many particles.
// FUNCTION: 006b6510 ??1HighCapacityRenderer@PixelStorm@@UAE@XZ
// FUNCTION: 006b6740 ??_GHighCapacityRenderer@PixelStorm@@UAEPAXI@Z
HighCapacityRenderer::~HighCapacityRenderer()
{
    if (m_colors)
        Mem_FreeOrRelease(m_colors, g_colorTableHeap);
    m_resource.Clear();
}

// FUNCTION: 006b6610 ?Create@HighCapacityRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* HighCapacityRenderer::Create(HandlePool pool) { return new (pool) HighCapacityRenderer(s_class); }

// FUNCTION: 006b6640 ?RegisterClass@HighCapacityRenderer@PixelStorm@@SAXXZ
void HighCapacityRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityRenderer", BakedModule::s_class, kClassGroupPixelStorm, 158, 9, s_versions, Create);
}
}
