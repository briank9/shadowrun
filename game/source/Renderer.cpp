// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Renderer.cpp - the name is ours, the exe does not give the original one away.
// The base class of what draws particles, and the effects inside effects. The functions are at 0x006d7fe0-0x006dad1c in the exe.
// Not here: 0x006d8bf0 GetReferenceByName, the exe frees the name in another way (as in BakedModule, 0x006b9290).
#include "Renderer.h"
#include "ColorFunction.h"
#include "Component.h"
#include "Emitter.h"
#include "ErrorList.h"
#include "Physics.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Renderer::s_class;
NodeClassData* SubEffect::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7 }; // 0x00f40c30

// FUNCTION: 006d7fe0 ?UnregisterClass@Renderer@PixelStorm@@SAXXZ
void Renderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The usual component; the other kinds of renderers make their own.
// FUNCTION: 006d8010 ?CreateComponent@Renderer@PixelStorm@@UAEPAVComponent@2@H@Z
Component* Renderer::CreateComponent(int unknown)
{
    Component* component = Component::Create((HandlePool)4);
    component->Init(this, unknown);
    return component;
}

// FUNCTION: 006d8040 ?InitParticle@Renderer@PixelStorm@@UAEXPAMPAVComponent@2@0PBUComponentStep@2@@Z
void Renderer::InitParticle(float* values, Component* component, float* own, const ComponentStep* step) {}

// FUNCTION: 006d8050 ?UpdateParticle@Renderer@PixelStorm@@UAEXPBMPAVComponent@2@PAUParticle@2@HPBUMatrix4x3@@H@Z
void Renderer::UpdateParticle(const float* values, Component* component, Particle* particle, int unknown, const Matrix4x3* place, int unknown2) {}

// FUNCTION: 006d8060 ?WriteParticle@Renderer@PixelStorm@@UAEXPAVComponent@2@PBMPAUParticle@2@PAPADPBUMatrix4x3@@@Z
void Renderer::WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix) {}

// The numbers of the corner points of one drawing step have 16 bits.
// FUNCTION: 006d8940 ?SetMaxParticles@Renderer@PixelStorm@@QAEXG@Z
void Renderer::SetMaxParticles(unsigned short count)
{
    unsigned short numVertices = (unsigned short)(m_numParts * m_verticesPerPart);
    m_maxParticles = count;
    if (numVertices > 0)
    {
        unsigned short limit = (unsigned short)(0xffff / numVertices);
        m_maxParticles = count > limit ? limit : count;
    }
}

// The angles of a particle at a point of its life.
// FUNCTION: 006d8b00 ?GetRotation@Renderer@PixelStorm@@UAE?AUAngles@@PBM@Z
Angles Renderer::GetRotation(const float* values)
{
    Angles angles = Angles::Zero();
    Physics* physics = GetPhysics();
    if (physics->GetYaw()->HasCurves())
        angles.yaw = physics->GetYaw()->Evaluate(values);
    if (physics->GetPitch()->HasCurves())
        angles.pitch = physics->GetPitch()->Evaluate(values);
    if (physics->GetRoll()->HasCurves())
        angles.roll = physics->GetRoll()->Evaluate(values);
    return angles;
}

// FUNCTION: 006d8e10 ?Save@Renderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Renderer::Save(IO::Stream* stream, ErrorList* errors)
{
    Module::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int count = m_subEffects.size();
    SubEffects::iterator i = m_subEffects.begin();
    stream->WriteBytes(&count, sizeof(count));
    while (i != m_subEffects.end())
    {
        SubEffect* subEffect = *i;
        ++i;
        subEffect->SaveWithLength(stream, errors);
    }
    stream->WriteBytes(&m_shaderBallId, sizeof(m_shaderBallId));
    stream->WriteBytes(&m_primitiveType, 4)->WriteBytes(&m_vertexSize, 1);
    stream->WriteBytes(&m_facesCamera, 1)->WriteBytes(&m_facesCameraUpright, 1)->WriteBytes(&m_turnsWithEffect, 1)->WriteBytes(&m_staysInFrontOfEffect, 1);
    stream->WriteBytes(&m_unknown57, 1)->WriteBytes(&m_unknown58, 1);
    stream->WriteBytes(&m_maxParticles, 2);
    m_unknown6C->SaveWithLength(stream, errors);
    m_phaseMinimum->SaveWithLength(stream, errors);
    m_phaseMaximum->SaveWithLength(stream, errors);
    m_lifetime->SaveWithLength(stream, errors);
    m_size->SaveWithLength(stream, errors);
    m_color->SaveWithLength(stream, errors);
    Physics* physics = m_physics.GetByCall();
    physics->SaveWithLength(stream, errors);
    Emitter* emitter = m_emitter.GetByCall();
    emitter->SaveWithLength(stream, errors);
}

