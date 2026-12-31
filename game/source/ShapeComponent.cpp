// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShapeComponent.cpp - the name is ours, the exe does not give the original one away.
// Particles that are 3D shapes. The settings are in the renderer, so there is nothing to load or to save.
#include "ComponentKinds.h"
#include "ElementalSnapshot.h"
#include "RendererKinds.h"

extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* to, unsigned size, const void* from, unsigned count);

// INLINE: 006c40d0 ?GetByCall@?$NodeReference@VShapeRenderer@PixelStorm@@@@QBEPAVShapeRenderer@PixelStorm@@XZ
template <class T> T* NodeReference<T>::GetByCall() const { return (T*)FindObject(m_value); }

namespace PixelStorm
{
NodeClassData* ShapeComponent::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3ffe4

// FUNCTION: 006c3f90 ?UnregisterClass@ShapeComponent@PixelStorm@@SAXXZ
void ShapeComponent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006c3ff0 ?Load@ShapeComponent@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ShapeComponent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 006c4000 ?Save@ShapeComponent@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ShapeComponent::Save(IO::Stream* stream, ErrorList* errors) {}

// INLINE: 006c3fe0 ??1ShapeComponent@PixelStorm@@UAE@XZ
// INLINE: 006c4090 ??_GShapeComponent@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006c4050 ?Create@ShapeComponent@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ShapeComponent::Create(HandlePool pool) { return new (pool) ShapeComponent(s_class); }

// FUNCTION: 006c4120 ?RegisterClass@ShapeComponent@PixelStorm@@SAXXZ
void ShapeComponent::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ShapeComponent", Component::s_class, kClassGroupPixelStorm, 39, 11, s_versions, Create);
}

// FUNCTION: 006c4010 ?DrawStep@ShapeComponent@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void ShapeComponent::DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket) {}

// Draws the shapes of all particles that live.
// FUNCTION: 006c4220 ?Draw@ShapeComponent@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void ShapeComponent::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    if (m_numAlive == 0)
        return;
    Matrix4x3 place;
    scope->GetPlaceSeenFromCamera(&place, snapshot);
    Vec3 eye, up;
    eye.x = -place.position.x * place.x.x - place.position.y * place.x.y - place.position.z * place.x.z;
    eye.y = -place.position.x * place.y.x - place.position.y * place.y.y - place.position.z * place.y.z;
    eye.z = -place.position.x * place.z.x - place.position.y * place.z.y - place.position.z * place.z.z;
    up.x = place.x.y;
    up.y = place.y.y;
    up.z = place.z.y;
    unsigned short i = m_first;
    ShapeRenderer* renderer = ((NodeReference<ShapeRenderer>&)m_renderer).GetByCall();
    float* particle = &Particles()[i * m_particleSize + m_firstParticle];
    float values[16];
    memcpy_s(values, sizeof(values), m_values, sizeof(values));
    for (;;)
    {
        if (particle[1] > 0.0f)
        {
            values[kValueAge] = particle[0];
            values[kValuePhase] = particle[2];
            renderer->DrawTurnedShape(snapshot, this, values, eye, up, (Particle*)particle, scope);
        }
        particle += m_particleSize;
        if (i == m_last)
            return;
        i++;
        if (i == m_numParticles)
        {
            i = 0;
            particle = &Particles()[i * m_particleSize + m_firstParticle];
        }
    }
}
}
