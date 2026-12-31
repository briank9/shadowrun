// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TubeComponent.cpp - the name is ours, the exe does not give the original one away.
// Particles that hang together as a tube or a ribbon. The settings are in the renderer, so there is nothing to load or to save.
#include "ComponentKinds.h"
#include "ElementalMode.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "PixelStormSnapshot.h"
#include "TubeRenderers.h"

extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* to, unsigned size, const void* from, unsigned count);

// INLINE: 006acb40 ?GetByCall@?$NodeReference@VTubeRenderer@PixelStorm@@@@QBEPAVTubeRenderer@PixelStorm@@XZ
template <class T> T* NodeReference<T>::GetByCall() const { return (T*)FindObject(m_value); }

namespace PixelStorm
{
NodeClassData* TubeComponent::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4016c

// FUNCTION: 006c6650 ?UnregisterClass@TubeComponent@PixelStorm@@SAXXZ
void TubeComponent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006c66b0 ?Load@TubeComponent@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TubeComponent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 006c66c0 ?Save@TubeComponent@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TubeComponent::Save(IO::Stream* stream, ErrorList* errors) {}

// INLINE: 006c66a0 ??1TubeComponent@PixelStorm@@UAE@XZ
// INLINE: 006c6710 ??_GTubeComponent@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006c66d0 ?Create@TubeComponent@PixelStorm@@SAPAXW4HandlePool@@@Z
void* TubeComponent::Create(HandlePool pool) { return new (pool) TubeComponent(s_class); }

// FUNCTION: 006c6740 ?RegisterClass@TubeComponent@PixelStorm@@SAXXZ
void TubeComponent::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::TubeComponent", Component::s_class, kClassGroupPixelStorm, 31, 11, s_versions, Create);
}

// Copies the particles that live into the snapshot, and the place of the effect behind them as the last one.
// FUNCTION: 006c6840 ?Draw@TubeComponent@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void TubeComponent::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer)
{
    for (int i = 0; i < m_children.GetCount(); ++i)
    {
        Component* child = (Component*)FindObject(m_children[i].m_value);
        if (child)
            child->Draw(snapshot, outer);
    }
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
    if (!shaderBall->AddTextures(snapshot, outer))
        return;
    scope->EnsureSorted(snapshot);
    Elemental::Shader* shader = mode->ChooseShader(snapshot, scope);
    int bucket = shader->GetBucket(0);
    int room = m_numAlive + 1;
    int first = ((PixelStormSnapshot*)snapshot)->ReserveNumbers(m_particleSize, room);
    if (first < 0)
        return;
    Elemental::DrawCommand* command = snapshot->AddDrawCommand(scope, this, shaderBall, shader, bucket);
    if (!command)
        return;
    int count = 0;
    unsigned i = m_first;
    float* particle = GetParticleByCall(i);
    float* out = ((PixelStormSnapshot*)snapshot)->GetNumbers(first);
    for (;;)
    {
        if (particle[1] > 0.0f)
        {
            memcpy_s(out, (room - count) * m_particleSize * sizeof(float), particle, m_particleSize * sizeof(float));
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
            particle = Particles() + m_firstParticle;
        }
    }
    memcpy_s(out, (room - count) * m_particleSize * sizeof(float), Particles() + m_firstParticle, m_particleSize * sizeof(float));
    Particle* last = (Particle*)out;
    (Matrix4x3&)last->m_rotation = m_effect->GetWorldPlace();
    last->m_age = ((NodeReference<TubeRenderer>&)m_renderer).GetByCall()->AddsPlaceOfEffect() ? m_emitterAge : 0.0f;
    last->m_phase = m_emitterPhase;
    last->m_ageStep = 1.0f;
    command->AddInt(snapshot, kFirstNumber, first);
    command->AddInt(snapshot, kNumDrawnParticles, count + 1);
    command->EnsureSorted(snapshot);
}
}