// Draws the particle where it is, without another place to start from.
// FUNCTION: 006da1f0 ?DrawParticle@Renderer@PixelStorm@@UAEXPAVComponent@2@PBMABUVec3@@2PAUParticle@2@PAPAD@Z
void Renderer::DrawParticle(Component* component, const float* values, const Vec3& eye, const Vec3& up, Particle* particle, char** place)
{
    DrawParticleInPlace(component, values, eye, up, particle, place, 0);
}

// FUNCTION: 006da360 ??0Renderer@PixelStorm@@QAE@PAVClassData@@@Z
Renderer::Renderer(ClassData* classData)
    : Module(classData), m_color(0), m_unknown6C(0), m_phaseMinimum(0), m_phaseMaximum(0), m_lifetime(0), m_size(0)
{
    m_shaderBall = 0;
}

// FUNCTION: 006da3f0 ??1Renderer@PixelStorm@@UAE@XZ
// FUNCTION: 006da690 ??_GRenderer@PixelStorm@@UAEPAXI@Z
Renderer::~Renderer()
{
    for (SubEffects::iterator i = m_subEffects.begin(); i != m_subEffects.end();)
    {
        (*i)->Release();
        i = m_subEffects.erase(i);
    }
    m_unknown6C->Release();
    m_phaseMinimum->Release();
    m_phaseMaximum->Release();
    m_lifetime->Release();
    m_size->Release();
    m_color->Release();
}

// FUNCTION: 006da510 ?Create@Renderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Renderer::Create(HandlePool pool) { return new (pool) Renderer(s_class); }

// FUNCTION: 006da590 ?RegisterClass@Renderer@PixelStorm@@SAXXZ
void Renderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Renderer", Module::s_class, kClassGroupPixelStorm, 17, 7, s_versions, Create);
}

// ORIGINAL BUG: the base class gets the key of this class, all other classes work out one of its own for it.
// FUNCTION: 006da6c0 ?Load@Renderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Renderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Module::Load(stream, key, errors);
    if (errors->HasErrors())
        return;
    unsigned count;
    stream->ReadBytes(&count, sizeof(count));
    while (count-- > 0)
        m_subEffects.push_back((SubEffect*)CreateFromStream(stream, errors, (HandlePool)4, SubEffect::s_class));
    stream->ReadBytes(&m_shaderBallId, sizeof(m_shaderBallId));
    if (m_shaderBallId != g_noResource)
        m_shaderBall = IO::GetCachable(m_shaderBallId, errors);
    stream->ReadBytes(&m_primitiveType, 4)->ReadBytes(&m_vertexSize, 1);
    stream->ReadBytes(&m_facesCamera, 1)->ReadBytes(&m_facesCameraUpright, 1);
    if (!key.IsFromVersion(6))
        m_turnsWithEffect = false;
    else
        stream->ReadBytes(&m_turnsWithEffect, 1);
    if (!key.IsFromVersion(7))
        m_staysInFrontOfEffect = false;
    else
        stream->ReadBytes(&m_staysInFrontOfEffect, 1);
    stream->ReadBytes(&m_unknown57, 1)->ReadBytes(&m_unknown58, 1);
    stream->ReadBytes(&m_maxParticles, 2);
    m_numOwnValues = 0;
    m_unknown6C = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_phaseMinimum = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_phaseMaximum = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_lifetime = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_size = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_color = (ColorFunction*)Pixy::CreateFromStream(stream, errors, ColorFunction::s_class);
    if (errors->HasErrors())
        return;
    m_physics.Assign((Node*)CreateFromStream(stream, errors, (HandlePool)4, Physics::s_class));
    m_emitter.Assign((Node*)CreateFromStream(stream, errors, (HandlePool)4, Emitter::s_class));
}

// Keeps the list sorted. Nothing in the exe calls it.
// FUNCTION: 006da930 ?AddSubEffect@Renderer@PixelStorm@@QAEXPAVSubEffect@2@@Z
void Renderer::AddSubEffect(SubEffect* subEffect)
{
    for (SubEffects::iterator i = m_subEffects.begin(); i != m_subEffects.end(); ++i)
    {
        if ((*i)->m_key > subEffect->m_key)
        {
            m_subEffects.insert(i, 1, subEffect);
            return;
        }
    }
    m_subEffects.push_back(subEffect);
}

