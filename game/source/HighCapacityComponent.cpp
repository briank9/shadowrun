// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityComponent.cpp - the name is ours, the exe does not give the original one away.
// Holds the particles of an effect with very many of them. The functions are at 0x006b3bd0-0x006b594c in the exe.
// Not here: the empty 0x006b3bf0, and 0x006b3fc0-0x006b3fe2, which return one argument or nothing; 0x006b3ff0, 0x006b40d0 and 0x006b5320, small
// parts of Array for a type that is not known.
#include "HighCapacity.h"
#include "ElementalElement.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HighCapacityEmitter.h"
#include "ParticleStore.h"
#include "RandomFloat.h"
#include "Transform.h"
#include <xmmintrin.h>

extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* to, unsigned size, const void* from, unsigned count);

namespace PixelStorm
{
NodeClassData* HighCapacityComponent::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3f1d4

// FUNCTION: 006b3bd0 ?UnregisterClass@HighCapacityComponent@PixelStorm@@SAXXZ
void HighCapacityComponent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006b3c00 ?Load@HighCapacityComponent@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HighCapacityComponent::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 006b3c10 ?Save@HighCapacityComponent@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HighCapacityComponent::Save(IO::Stream*, ErrorList*) {}

// FUNCTION: 006b3c20 ?DrawStep@HighCapacityComponent@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void HighCapacityComponent::DrawStep(Elemental::Snapshot*, Elemental::DrawCommand*, int) {}

// FUNCTION: 006b3c50 ??4HighCapacityParticle@PixelStorm@@QAEAAU01@ABU01@@Z
HighCapacityParticle& HighCapacityParticle::operator=(const HighCapacityParticle& other)
{
    m_position = other.m_position;
    m_velocity = other.m_velocity;
    m_startTime = other.m_startTime;
    m_lifetime = other.m_lifetime;
    m_startSize = other.m_startSize;
    m_sizeChange = other.m_sizeChange;
    m_color.m_parts[0] = other.m_color.m_parts[0];
    m_color.m_parts[1] = other.m_color.m_parts[1];
    m_color.m_parts[2] = other.m_color.m_parts[2];
    m_color.m_parts[3] = other.m_color.m_parts[3];
    m_random = other.m_random;
    return *this;
}

// Gives the particles back to the store and ends at once.
// FUNCTION: 006b3cc0 ?KillAll@HighCapacityComponent@PixelStorm@@UAEXXZ
void HighCapacityComponent::KillAll()
{
    if (m_flags & kHasEnd)
        g_particleStore->Remove(this);
    unsigned short count = m_numParticles;
    m_flags &= ~kHasEnd;
    m_repeats = false;
    m_first = count;
    m_last = count;
    m_numAlive = 0;
}

// FUNCTION: 006b3d10 ?Draw@HighCapacityComponent@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void HighCapacityComponent::Draw(Elemental::Snapshot*, Elemental::ParameterScope*) {}

// Gets it ready for the particles of the renderer. The renderer gives itself.
// FUNCTION: 006b3d20 ?Init@HighCapacityComponent@PixelStorm@@QAEXPAVBakedModule@2@H@Z
void HighCapacityComponent::Init(BakedModule* module, int)
{
    m_renderer = dynamic_cast<HighCapacityRenderer*>(module);
    float random = RandomFloat();
    HighCapacityRenderer* renderer = m_renderer;
    __declspec(align(16)) float delay = (renderer->m_delay.high - renderer->m_delay.low) * random + renderer->m_delay.low;
    m_delay = delay;
    if (delay > 0.0f)
        m_hasStarted = false;
    else
        m_hasStarted = true;
    m_waited = 0.0f;
    m_duration = renderer->m_duration;
    m_startAmount = renderer->m_startAmount;
    m_amount = renderer->m_amount;
    if (module->DoesRepeat())
    {
        m_flags |= kEmits;
        m_repeats = true;
    }
    else
    {
        m_flags &= ~kEmits;
        m_repeats = false;
    }
    m_amountDue = 0.0f;
    m_emitterAge = 0.0f;
    m_numAlive = 0;
    m_startTime = -1.0;
    m_place.SetIdentity();
    m_lastPlace.SetIdentity();
    m_numParticles = m_renderer->GetNumParticles();
    m_acceleration = (const Vec4&)m_renderer->m_acceleration;
    m_color = (const Vec4&)m_renderer->m_color;
    m_numColors = (float)m_renderer->m_numColors;
    m_colors = (unsigned*)m_renderer->m_colors;
}

// Starts the emitter from the beginning, with the particles that come at once.
// FUNCTION: 006b41d0 ?Start@HighCapacityComponent@PixelStorm@@UAEXH@Z
void HighCapacityComponent::Start(int step)
{
    if (!((unsigned char)m_flags & kHasEnd) || m_startTime == -1.0)
        m_startTime = g_gameClock->GetExactTime();
    m_flags |= kHasEnd;
    if (m_renderer->m_isRare)
    {
        float chance = (NextEffectRandom() & 0xffffff) * g_effectRandomScale;
        if (chance < m_startAmount)
            m_amountDue = 1.0f;
    }
    else
    {
        float factor = 1.0f;
        if (m_renderer->m_dependsOnDistance)
            factor = m_renderer->m_distanceFactor * g_particleStore->GetDetail() + m_renderer->m_amountNear;
        m_amountDue += m_startAmount * factor;
    }
    m_emitterAgeStep = 1.0f / m_duration;
    m_emitterAge = 0.0f;
    m_values[kValueAge] = 0.0f;
    if (!m_nextFree)
        m_nextFree = m_particles;
    m_lastPlace = m_place * *((const ComponentStep*)step)->m_place;
}

// FUNCTION: 006b54e0 ??0HighCapacityComponent@PixelStorm@@QAE@PAVClassData@@@Z
HighCapacityComponent::HighCapacityComponent(ClassData* classData) : BakedComponent(classData)
{
    m_particles = 0;
    m_states = 0;
    m_object = 0;
    m_lastPoint = 0;
    m_newestNumber = 0;
    m_hasStartPlace = false;
    m_nextFree = 0;
    m_oldest = 0;
    m_delay = 0.0f;
}

// FUNCTION: 006b5580 ??1HighCapacityComponent@PixelStorm@@UAE@XZ
// FUNCTION: 006b5820 ??_GHighCapacityComponent@PixelStorm@@UAEPAXI@Z
HighCapacityComponent::~HighCapacityComponent()
{
    g_particleStore->Remove(this);
    m_pointObjects.SetCountByReference(0);
    m_pointValues.SetCount(0);
    m_object = 0;
}

// FUNCTION: 006b57f0 ?Create@HighCapacityComponent@PixelStorm@@SAPAV12@W4HandlePool@@@Z
HighCapacityComponent* HighCapacityComponent::Create(HandlePool pool) { return new (pool) HighCapacityComponent(s_class); }

// FUNCTION: 006b5850 ?RegisterClass@HighCapacityComponent@PixelStorm@@SAXXZ
void HighCapacityComponent::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityComponent", BakedComponent::s_class, kClassGroupPixelStorm, 161, 11, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// How far the particles get. The last numbers are not used here.
struct ParticleReach
{
    // The same as Quaternion, but it may stand anywhere.
    struct Rotation
    {
        Rotation& operator=(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }

