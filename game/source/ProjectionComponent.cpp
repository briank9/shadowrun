// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ProjectionComponent.cpp - the name is ours, the exe does not give the original one away.
// Pictures that are thrown onto the world. The settings are in the renderer, so there is nothing to load or to save.
#include "ComponentKinds.h"
#include "DirectXRasterizer.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalStyle.h"
#include "PixelStormSnapshot.h"
#include "Renderer.h"

namespace PixelStorm
{
NodeClassData* ProjectionComponent::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3fe50

// FUNCTION: 006c3680 ?UnregisterClass@ProjectionComponent@PixelStorm@@SAXXZ
void ProjectionComponent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006c36e0 ?Load@ProjectionComponent@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ProjectionComponent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 006c36f0 ?Save@ProjectionComponent@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ProjectionComponent::Save(IO::Stream* stream, ErrorList* errors) {}

// INLINE: 006c36d0 ??1ProjectionComponent@PixelStorm@@UAE@XZ
// INLINE: 006c3750 ??_GProjectionComponent@PixelStorm@@UAEPAXI@Z
// FUNCTION: 006c3710 ?Create@ProjectionComponent@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ProjectionComponent::Create(HandlePool pool) { return new (pool) ProjectionComponent(s_class); }

// FUNCTION: 006c37b0 ?RegisterClass@ProjectionComponent@PixelStorm@@SAXXZ
void ProjectionComponent::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ProjectionComponent", Component::s_class, kClassGroupPixelStorm, 124, 11, s_versions, Create);
}

// The same as for the base class.
// FUNCTION: 006c3700 ?Update@ProjectionComponent@PixelStorm@@UAE_NH@Z
bool ProjectionComponent::Update(int unknown) { return Component::Update(unknown); }

// The place of the viewer as the particles see it: the last row of the matrix, turned back.
static __forceinline float TurnBack(const Vec3& axis, float minusX, float y, float z) { return axis.x * minusX - axis.y * y - axis.z * z; }

__forceinline void ProjectionComponent::DrawOwnParticles(Elemental::DrawCommand* command, Renderer* renderer, float* values, const Vec3& eye,
                                                         const Vec3& up, char*& place)
{
    unsigned i = m_first;
    float* particle = Particles() + (m_particleSize * i + m_firstParticle);
    for (;;)
    {
        if (particle[1] > 0.0f)
        {
            values[kValueAge] = particle[0];
            values[kValuePhase] = particle[2];
            renderer->DrawParticle(this, values, eye, up, (Particle*)particle, &place);
        }
        particle += m_particleSize;
        if (i == m_last)
            break;
        if (++i == m_numParticles)
        {
            i = 0;
            particle = Particles() + m_firstParticle;
        }
    }
    Elemental::EndTriangles(command);
}

// Writes the corner points of the particles into the memory of the graphics card. The particles are those that Draw of another
// component has put into the snapshot, and without such ones the own ones.
// FUNCTION: 006c38b0 ?DrawStep@ProjectionComponent@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void ProjectionComponent::DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket)
{
    float* found;                                                      // ORIGINAL BUG: not set when there are none
    Elemental::Parameter* parameter = command->GetOuter()->Find(snapshot, Elemental::kEffectValues);
    if (parameter)
        parameter->GetEffectValuesAddress(snapshot, &found);
    float* values = found;
    const Matrix4x3* viewPlace = command->GetView(snapshot);
    const Matrix4x3& view = *viewPlace;
    float minusX = -view.position.x;
    Vec3 eye(TurnBack(view.x, minusX, view.position.y, view.position.z), TurnBack(view.y, minusX, view.position.y, view.position.z),
             TurnBack(view.z, minusX, view.position.y, view.position.z));
    Matrix4x3 copy(view);
    Vec3 up;
    up.x = copy.x.y;
    up.y = copy.y.y;
    up.z = copy.z.y;
    Elemental::Style* style = command->m_shaderBall->m_style.Get();
    const int& givenBucket = bucket;                                   // a second name: cl reads it anew each time, as in the exe
    bool isNew;
    const Elemental::ShaderPass* pass = Elemental::StartPass(command, givenBucket, &isNew);
    DirectX::g_rasterizer->SetVertexLayout(style->m_vertexDeclaration.Get()->m_layout);
    void* memory;
    Elemental::StartTriangles(snapshot, isNew, command, pass, givenBucket, m_type, (unsigned short)(m_numAlive * m_numVertices), &memory, m_vertexSize);
    if (!memory)
        return;
    char* place = (char*)memory;
    Renderer* renderer = GetRendererReference().GetByCall();
    Elemental::Parameter* firstParameter = command->Find(snapshot, kFirstNumber);
    if (firstParameter)
    {
        struct { int* count; int* first; } numbers;                    // ORIGINAL BUG: count is not set when there is no such value
        firstParameter->GetAddress(snapshot, &numbers.first);
        Elemental::Parameter* countParameter = command->Find(snapshot, kNumDrawnParticles);
        int count;
        if (!countParameter)
        {
            count = *numbers.count;
        }
        else
        {
            countParameter->GetAddress(snapshot, &numbers.count);
            count = *numbers.count;
        }
        float* particle = ((PixelStormSnapshot*)snapshot)->GetNumbers(*numbers.first);
        for (int i = 0; i < count; ++i)
        {
            values[kValueAge] = particle[0];
            values[kValuePhase] = particle[2];
            renderer->DrawParticle(this, values, eye, up, (Particle*)particle, &place);
            particle += m_particleSize;
        }
        Elemental::EndTriangles(command);
    }
    else
    {
        DrawOwnParticles(command, renderer, values, eye, up, place);
    }
}
}