static const unsigned short s_subEffectVersions[] = { 0, 1, 2 };       // 0x00f40ce0

// FUNCTION: 006da9b0 ?UnregisterClass@SubEffect@PixelStorm@@SAXXZ
void SubEffect::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006daa10 ??1SubEffect@PixelStorm@@UAE@XZ
// FUNCTION: 006dab40 ??_GSubEffect@PixelStorm@@UAEPAXI@Z
SubEffect::~SubEffect() { m_function->Release(); }

// FUNCTION: 006daa80 ?Save@SubEffect@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SubEffect::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_key, 4)->WriteBytes(&m_place, sizeof(m_place))->WriteBytes(&m_unknown14, 4)->WriteBytes(&m_unknown18, 4);
    m_function->SaveWithLength(stream, errors);
    Renderer* renderer = m_renderer.GetByCall();
    renderer->SaveWithLength(stream, errors);
}

// FUNCTION: 006dab00 ?Create@SubEffect@PixelStorm@@SAPAXW4HandlePool@@@Z
void* SubEffect::Create(HandlePool pool) { return new (pool) SubEffect(s_class); }

// FUNCTION: 006dab70 ?Load@SubEffect@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SubEffect::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_key, 4);
    stream->ReadBytes(&m_place, sizeof(m_place))->ReadBytes(&m_unknown14, 4)->ReadBytes(&m_unknown18, 4);
    m_function = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_renderer.Assign((Node*)CreateFromStream(stream, errors, (HandlePool)4, Renderer::s_class));
}

// FUNCTION: 006dac20 ?RegisterClass@SubEffect@PixelStorm@@SAXXZ
void SubEffect::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::SubEffect", Node::s_class, kClassGroupPixelStorm, 35, 2, s_subEffectVersions, Create);
}
}
// INLINE: 006d8080 ?_Prevnode@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@2@PAU342@@Z
// INLINE: 006d80c0 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@@Z
// INLINE: 006d8100 ?destroy@?$HeapAllocator@PAU_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@@Z
// INLINE: 006d8110 ??F?$_Const_iterator@$0A@@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@QAEAAV012@XZ
// A copy of the function of the allocator.
// INLINE: 006d8120 ?max_size@?$HeapAllocator@PAVSubEffect@PixelStorm@@@@QBEIXZ
// INLINE: 006d89e0 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@I@Z
// INLINE: 006d89f0 ??E?$_Iterator@$0A@@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@QAE?AV012@H@Z
// INLINE: 006d8a00 ?clear@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@QAEXXZ
// INLINE: 006d8a40 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@ABQAU234@@Z
// INLINE: 006d8a60 ??F?$_Iterator@$0A@@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@QAEAAV012@XZ
// INLINE: 006d8a70 ?max_size@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@QBEIXZ
// A copy of the function of the allocator.
// INLINE: 006d8a90 ?construct@?$HeapAllocator@PAVSubEffect@PixelStorm@@@@QAEXPAPAVSubEffect@PixelStorm@@ABQAV23@@Z
// INLINE: 006d8c70 ?erase@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 006d8d00 ?_Tidy@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@IAEXXZ
// INLINE: 006d8d20 ?_Incsize@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@IAEXI@Z
// INLINE: 006d8dc0 ?allocate@?$EffectAllocator@U_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@I@Z
// INLINE: 006da120 ?_Buynode@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@IAEPAU_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@2@XZ
// INLINE: 006da180 ?_Buynode@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@IAEPAU_Node@?$_List_nod@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@2@PAU342@0ABQAVSubEffect@PixelStorm@@@Z
// INLINE: 006da220 ??0?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@QAE@XZ
// INLINE: 006da240 ??1?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@QAE@XZ
// INLINE: 006da260 ?_Insert@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVSubEffect@PixelStorm@@@Z
// INLINE: 006da2a0 ?_Insert_n@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@IAEXV?$_Iterator@$0A@@12@IABQAVSubEffect@PixelStorm@@@Z
// INLINE: 006da540 ?push_back@?$list@PAVSubEffect@PixelStorm@@V?$EffectAllocator@PAVSubEffect@PixelStorm@@@@@std@@QAEXABQAVSubEffect@PixelStorm@@@Z
// INLINE: 006da9e0 ??0SubEffect@PixelStorm@@QAE@PAVClassData@@@Z