        float x, y, z, w;
    };

    Vec3     m_reach;                                                  // +0x00
    Vec3     m_middle;                                                 // +0x0c
    float    m_unknown18;                                              // +0x18
    Rotation m_rotation;                                               // +0x1c
    float    m_unknown2C[4];                                           // +0x2c
};

static __forceinline void CopyNumbers(Vec3& to, const Vec3& from)
{
    float* d = &to.x;
    const float* s = &from.x;
    *d++ = *s++;
    *d++ = *s++;
    *d = *s;
}

static __forceinline void Prefetch(char*& ahead, char* end)
{
    if (ahead < end)
    {
        _mm_prefetch(ahead, _MM_HINT_T0);
        ahead += 128;
    }
}

// Lets the particles grow older and makes new ones in the places of those that are gone. Ribbons have two particles for each piece, and
// a piece begins where the one before ends. Returns whether the component goes on.
// FUNCTION: 006b4740 ?Update@HighCapacityComponent@PixelStorm@@UAE_NH@Z
bool HighCapacityComponent::Update(int unknown)
{
    ComponentStep* step = (ComponentStep*)unknown;
    if (!HasEnd())
        return false;
    Matrix4x3 place = m_effect->GetWorldPlace();
    ParticleReach bounds;
    bounds.m_middle = place.position;
    bounds.m_rotation = Transform::NoRotation();
    m_renderer->m_emitter.Get()->GetReach(bounds.m_reach, m_renderer);
    const float radius = bounds.m_reach.Length();
    (ParticleReach::Rotation&)m_effectBounds.m_rotation = (const Quaternion&)bounds.m_rotation;
    m_effectBounds.m_halfSize = bounds.m_reach;
    ((ParticleBounds&)m_effectBounds).m_ball = ParticleBounds::Ball(bounds.m_middle, radius);
    if (!m_renderer->m_numColors || !m_renderer->m_colors)
        return HasEnd();
    memcpy_s(m_values, sizeof(m_values), step->m_values, sizeof(m_values));
    m_values[kValueAge] = m_emitterAge;
    m_values[kValuePhase] = m_emitterPhase;
    step->m_time = float(g_gameClock->GetExactTime() - m_startTime);
    m_startTime = g_gameClock->GetExactTime();
    if (!m_hasStarted)
    {
        float waited = step->m_time + m_waited;
        m_waited = waited;
        if (waited < m_delay)
        {
            m_numAlive = 1;
            return HasEnd();
        }
        m_hasStarted = true;
    }
    m_color = (const Vec4&)m_renderer->m_color;
    if (step->m_values[11] > 0.5f)
    {
        m_color.x = m_renderer->m_colorScaleA.r * m_color.x;
        m_color.y = m_renderer->m_colorScaleA.g * m_color.y;
        m_color.z = m_renderer->m_colorScaleA.b * m_color.z;
        m_color.w = m_renderer->m_colorScaleA.a * m_color.w;
    }
    else if (step->m_values[13] > 0.5f)
    {
        m_color.x = m_renderer->m_colorScaleB.r * m_color.x;
        m_color.y = m_renderer->m_colorScaleB.g * m_color.y;
        m_color.z = m_renderer->m_colorScaleB.b * m_color.z;
        m_color.w = m_renderer->m_colorScaleB.a * m_color.w;
    }
    float factor = 1.0f;
    if (m_renderer->m_dependsOnDistance)
        factor = m_renderer->m_distanceFactor * g_particleStore->GetDetail() + m_renderer->m_amountNear;
    m_amountDue = m_amount * step->m_time * factor + m_amountDue;
    if (m_renderer->m_kind == HighCapacityRenderer::kKindRibbon && m_amountDue > 1.0f)
        m_amountDue = 1.0f;
    if (m_emitterAge >= 1.0f)
        m_amountDue = 0.0f;
    struct { char* m_ahead; float m_now; } first;
    first.m_now = float(g_gameClock->GetExactTime());
    int numNew = TakeParticles();
    struct { char* m_end; int m_isAnyAlive; HighCapacityEmitter* m_emitter; Vec3 m_lastPosition; } second;
    second.m_isAnyAlive = 0;
    m_object = step->m_object;
    {
        NodeReference<HighCapacityComponent> self(this);
        m_newestNumber = 0;
        if (m_particles)
        {
            HighCapacityParticle* particle = m_particles;
            HighCapacityParticleState* state = m_states;
            second.m_end = (char*)(particle + m_numParticles);
            _mm_prefetch((char*)particle, _MM_HINT_T0);
            _mm_prefetch((char*)state, _MM_HINT_T0);
            first.m_ahead = (char*)particle + 128;
            char* statesEnd = (char*)(state + m_numParticles);
            char* statesAhead = (char*)state + 128;
            if (m_renderer->m_kind == HighCapacityRenderer::kKindRibbon)
            {
                second.m_lastPosition = Vec3(0, 0, 0);
                for (int i = 0; i < m_numParticles; particle += 2, state += 2, i += 2)
                {
                    Prefetch(first.m_ahead, second.m_end);
                    Prefetch(statesAhead, statesEnd);
                    float seconds = first.m_now - particle->m_startTime;
                    float age = state->m_inverseLifetime * seconds;
                    if (age > 1.0f)
                    {
                        if (state->m_isAlive)
                        {
                            m_oldest = particle + 2;
                            state->m_isAlive = false;
                        }
                        second.m_emitter = m_renderer->m_emitter.Get();
                        if (numNew && (particle == m_nextFree || m_newest == m_nextFree))
                        {
                            second.m_emitter->StartParticle(&place, first.m_now, m_renderer, particle, state, (const EffectObject&)m_object, self);
                            int random = NextEffectRandom();
                            state->m_firstColor = random % (m_renderer->m_numRows - 1) * m_renderer->m_numColors;
                            particle->m_random = RandomEffectFloat();
                            --numNew;
                            if (!m_hasStartPlace)
                            {
                                m_hasStartPlace = true;
                                m_startPlace = particle->m_position;
                            }
                            if (i == m_numParticles - 2)
                            {
                                *m_particles = *particle;
                                m_nextFree = m_particles + 2;
                            }
                            else
                                m_nextFree = particle;
                        }
                    }
                    else
                    {
                        if (state->m_firstColor > (m_renderer->m_numRows - 1) * m_renderer->m_numColors)
                            state->m_firstColor = 0;
                        second.m_isAnyAlive = 1;
                        const unsigned& color = m_colors[state->m_firstColor + int(m_numColors * age)];
                        *(unsigned*)&particle->m_color = color;
                        m_newestNumber = i - 2;
                        state->m_isAlive = true;
                        m_newest = particle;
                    }
                    particle->m_velocity = second.m_lastPosition;
                    HighCapacityParticle& other = particle[1];
                    CopyNumbers(other.m_velocity, second.m_lastPosition);
                    *(unsigned*)&other.m_color = *(unsigned*)&particle->m_color;
                    second.m_lastPosition = particle->m_position;
                }
            }
            else
            {
                for (int i = 0; i < m_numParticles; ++i, ++particle, ++state)
                {
                    Prefetch(first.m_ahead, second.m_end);
                    Prefetch(statesAhead, statesEnd);
                    float seconds = first.m_now - particle->m_startTime;
                    float age = state->m_inverseLifetime * seconds;
                    if (age > 1.0f)
                    {
                        second.m_emitter = m_renderer->m_emitter.Get();
                        if (numNew)
                        {
                            second.m_emitter->StartParticle(&place, first.m_now, m_renderer, particle, state, (const EffectObject&)m_object, self);
                            int random = NextEffectRandom();
                            state->m_firstColor = random % (m_renderer->m_numRows - 1) * m_renderer->m_numColors;
                            particle->m_random = RandomEffectFloat();
                            --numNew;
                        }
                    }
                    else
                    {
                        if (state->m_firstColor > (m_renderer->m_numRows - 1) * m_renderer->m_numColors)
                            state->m_firstColor = 0;
                        second.m_isAnyAlive = 1;
                        const unsigned& color = m_colors[state->m_firstColor + int(m_numColors * age)];
                        *(unsigned*)&particle->m_color = color;
                    }
                }
            }
        }
    }
    m_numAlive = (short)second.m_isAnyAlive;
    m_emitterAge = m_emitterAgeStep * step->m_time + m_emitterAge;
    if (m_emitterAge >= 1.0f)
    {
        m_emitterAge = 1.0f;
        if (IsLooping())
            Start(unknown);
        else if (IsFinished())
            KillAll();
    }
    return HasEnd();
}
}
// INLINE: 006b4010 ?Get@?$NodeReference@VHighCapacityEmitter@PixelStorm@@@@QBEPAVHighCapacityEmitter@PixelStorm@@XZ
// INLINE: 006b40e0 ?Resize@?$Array@M@@QAEXHH@Z
// INLINE: 006b4190 ??1?$ArrayList@V?$ObjectHandle@VEntity@Adept@@@@@@QAE@XZ
// INLINE: 006b41b0 ??1?$ArrayList@H@@QAE@XZ
// INLINE: 006b5260 ?SetCount@?$ArrayList@M@@QAEXH@Z
// INLINE: 006b5330 ?ResizeByReference@?$Array@V?$ObjectHandle@VEntity@Adept@@@@@@QAEXHH@Z
// INLINE: 006b53e0 ??0?$ArrayList@V?$ObjectHandle@VEntity@Adept@@@@@@QAE@XZ
// INLINE: 006b53f0 ?SetCountByReference@?$ArrayList@V?$ObjectHandle@VEntity@Adept@@@@@@QAEXH@Z
// INLINE: 006b54d0 ??0?$ArrayList@H@@QAE@XZ
