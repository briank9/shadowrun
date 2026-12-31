// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LightRenderer.cpp - the name is ours, the exe does not give the original one away.
// Particles that are lights. The functions are at 0x006c7820-0x006c7dca in the exe.
#include "RendererKinds.h"
#include "ColorFunction.h"
#include "ComponentKinds.h"
#include "ElementalLight.h"
#include "ElementalLightManager.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* LightRenderer::s_class;

static const unsigned short s_versions[] = { 0, 8 };                  // 0x00f402c4

// FUNCTION: 006c7820 ?UnregisterClass@LightRenderer@PixelStorm@@SAXXZ
void LightRenderer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006c7930 ?Create@LightRenderer@PixelStorm@@SAPAXW4HandlePool@@@Z
void* LightRenderer::Create(HandlePool pool) { return new (pool) LightRenderer(s_class); }

// FUNCTION: 006c79b0 ?RegisterClass@LightRenderer@PixelStorm@@SAXXZ
void LightRenderer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::LightRenderer", Renderer::s_class, kClassGroupPixelStorm, 45, 8, s_versions, Create);
}

// FUNCTION: 006c7890 ??1LightRenderer@PixelStorm@@UAE@XZ
// FUNCTION: 006c7980 ??_GLightRenderer@PixelStorm@@UAEPAXI@Z
LightRenderer::~LightRenderer()
{
    m_strength->Release();
}

// FUNCTION: 006c7ab0 ?Load@LightRenderer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LightRenderer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Renderer::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_numOwnValues = 4;
    m_vertexSize = 0;
    m_primitiveType = 4;                                               // D3DPT_TRIANGLELIST, but it draws nothing
    m_verticesPerPart = 0;
    m_numParts = 0;
    stream->ReadBytes(&m_isPoint, 1);
    m_strength = (Function*)Pixy::CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    if (key.IsFromVersion(8))
        stream->ReadBytes(&m_importance, 4);
}

// FUNCTION: 006c7b60 ?Save@LightRenderer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LightRenderer::Save(IO::Stream* stream, ErrorList* errors)
{
    Renderer::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_isPoint, 1);
    m_strength->SaveWithLength(stream, errors);
    stream->WriteBytes(&m_importance, 4);
}

// A light needs a component of its own.
// FUNCTION: 006c7900 ?CreateComponent@LightRenderer@PixelStorm@@UAEPAVComponent@2@H@Z
Component* LightRenderer::CreateComponent(int unknown)
{
    LightComponent* component = (LightComponent*)LightComponent::Create((HandlePool)4);
    component->Init(this, unknown);
    return component;
}

// Makes a light for the particle and keeps its handle. ORIGINAL BUG: it thinks of the case that there is no light left, but goes on to use
// it all the same.
// FUNCTION: 006c7bc0 ?InitParticle@LightRenderer@PixelStorm@@UAEXPAMPAVComponent@2@0PBUComponentStep@2@@Z
void LightRenderer::InitParticle(float* values, Component* component, float* own, const ComponentStep* step)
{
    Renderer::InitParticle(values, component, own, step);
    int kind = m_isPoint ? Elemental::Light::kPoint : Elemental::Light::kUnknown6;
    Elemental::Light* light = g_lightManager->AddLightOfKind(kind);
    if (light)
        *(unsigned*)own = light->GetHandle();
    else
        *(unsigned*)own = 0;
    light->SetImportance(m_importance);
    light->SetFlags(Elemental::Light::kFlagOn);
    light->SetLocalPlace(component->GetEffect()->GetWorldPlace());
    light->UpdatePlaces(0xffffffff);
}

// Gives the light the colour, the size and the place of the particle.
// FUNCTION: 006c7c60 ?UpdateParticle@LightRenderer@PixelStorm@@UAEXPBMPAVComponent@2@PAUParticle@2@HPBUMatrix4x3@@H@Z
void LightRenderer::UpdateParticle(const float* values, Component* component, Particle* particle, int unknown, const Matrix4x3* place, int unknown2)
{
    Renderer::UpdateParticle(values, component, particle, unknown, place, unknown2);
    Elemental::Light* light = (Elemental::Light*)FindObject(((unsigned*)particle)[component->GetRendererValuesPlace()]);
    if (!light)
        return;
    float strength = m_strength->Evaluate(values);
    ColorFunction* colors = m_color;
    Vec4 color;
    color.x = colors->GetRed()->Evaluate(values) * strength;
    color.y = colors->GetGreen()->Evaluate(values) * strength;
    color.z = colors->GetBlue()->Evaluate(values) * strength;
    color.w = colors->GetAlpha()->Evaluate(values) * strength;
    light->SetUsedColor(color);
    light->SetOuterRadius(m_size->Evaluate(values));
    light->SetLocalPlace(*place);
    light->UpdatePlaces(0xffffffff);
}
}
