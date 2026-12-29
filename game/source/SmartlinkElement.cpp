// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SmartlinkElement.cpp - the name is ours, the exe does not give the original one away.
// Places the smartlink beam in the world. The functions are at 0x00872720-0x00872e60 in the exe.
#include "SmartlinkElement.h"
#include <math.h>
#include "ElementalSnapshot.h"
#include "GameClock.h"
#include "SmartlinkModel.h"
#include "SrClassGroup.h"

namespace sr
{
NodeClassData* SmartlinkElement::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f57f60

// FUNCTION: 00872720 ?UnregisterClass@SmartlinkElement@sr@@SAXXZ
void SmartlinkElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00872750 ?AddChild@SmartlinkElement@sr@@UAEXPAVChild@Elemental@@@Z
void SmartlinkElement::AddChild(Elemental::Child*) {}

// FUNCTION: 00872760 ?RemoveChild@SmartlinkElement@sr@@UAEXPAVChild@Elemental@@@Z
void SmartlinkElement::RemoveChild(Elemental::Child*) {}

// FUNCTION: 00872770 ?Load@SmartlinkElement@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SmartlinkElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Elemental::Child::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008727a0 ?Save@SmartlinkElement@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SmartlinkElement::Save(IO::Stream* stream, ErrorList* errors) { Elemental::Child::Save(stream, errors); }

// FUNCTION: 00872890 ??1SmartlinkElement@sr@@UAE@XZ
// FUNCTION: 00872c70 ??_GSmartlinkElement@sr@@UAEPAXI@Z
SmartlinkElement::~SmartlinkElement() {}

// Works out the measures of the beam between those without and those with a target, lets it and its texture turn with the time,
// and hands them to the shape.
// FUNCTION: 00872910 ?Draw@SmartlinkElement@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void SmartlinkElement::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int)
{
    SmartlinkModel* model = m_model.Get();
    int hasOtherView = (m_flags & 0x400) ? snapshot->m_views.GetSize() > 1 : false;
    float time = g_gameClock->GetTime();
    float fraction = m_fraction;
    float innerRadius = (float)((1.0 - fraction) * model->m_radius + model->m_lockedRadius * fraction);
    float angle = (float)((1.0 - m_fraction) * model->m_angle + model->m_lockedAngle * m_fraction);
    float outerRadius = sin(angle) * m_length + innerRadius;
    float spin = model->m_scrollSpeed * time;
    spin = fmodf(spin, 6.2831853f);
    float textureSpin = model->m_spinSpeed * time;
    textureSpin = fmodf(textureSpin, 6.2831853f);
    Elemental::ParameterScope* inner = snapshot->NewScope(scope);
    if (inner && inner->AddPlace(snapshot, m_worldPlace, hasOtherView)
        && inner->AddFloat(snapshot, SmartlinkPrimitive::kSpin, spin)
        && inner->AddFloat(snapshot, SmartlinkPrimitive::kTextureSpin, textureSpin)
        && inner->AddInt(snapshot, SmartlinkPrimitive::kNumSegments, model->m_numSegments)
        && inner->AddFloat(snapshot, SmartlinkPrimitive::kInnerRadius, innerRadius)
        && inner->AddFloat(snapshot, SmartlinkPrimitive::kOuterRadius, outerRadius)
        && inner->AddFloat(snapshot, SmartlinkPrimitive::kLength, m_length)
        && inner->AddFloat(snapshot, SmartlinkPrimitive::kTextureColumn, m_textureColumn))
    {
        SmartlinkPrimitive* primitive = m_primitive.GetByCall();
        inner->EnsureSorted(snapshot);
        primitive->Draw(snapshot, inner);
    }
}

// FUNCTION: 00872bd0 ??0SmartlinkElement@sr@@QAE@PAVClassData@@@Z
SmartlinkElement::SmartlinkElement(ClassData* classData) : Elemental::Child(classData)
{
    m_primitive.Assign((Node*)SmartlinkPrimitive::Create((HandlePool)4));
    m_length = 0.0f;
    m_fraction = 0.0f;
    m_textureColumn = 0.0f;
}

// FUNCTION: 00872ca0 ?Create@SmartlinkElement@sr@@SAPAXW4HandlePool@@@Z
void* SmartlinkElement::Create(HandlePool pool) { return new (pool) SmartlinkElement(s_class); }

// Takes the measures and the look of the beam from the settings of the smartlink.
// FUNCTION: 00872cd0 ?SetModel@SmartlinkElement@sr@@QAEXPAVSmartlinkModel@2@@Z
void SmartlinkElement::SetModel(SmartlinkModel* model)
{
    m_model.Assign((Node*)model);
    SmartlinkPrimitive* primitive = m_primitive.Get();
    primitive->SetShaderBallId(model->m_shaderBallId);
}

// FUNCTION: 00872d50 ?RegisterClass@SmartlinkElement@sr@@SAXXZ
void SmartlinkElement::RegisterClass()
{
    s_class = new NodeClassData(L"sr::SmartlinkElement", Elemental::Child::s_class, kClassGroupShadowrun, 387, 0,
                                s_versions, Create);
}

}
