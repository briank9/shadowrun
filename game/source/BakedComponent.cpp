// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BakedComponent.cpp - the name is ours, the exe does not give the original one away.
// The part of an effect in the world whose particles a prepared resource describes. The functions are at 0x006ba030-0x006ba779 in
// the exe. Not here: the empty 0x006ba060.
#include "BakedComponent.h"
#include "ElementalMode.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ErrorList.h"
#include "PixelStormSnapshot.h"

extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* to, unsigned size, const void* from, unsigned count);
extern const float g_neverEnds;                                        // 0x00f3f06c  1000000

namespace PixelStorm
{
NodeClassData* BakedComponent::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3f878

// Lets it end after this time.
// FUNCTION: 006ba030 ?StopRepeating@BakedComponent@PixelStorm@@QAEXXZ
void BakedComponent::StopRepeating() { m_flags &= ~kEmits; }

// FUNCTION: 006ba040 ?UnregisterClass@BakedComponent@PixelStorm@@SAXXZ
void BakedComponent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006ba070 ?Load@BakedComponent@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BakedComponent::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 006ba080 ?Save@BakedComponent@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BakedComponent::Save(IO::Stream*, ErrorList*) {}

// Makes no new particles any more. Those that are there live on.
// FUNCTION: 006ba090 ?StopEmitting@BakedComponent@PixelStorm@@UAEXXZ
void BakedComponent::StopEmitting()
{
    float step = g_neverEnds;
    m_flags &= ~kEmits;
    m_emitterAgeStep = step;
}

// FUNCTION: 006ba0b0 ?IsFinished@BakedComponent@PixelStorm@@UAE_NXZ
bool BakedComponent::IsFinished()
{
    if (m_flags & kHasEnd)
    {
        if (m_emitterAge < 1.0f)
            return false;
    }
    return m_numAlive == 0;
}

// FUNCTION: 006ba0e0 ?AlwaysTrue@BakedComponent@PixelStorm@@QAE_NXZ
bool BakedComponent::AlwaysTrue() { return true; }

// FUNCTION: 006ba0f0 ?GetParticle@BakedComponent@PixelStorm@@QAEPAMH@Z
float* BakedComponent::GetParticle(int i) { return (float*)m_vertices.GetData() + ((unsigned)m_particleSize * i + m_firstParticle); }

// FUNCTION: 006ba140 ?RegisterClass@BakedComponent@PixelStorm@@SAXXZ
void BakedComponent::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::BakedComponent", Elemental::SortedPrimitive::s_class, kClassGroupPixelStorm, 136, 11,
                                s_versions, 0);
}

// FUNCTION: 006ba240 ??0BakedComponent@PixelStorm@@QAE@PAVClassData@@@Z
BakedComponent::BakedComponent(ClassData* classData) : Elemental::SortedPrimitive(classData) { memset(m_values, 0, sizeof(m_values)); }

// FUNCTION: 006ba280 ??1BakedComponent@PixelStorm@@UAE@XZ
// FUNCTION: 006ba4f0 ??_GBakedComponent@PixelStorm@@UAEPAXI@Z
BakedComponent::~BakedComponent() {}

// Copies the particles that live into the snapshot.
// FUNCTION: 006ba2f0 ?Draw@BakedComponent@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void BakedComponent::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer)
{
    if (m_numAlive == 0)
        return;
    Elemental::ShaderBall* shaderBall = m_shaderBall.Get();
    Elemental::Mode* mode = shaderBall->ChooseMode(snapshot, outer);
    if (!mode)
        return;
    Elemental::ParameterScope* scope = snapshot->NewScope(outer);
    if (!scope)
        return;
    if (!scope->AddEffectValues(snapshot, Elemental::kEffectValues, m_values))
        return;
    if (!shaderBall->AddTextures(snapshot, scope))
        return;
    scope->EnsureSorted(snapshot);
    Elemental::Shader* shader = mode->ChooseShader(snapshot, scope);
    int bucket = shader->GetBucket(0);
    int first = ((PixelStormSnapshot*)snapshot)->ReserveNumbers(m_particleSize, m_numAlive);
    if (first < 0)
        return;
    Elemental::DrawCommand* command = snapshot->AddDrawCommand(scope, this, shaderBall, shader, bucket);
    if (!command)
        return;
    int count = 0;
    unsigned i = m_first;
    float* particle = GetParticle(i);
    float* out = ((PixelStormSnapshot*)snapshot)->GetNumbers(first);
    for (;;)
    {
        if (particle[1] > 0.0f)
        {
            memcpy_s(out, (m_numAlive - count) * m_particleSize * sizeof(float), particle, m_particleSize * sizeof(float));
            count++;
            out += m_particleSize;
        }
        particle += m_particleSize;
        if (i == m_last)
            break;
        i++;
        if (i == m_numParticles)
        {
            i = 0;
            particle = (float*)m_vertices.GetData() + m_firstParticle;
        }
    }
    command->AddInt(snapshot, kFirstNumber, first);
    command->AddInt(snapshot, kNumDrawnParticles, count);
    command->EnsureSorted(snapshot);
}

// The same as Matrix4x3::SetIdentity; the exe keeps the 0 aligned here.
static __forceinline void SetIdentity(Matrix4x3& matrix)
{
    __declspec(align(16)) float zero = g_zero;
    float one = g_one;
    matrix[0][0] = one; matrix[0][1] = zero; matrix[0][2] = zero;
    matrix[1][0] = zero; matrix[1][1] = one; matrix[1][2] = zero;
    matrix[2][0] = zero; matrix[2][1] = zero; matrix[2][2] = one;
    matrix[3][0] = zero; matrix[3][1] = zero; matrix[3][2] = zero;
}

// Gets it ready for the particles of the module.
// FUNCTION: 006ba520 ?InitFromModule@BakedComponent@PixelStorm@@QAEXPBVBakedModule@2@H@Z
void BakedComponent::InitFromModule(const BakedModule* module, int)
{
    m_type = (Elemental::PrimitiveType)module->m_unknown48;
    m_effect = 0;
    m_vertexSize = module->m_vertexSize;
    m_unknownEC = module->m_unknown4D;
    m_height = module->m_unknown4E;
    m_numTextures = m_unknownEC * m_height;
    m_shaderBall.Assign(module->m_resource);
    m_module.Assign((Node*)module);
    m_numParticles = module->m_numParticles;
    m_numAlive = 0;
    m_flags = kHasEnd;
    if (module->m_numRepeats)
        m_flags |= kEmits;
    m_emitterAge = 0.0f;
    m_startTime = -1.0;
    SetIdentity(m_place);
    SetIdentity(m_lastPlace);
    m_first = m_last = m_numParticles;
    m_unknown136 = module->m_particleSize;
    m_particleSize = module->m_particleSize + m_unknown136;
    int size = (m_particleSize * m_numParticles + m_firstParticle) * 4;
    m_vertices.Resize(size);
}
}
