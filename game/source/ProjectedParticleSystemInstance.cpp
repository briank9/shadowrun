// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ProjectedParticleSystemInstance.cpp - the name is ours, the exe does not give the original one away.
// The running copy of a ProjectedParticleSystem. The functions are at 0x007f5fa0-0x007f6a0d in the exe.
// Not here: the empty 0x007f5fc0 and 0x007f6000, which returns its argument .
#include "ProjectedParticleSystem.h"
#include "Component.h"
#include "ElementalCamera.h"
#include "ElementalCameraMath.h"
#include "ErrorList.h"
#include "SrClassGroup.h"

// The direction of the x axis.
// INLINE: 007f6010 ?XAxis@@YAABUVec3@@XZ
inline const Vec3& XAxis()
{
    static const Vec3 axis(1.0f, 0.0f, 0.0f);                          // 0x01959520
    return axis;
}

inline const Vec3& MinusYAxis()
{
    static const Vec3 axis(-0.0f, -1.0f, -0.0f);                       // 0x01942f84
    return axis;
}

// CHECKED ELSEWHERE: 0053dea0 0053dd00 0053d3f0 0053d150 00570540 (functions of the cameras and groups)
namespace sr
{
NodeClassData* ProjectedParticleSystemInstance::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f4dda4

// FUNCTION: 007f5fa0 ?UnregisterClass@ProjectedParticleSystemInstance@sr@@SAXXZ
void ProjectedParticleSystemInstance::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f5fd0 ?Load@ProjectedParticleSystemInstance@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ProjectedParticleSystemInstance::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 007f5fe0 ?Save@ProjectedParticleSystemInstance@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ProjectedParticleSystemInstance::Save(IO::Stream*, ErrorList*) {}

// FUNCTION: 007f5ff0 ?DrawEffect@ProjectedParticleSystemInstance@sr@@UAEXHHH@Z
void ProjectedParticleSystemInstance::DrawEffect(int, int, int) {}

// FUNCTION: 007f6050 ??0ProjectedParticleSystemInstance@sr@@QAE@PAVClassData@@@Z
ProjectedParticleSystemInstance::ProjectedParticleSystemInstance(ClassData* classData) : PixelStorm::LayerInstance(classData)
{
    m_camera = (Elemental::Camera*)Elemental::Camera::Create((HandlePool)4);
    m_camera->SetUnknown448(9);
}

// FUNCTION: 007f60d0 ??1ProjectedParticleSystemInstance@sr@@UAE@XZ
// FUNCTION: 007f6540 ??_GProjectedParticleSystemInstance@sr@@UAEPAXI@Z
ProjectedParticleSystemInstance::~ProjectedParticleSystemInstance() { m_camera->Release(); }

// Lets the camera look straight down so that it sees all particles.
// FUNCTION: 007f6150 ?UpdateCamera@ProjectedParticleSystemInstance@sr@@AAEXXZ
void ProjectedParticleSystemInstance::UpdateCamera()
{
    Matrix4x3 place;
    Elemental::Bounds bounds = m_effectBounds;
    if (bounds.m_ball.w < g_epsilon)
        bounds.m_ball.w = 0.01f;
    float radius = bounds.m_ball.w;
    m_camera->SetOrthographic(-radius, radius, radius * 2.0f, radius * 2.0f, 0);
    place.x = XAxis();
    place.y = ZAxis();
    place.z = MinusYAxis();
    place.position = (const Vec3&)bounds.m_ball;
    m_camera->SetWorldPlace(place);
    m_camera->UpdatePlaces(0xffffffff);
}

// Passes a call (slot 1D) on to the inner particle effect of a projected one.
// FUNCTION: 007f6350 ?StopEmitting@ProjectedParticleSystemInstance@sr@@UAEXXZ
void ProjectedParticleSystemInstance::StopEmitting() { m_component.Get()->StopEmitting(); }

// Passes a call (slot 1E) on to the inner particle effect of a projected one.
// FUNCTION: 007f63a0 ?KillAll@ProjectedParticleSystemInstance@sr@@UAEXXZ
void ProjectedParticleSystemInstance::KillAll() { m_component.Get()->KillAll(); }

// Passes a call (slot 1F) on to the inner particle effect of a projected one.
// FUNCTION: 007f63f0 ?Vf1F@ProjectedParticleSystemInstance@sr@@UAEXXZ
void ProjectedParticleSystemInstance::Vf1F() { m_component.Get()->Vf1D(); }

// Passes a call (slot 20) on to the inner particle effect of a projected one.
// FUNCTION: 007f6440 ?Vf20@ProjectedParticleSystemInstance@sr@@UAEXXZ
void ProjectedParticleSystemInstance::Vf20() { m_component.Get()->AlwaysTrue(); }

// Returns a mark of the inner particle effect of a projected one.
// FUNCTION: 007f64a0 ?IsLooping@ProjectedParticleSystemInstance@sr@@UAEIXZ
unsigned ProjectedParticleSystemInstance::IsLooping() { return m_component.Get()->IsLooping(); }

// FUNCTION: 007f6510 ?Create@ProjectedParticleSystemInstance@sr@@SAPAV12@W4HandlePool@@@Z
ProjectedParticleSystemInstance* ProjectedParticleSystemInstance::Create(HandlePool pool)
{
    return new (pool) ProjectedParticleSystemInstance(s_class);
}

// Starts the particles. They are turned so that their up is the up of the world.
// FUNCTION: 007f6570 ?Start@ProjectedParticleSystemInstance@sr@@UAEXH@Z
void ProjectedParticleSystemInstance::Start(int unknown)
{
    Angles upright(1.5707964f, 0.0f, 0.0f);
    PixelStorm::Component* component = m_component.Get();
    component->SetRotation(upright);
    component->SetEffect((Elemental::Element*)m_element);
    component->Start(unknown);
    UpdateCamera();
}

// Is called with each frame. Returns what the particles return: whether there are still some.
// FUNCTION: 007f66c0 ?Update@ProjectedParticleSystemInstance@sr@@UAE_NH@Z
bool ProjectedParticleSystemInstance::Update(int unknown)
{
    Angles upright(1.5707964f, 0.0f, 0.0f);
    PixelStorm::Component* component = m_component.Get();
    component->SetRotation(upright);
    bool result = component->Update(unknown);
    m_effectBounds = (const Elemental::Bounds&)component->GetBounds();
    UpdateCamera();
    return result;
}

// Makes the particles with the renderer of the layer.
// FUNCTION: 007f6890 ?Init@ProjectedParticleSystemInstance@sr@@UAEXPBVLayer@PixelStorm@@HH@Z
void ProjectedParticleSystemInstance::Init(const PixelStorm::Layer* layer, int element, int unknown)
{
    PixelStorm::LayerInstance::Init(layer, element, unknown);
    PixelStorm::Renderer* renderer = ((const ProjectedParticleSystem*)layer)->GetRenderer().Get();
    m_component.Assign((Node*)renderer->CreateComponent(unknown));
}

// FUNCTION: 007f6910 ?RegisterClass@ProjectedParticleSystemInstance@sr@@SAXXZ
void ProjectedParticleSystemInstance::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ProjectedParticleSystemInstance", PixelStorm::LayerInstance::s_class,
                                kClassGroupShadowrun, 312, 11, s_versions, (NodeClassData::CreateFunction)Create);
}
}
