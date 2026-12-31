// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Component.cpp - the part of an effect in the world that holds, moves and draws the particles of one emitter, with the effects inside
// it. The name of the class, PixelStorm::Component, comes from the exe. The functions are at 0x006ac280-0x006b14c9 in the exe.
// Not here, because there is no matching clean text yet: Update 0x006af7e0, AddSubEffects 0x006ae9b0, Init 0x006add80, SetMerged 0x006ac770
// (the bounds around a ball), Bounds::SetUnion 0x006ac4f0 and 0x006ac3c0 (a place from two axes and a point).
#include "Component.h"
#include "ElementalMode.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalStyle.h"
#include "ElementalVertexDeclaration.h"
#include "EffectAllocator.h"
#include "Emitter.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "Physics.h"
#include "Particle.h"
#include "PixelStormSnapshot.h"
#include "RandomFloat.h"
#include "Renderer.h"
#include "Transform.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* to, unsigned size, const void* from, unsigned count);
extern const float g_neverEnds;                                        // 0x00f3f06c  1000000

namespace PixelStorm
{
NodeClassData* Component::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3efd8

// The components that are over, until they can be given back. Several threads add to the list.
typedef ArrayList<NodeReference<Component> > FinishedComponents;
FinishedComponents* g_finishedComponents;                              // 0x01941a34
char g_finishedComponentsLock[0x18];                                   // 0x01941a38  CRITICAL_SECTION

// FUNCTION: 006ac280 ?Load@Component@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Component::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 006ac290 ?Save@Component@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Component::Save(IO::Stream* stream, ErrorList* errors) {}

// Makes the place free: the phase is over, the lifetime below 0.
// FUNCTION: 006ac2a0 ?ClearParticle@Component@PixelStorm@@UAEXPAUParticle@2@@Z
void Component::ClearParticle(Particle* particle)
{
    float* values = (float*)particle;
    values[0] = 1.0f;
    values[1] = -1.0f;
}

// Marks the particle as free.
// FUNCTION: 006ac2c0 ?FinishParticle@Component@PixelStorm@@UAEXPAUParticle@2@@Z
void Component::FinishParticle(Particle* particle)
{
    float* values = (float*)particle;
    values[0] = 1.0f;
    values[1] = -1.0f;
}

// FUNCTION: 006ac2e0 ?AlwaysTrue@Component@PixelStorm@@QAE_NXZ
bool Component::AlwaysTrue() { return true; }

// FUNCTION: 006acdc0 ?GetParticleByCall@Component@PixelStorm@@QAEPAMH@Z
float* Component::GetParticleByCall(int i) { return (float*)m_vertices.GetData() + ((unsigned)m_particleSize * i + m_firstParticle); }

// Copies the particles that live into the snapshot, after those of the effects inside this one.
// FUNCTION: 006ace80 ?Draw@Component@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void Component::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer)
{
    for (int i = 0; i < m_children.GetCount(); ++i)
    {
        Component* child = m_children[i].Get();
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
    float* particle = GetParticleByCall(i);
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

// A vector that cl copies as a block. In the exe the order of the loads depends on that.
struct CameraAxis
{
    CameraAxis() {}
    CameraAxis(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline void Set(const CameraAxis& other) { x = other.x; y = other.y; z = other.z; }
    __forceinline void SetCross(CameraAxis a, CameraAxis b) { Set(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
    __forceinline void Normalize()
    {
        float scale = 1.0 / sqrtf(x * x + y * y + z * z);
        x = scale * x;
        y = scale * y;
        z = scale * z;
    }

    float x, y, z;
};
struct __declspec(align(16)) CameraPlace
{
    CameraPlace() {}
    CameraPlace(const CameraPlace& other)
    {
        axes[0].Set(other.axes[0]);
        axes[1].Set(other.axes[1]);
        axes[2].Set(other.axes[2]);
        position.Set(other.position);
    }

    CameraAxis axes[3];
    CameraAxis position;
};
inline const CameraAxis& CameraAxisOf(const Vec3& v) { return (const CameraAxis&)v; }

// A point of the world as seen from the camera, for one of the three directions. x is already negative.
static __forceinline float GetCameraPart(const CameraAxis& axis, float x, float y, float z) { return axis.x * x - axis.y * y - axis.z * z; }

// Draws those particles that Draw has copied, each by the renderer.
// FUNCTION: 006ad0f0 ?DrawStep@Component@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void Component::DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket)
{
    const CameraPlace& view = *(const CameraPlace*)command->GetView(snapshot);
    float x = -view.position.x;
    float y = view.position.y;
    float z = view.position.z;
    CameraAxis eye(GetCameraPart(view.axes[0], x, y, z), GetCameraPart(view.axes[1], x, y, z), GetCameraPart(view.axes[2], x, y, z));
    CameraPlace viewCopy(view);
    CameraAxis up(viewCopy.axes[0].y, viewCopy.axes[1].y, viewCopy.axes[2].y);

    Renderer* renderer = m_renderer.Get();
    int count;
    int* number;
    Elemental::Parameter* countParameter = command->Find(snapshot, kNumDrawnParticles);
    if (countParameter)
    {
        countParameter->GetAddress(snapshot, &number);
        count = *number;
    }
    else
        count = m_numAlive;

    Elemental::Style* style = command->m_shaderBall->m_style.Get();
    bool isNew;
    const Elemental::ShaderPass* pass = Elemental::StartPass(command, bucket, &isNew);
    DirectX::g_rasterizer->SetVertexLayout(style->m_vertexDeclaration.Get()->m_layout);
    void* memory;
    Elemental::StartTriangles(snapshot, isNew, command, pass, bucket, m_type, (unsigned short)(m_numVertices * (short)count), &memory,
                              m_vertexSize);
    if (!memory)
        return;
    char* place = (char*)memory;

    float* values;
    Elemental::Parameter* valuesParameter = command->GetOuter()->Find(snapshot, Elemental::kEffectValues);
    if (valuesParameter)
        valuesParameter->GetEffectValuesAddress(snapshot, &values);
    const float* effectValues = values;

    // The place of a particle that always faces the camera.
    CameraAxis forward = CameraAxisOf(snapshot->m_cameraPlace.z);
    CameraAxis back(forward.x * -1.0, forward.y * -1.0, forward.z * -1.0);
    CameraAxis cameraUp(0.0f, 1.0f, 0.0f);
    if (back.y > 0.95f || back.y < -0.95f)
    {
        cameraUp.x = 1.0f;
        cameraUp.y = 0.0f;
    }
    CameraAxis right;
    right.SetCross(back, cameraUp);
    cameraUp.SetCross(right, back);
    cameraUp.Normalize();
    CameraPlace facing;
    facing.axes[0].SetCross(cameraUp, back);
    facing.position.Set(CameraAxisOf(snapshot->m_cameraPlace.position));
    facing.axes[0].Normalize();
    facing.axes[1].Set(cameraUp);
    facing.axes[1].Normalize();
    facing.axes[2].SetCross(facing.axes[0], facing.axes[1]);

    int* first;
    Elemental::Parameter* firstParameter = command->Find(snapshot, kFirstNumber);
    if (firstParameter)
        firstParameter->GetAddress(snapshot, &first);
    float* particle = ((PixelStormSnapshot*)snapshot)->GetNumbers(*first);
    __declspec(align(16)) float ownValues[16];
    memcpy_s(ownValues, sizeof(ownValues), effectValues, sizeof(ownValues));
    for (int i = 0; i < count; ++i)
    {
        ownValues[0] = particle[0];
        ownValues[1] = particle[2];
        renderer->DrawParticleInPlace(this, ownValues, (const Vec3&)eye, (const Vec3&)up, (Particle*)particle, &place, (const Matrix4x3*)&facing);
        particle += m_particleSize;
    }
    Elemental::EndTriangles(command);
}

// Gives the particles back, those of the effects inside this one, too.
// FUNCTION: 006ad930 ?KillAll@Component@PixelStorm@@UAEXXZ
void Component::KillAll()
{
    Renderer* renderer = m_renderer.Get();
    Physics* physics = renderer->m_physics.Get();
    if (m_numAlive > 0)
    {
        unsigned short i = m_first;
        float* particle = Particles() + m_firstParticle + m_particleSize * i;
        FinishParticle((Particle*)particle);
        physics->KillParticle(this, (Particle*)particle);
        particle += m_particleSize;
        while (i != m_last)
        {
            if (++i == m_numParticles)
            {
                i = 0;
                particle = Particles() + m_firstParticle;
            }
            FinishParticle((Particle*)particle);
            physics->KillParticle(this, (Particle*)particle);
            particle += m_particleSize;
        }
    }
    m_first = m_numParticles;
    m_last = m_numParticles;
    m_numAlive = 0;
    Emitter* emitter = renderer->m_emitter.Get();
    emitter->ClearAmount(this);
    for (int i = 0; i < m_children.GetCount(); ++i)
    {
        Component* child = m_children[i].Get();
        if (child)
            child->KillAll();
    }
    m_flags &= ~kIsRunning;
}

// FUNCTION: 006adb50 ?IsFinished@Component@PixelStorm@@UAE_NXZ
bool Component::IsFinished()
{
    if ((m_flags & kIsRunning) != 0 && m_emitterAge < 1.0f)
        return false;
    for (int i = 0; i < m_children.GetCount(); i++)
    {
        if (m_children[i].Get())
            return false;
    }
    return m_numAlive == 0;
}

// FUNCTION: 006adce0 ??1Component@PixelStorm@@UAE@XZ
// FUNCTION: 006ae450 ??_GComponent@PixelStorm@@UAEPAXI@Z
Component::~Component() {}

// Makes no new particles any more, also in the effects inside this one. Those that are there live on.
// FUNCTION: 006ae1a0 ?StopEmitting@Component@PixelStorm@@UAEXXZ
void Component::StopEmitting()
{
    float step = g_neverEnds;
    m_flags &= ~kIsLooping;
    m_emitterAgeStep = step;
    m_nextSubEffect = *(void**)&m_renderer.Get()->m_subEffects.end();
    for (int i = 0; i < m_children.GetCount(); i++)
    {
        Component* child = m_children[i].Get();
        if (child)
            child->StopEmitting();
    }
}

// FUNCTION: 006ae3f0 ??0Component@PixelStorm@@QAE@PAVClassData@@@Z
Component::Component(ClassData* classData) : Elemental::SortedPrimitive(classData), m_nextSubEffect(0) { memset(m_values, 0, sizeof(m_values)); }

// FUNCTION: 006ae700 ?UnregisterClass@Component@PixelStorm@@SAXXZ
void Component::UnregisterClass()
{
    delete s_class;
    s_class = 0;
    EnterCriticalSection(g_finishedComponentsLock);
    delete g_finishedComponents;
    g_finishedComponents = 0;
    LeaveCriticalSection(g_finishedComponentsLock);
}

// FUNCTION: 006ae780 ?Create@Component@PixelStorm@@SAPAV12@W4HandlePool@@@Z
Component* Component::Create(HandlePool pool) { return new (pool) Component(s_class); }

// FUNCTION: 006af0a0 ?RegisterClass@Component@PixelStorm@@SAXXZ
void Component::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Component", Elemental::SortedPrimitive::s_class, kClassGroupPixelStorm, 30, 11, s_versions,
                                (NodeClassData::CreateFunction)Create);
    EnterCriticalSection(g_finishedComponentsLock);
    g_finishedComponents = new (g_effectHeapReference) FinishedComponents;
    LeaveCriticalSection(g_finishedComponentsLock);
}
// The numbers of a place as a table. In the exe the order of the loads depends on the way in which they are read.
struct StartTable
{
    __forceinline float operator()(int row, int column) const { return m[row][column]; }

    float m[4][3];
};
inline const StartTable& TableOf(const Matrix4x3& place) { return (const StartTable&)place; }
inline StartTable& TableOf(Matrix4x3& place) { return (StartTable&)place; }

// First a, then b.
static __forceinline void Combine(StartTable& out, const StartTable& a, const StartTable& b)
{
    out.m[0][0] = a(0, 0) * b.m[0][0] + a(0, 1) * b.m[1][0] + a(0, 2) * b.m[2][0];
    out.m[1][0] = a(1, 0) * b.m[0][0] + a(1, 1) * b.m[1][0] + a(1, 2) * b.m[2][0];
    out.m[2][0] = a(2, 0) * b.m[0][0] + a(2, 1) * b.m[1][0] + a(2, 2) * b.m[2][0];
    out.m[3][0] = a(3, 0) * b.m[0][0] + a(3, 1) * b.m[1][0] + a(3, 2) * b.m[2][0] + b.m[3][0];
    out.m[0][1] = a(0, 0) * b.m[0][1] + a(0, 1) * b.m[1][1] + a(0, 2) * b.m[2][1];
    out.m[1][1] = a(1, 0) * b.m[0][1] + a(1, 1) * b.m[1][1] + a(1, 2) * b.m[2][1];
    out.m[2][1] = a(2, 0) * b.m[0][1] + a(2, 1) * b.m[1][1] + a(2, 2) * b.m[2][1];
    out.m[3][1] = a(3, 0) * b.m[0][1] + a(3, 1) * b.m[1][1] + a(3, 2) * b.m[2][1] + b.m[3][1];
    out.m[0][2] = a(0, 0) * b.m[0][2] + a(0, 1) * b.m[1][2] + a(0, 2) * b.m[2][2];
    out.m[1][2] = a(1, 0) * b.m[0][2] + a(1, 1) * b.m[1][2] + a(1, 2) * b.m[2][2];
    out.m[2][2] = a(2, 0) * b.m[0][2] + a(2, 1) * b.m[1][2] + a(2, 2) * b.m[2][2];
    out.m[3][2] = a(3, 0) * b.m[0][2] + a(3, 1) * b.m[1][2] + a(3, 2) * b.m[2][2] + b.m[3][2];
}

// Starts the effect, or starts it again: it gets its lifetime and makes its first particles.
// FUNCTION: 006af200 ?Start@Component@PixelStorm@@UAEXH@Z
void Component::Start(int unknown)
{
    const ComponentStep& step = *(const ComponentStep*)unknown;
    if (!((unsigned char)m_flags & kIsRunning) || m_startTime == -1.0)
        m_startTime = g_gameClock->GetExactTime();
    m_flags |= kIsRunning;
    Renderer* renderer = m_renderer.Get();
    if (renderer->m_unknown57)
        m_flags |= kIsLooping;
    memcpy_s(m_values, sizeof(m_values), step.m_values, sizeof(m_values));
    m_emitterPhase = RandomFloat();
    m_values[1] = m_emitterPhase;
    m_emitterAge = 0.0f;
    float lifetime = renderer->m_unknown6C->Evaluate(m_values);
    if ((double)lifetime < 0.0001f)
    {
        m_emitterAgeStep = 1.0f;
        m_emitterAge = 1.0f;
        m_values[0] = 1.0f;
        return;
    }
    if (lifetime < 0.0333333f)
        lifetime = 0.0333333f;
    m_emitterAgeStep = 1.0f / lifetime;
    m_emitterAge = 0.0f;
    m_values[0] = 0.0f;
    Matrix4x3 place;
    Combine(TableOf(place), TableOf(m_place), TableOf(*step.m_place));
    m_lastPlace.x = place.x;
    m_lastPlace.y = place.y;
    m_lastPlace.z = place.z;
    m_lastPlace.position = place.position;
    const Renderer* sameRenderer = m_renderer.GetByCall();
    m_nextSubEffect = *(void**)&sameRenderer->m_subEffects.begin();
    AddSubEffects(step);
    renderer->m_emitter.GetByCall()->AddStartAmount(m_values, this, &step);
}
}

// Gives back the components that are over.
// FUNCTION: 006ae7b0 ?ReleaseTestedNodes@@YAXXZ
void ReleaseTestedNodes()
{
    using namespace PixelStorm;
    EnterCriticalSection(g_finishedComponentsLock);
    int count = g_finishedComponents->GetCount();
    if (count > 0)
    {
        for (int i = 0; i < count; i++)
        {
            if ((*g_finishedComponents)[i].Get())
                (*g_finishedComponents)[i].Clear();
        }
        g_finishedComponents->SetCount(0);
    }
    LeaveCriticalSection(g_finishedComponentsLock);
}

// Lists that the exe has a copy of.
// INSTANTIATE: template class Array<NodeReference<PixelStorm::Component> >;
// INSTANTIATE: template class ArrayList<NodeReference<PixelStorm::Component> >;
// INLINE: 006ae290 ?Resize@?$Array@V?$NodeReference@VComponent@PixelStorm@@@@@@QAEXHH@Z
// INLINE: 006ae480 ?SetCount@?$ArrayList@V?$NodeReference@VComponent@PixelStorm@@@@@@QAEXH@Z
// INLINE: 006ae5c0 ?Add@?$ArrayList@V?$NodeReference@VComponent@PixelStorm@@@@@@QAEHABV?$NodeReference@VComponent@PixelStorm@@@@@Z
