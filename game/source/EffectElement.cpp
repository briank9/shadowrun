// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EffectElement.cpp - the name is ours, the exe does not give the original one away.
// What is drawn of an effect, see EffectElement.h. The functions are at 0x006c19c0-0x006c367f in the exe.
// Not here: 0x006c2000, Start (91.8%, only places on the stack differ).
#include "Component.h"
#include "EffectElement.h"
#include "ElementalLightManager.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "Specification.h"
#include "Stream.h"
#include "Tracer.h"
#include "Transform.h"
#include "WordsOfText.h"

namespace PixelStorm
{
NodeClassData* EffectElement::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f3fd80

// FUNCTION: 006c19c0 ?UnregisterClass@EffectElement@PixelStorm@@SAXXZ
void EffectElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// An effect has layers but no children.
// FUNCTION: 006c19f0 ?AddChild@EffectElement@PixelStorm@@UAEXPAVChild@Elemental@@@Z
void EffectElement::AddChild(Elemental::Child*) {}

// FUNCTION: 006c1a00 ?RemoveChild@EffectElement@PixelStorm@@UAEXPAVChild@Elemental@@@Z
void EffectElement::RemoveChild(Elemental::Child*) {}

// FUNCTION: 006c1a10 ?SetVisible@EffectElement@PixelStorm@@QAEX_NH@Z
void EffectElement::SetVisible(bool isVisible, int player)
{
    if (player == -1 || player == -2)
        m_hiddenFrom = isVisible ? 0 : 0xff;
    else if (!isVisible)
        m_hiddenFrom |= 1 << player;
    else
        m_hiddenFrom &= ~(1 << player);
}

// FUNCTION: 006c1bf0 ??0EffectElement@PixelStorm@@QAE@PAVClassData@@@Z
EffectElement::EffectElement(ClassData* classData) : Elemental::Element(classData), m_hiddenFrom(0) {}

// Deletes the layers and the next element too.
// FUNCTION: 006c1c30 ??1EffectElement@PixelStorm@@UAE@XZ
// FUNCTION: 006c30b0 ??_GEffectElement@PixelStorm@@UAEPAXI@Z
EffectElement::~EffectElement()
{
    int count = m_layers.GetSize();
    for (int i = 0; i < count; i++)
    {
        LayerInstance* layer = m_layers[i].LookUp();
        if (layer)
            layer->Release();
    }
    EffectElement* next = m_next.LookUp();
    if (next)
        next->Release();
}

// FUNCTION: 006c1d50 ?Load@EffectElement@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void EffectElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Elemental::Element::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_specification);
}

// FUNCTION: 006c1da0 ?Save@EffectElement@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EffectElement::Save(IO::Stream* stream, ErrorList* errors)
{
    Elemental::Element::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_specification);
}

// Files that are still on the way are not needed any more, also for the effect behind this one.
// FUNCTION: 006c1de0 ?CancelRequests@EffectElement@PixelStorm@@UAEXXZ
void EffectElement::CancelRequests()
{
    Elemental::Element::CancelRequests();
    EffectElement* next = m_next.LookUp();
    if (next)
        next->CancelRequests();
}

// A streak sets the bounds itself; without one they follow the place.
// FUNCTION: 006c1e40 ?UpdatePlaces@EffectElement@PixelStorm@@UAEXI@Z
void EffectElement::UpdatePlaces(unsigned what)
{
    Elemental::Element::UpdatePlaces(what);
    bool hasTracer = false;
    int count = m_layers.GetSize();
    for (int i = 0; i < count; i++)
    {
        LayerInstance* layer = m_layers[i].LookUp();
        if (layer && layer->GetClass()->IsDerivedFrom(TracerInstance::s_class))
            hasTracer = true;
    }
    if (!hasTracer)
    {
        Matrix4x3 place = m_worldPlace;
        (Vec3&)m_bounds.m_ball = place.position;
        m_bounds.m_rotation.SetFromMatrix(place);
    }
    EffectElement* next = m_next.LookUp();
    if (next)
        next->UpdatePlaces(what);
}

// No new particles in any layer; those that are there live on. The effect behind this one stops, too.
// FUNCTION: 006c2430 ?StopEmitting@EffectElement@PixelStorm@@QAEXXZ
void EffectElement::StopEmitting()
{
    int count = m_layers.GetSize();
    for (int i = 0; i < count; i++)
    {
        LayerInstance* layer = m_layers[i].LookUp();
        if (layer)
            layer->StopEmitting();
    }
    EffectElement* next = m_next.LookUp();
    if (next)
        next->StopEmitting();
}

// Moves all layers on and puts the bounds around them.
// FUNCTION: 006c2500 ?Update@EffectElement@PixelStorm@@QAE_NPAV?$Array@UVec3@@@@ABUVec3@@ABUMatrix4x3@@PAMUPassedSiteHandle@2@PAVEntity@Adept@@PBU4@1@Z
bool EffectElement::Update(Array<Vec3>* eyes, const Vec3& shift, const Matrix4x3& localPlace, float* values,
                           PassedSiteHandle target, Adept::Entity* object, const Vec3* origin, const Vec3& colliderTarget)
{
    Matrix4x3 rotation;
    struct Block { float numbers[12]; };
    (Block&)rotation = (const Block&)m_worldPlace;
    rotation.position.x = rotation.position.y = rotation.position.z = g_zero;
    ComponentStep step;
    step.Set(&rotation, eyes, shift, &localPlace, values, 0.0f);
    Matrix4x3 targetPlace;
    targetPlace.SetIdentity();
    Adept::Site* site = target.LookUp();
    if (site)
        targetPlace = site->GetWorldPlace();
    step.m_target = &targetPlace.position;
    step.m_colliderTarget = colliderTarget;
    step.m_object = object;
    if (origin)
    {
        ((float*)step.m_values)[11] = origin->x;
        ((float*)step.m_values)[12] = origin->y;
        ((float*)step.m_values)[13] = origin->z;
    }
    for (int i = 0; i < eyes->GetSize(); ++i)
    {
        (*step.m_eyes)[i].x -= m_worldPlace.position.x;
        (*step.m_eyes)[i].y -= m_worldPlace.position.y;
        (*step.m_eyes)[i].z -= m_worldPlace.position.z;
    }
    bool isActive = false;
    Elemental::Bounds bounds(::Transform::NoPosition(), ::Transform::NoRotation(), Vec3::Zero());
    int count = m_layers.GetSize();
    if (count)
    {
        for (int i = 0; i < count; ++i)
        {
            LayerInstance* layer = m_layers[i].LookUp();
            if (layer)
            {
                bool isLayerActive = layer->Update((int)&step);
                isActive = isActive || isLayerActive;
                const Elemental::Bounds& layerBounds = layer->GetEffectBounds();
                if (isLayerActive && layerBounds.m_ball.w > 0.0f)
                {
                    Elemental::Bounds before(bounds);
                    bounds.SetUnion(before, layerBounds);
                }
            }
        }
        if (isActive && bounds.m_ball.w > 0.0f)
        {
            m_bounds.m_rotation = bounds.m_rotation;
            m_bounds.m_halfSize = bounds.m_halfSize;
            m_bounds.m_ball = bounds.m_ball;
            m_flags &= ~kVisibility;
        }
        else
        {
            m_flags |= kIsHidden;
        }
    }
    else
    {
        m_flags |= kIsHidden;
    }
    ChooseVisibilityTest();
    return isActive;
}

// Removes all particles at once.
// FUNCTION: 006c2bc0 ?KillAll@EffectElement@PixelStorm@@QAEXXZ
void EffectElement::KillAll()
{
    int count = m_layers.GetSize();
    for (int i = 0; i < count; i++)
    {
        LayerInstance* layer = m_layers[i].LookUp();
        if (layer)
            layer->KillAll();
    }
    EffectElement* next = m_next.LookUp();
    if (next)
        next->KillAll();
}

// Whether all layers have come to their end.
// FUNCTION: 006c2c90 ?IsFinished@EffectElement@PixelStorm@@QAE_NXZ
bool EffectElement::IsFinished()
{
    bool isFinished = true;
    int count = m_layers.GetSize();
    for (int i = 0; i < count; i++)
    {
        LayerInstance* layer = m_layers[i].LookUp();
        if (layer)
            isFinished = isFinished && layer->IsFinished();
    }
    return isFinished;
}

// Whether one of the layers goes on without end.
// FUNCTION: 006c2d20 ?IsLooping@EffectElement@PixelStorm@@QAE_NXZ
bool EffectElement::IsLooping()
{
    int count = m_layers.GetSize();
    bool isLooping = false;
    for (int i = 0; i < count; i++)
    {
        LayerInstance* layer = m_layers[i].LookUp();
        if (layer)
            isLooping = isLooping || layer->IsLooping();
    }
    return isLooping;
}

// Draws the layers for the player of the snapshot, unless he does not see the effect.
// FUNCTION: 006c2db0 ?Draw@EffectElement@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void EffectElement::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown)
{
    if (!(m_hiddenFrom & (1 << snapshot->m_player)))
    {
        int projection = (m_flags & 0x400) ? snapshot->m_views.GetSize() > 1 : 0;
        int count = m_layers.GetSize();
        for (int i = 0; i < count; i++)
        {
            LayerInstance* layer = m_layers[i].LookUp();
            if (layer)
                layer->DrawEffect(snapshot, scope, projection);
        }
    }
    EffectElement* next = m_next.LookUp();
    if (next)
        next->Draw(snapshot, scope, unknown);
}

// Asks all layers the question Vf20, which is not understood.
// FUNCTION: 006c2ee0 ?IsVf20TrueForAll@EffectElement@PixelStorm@@QAE_NXZ
bool EffectElement::IsVf20TrueForAll()
{
    int count = m_layers.GetSize();
    for (int i = 0; i < count; i++)
    {
        LayerInstance* layer = m_layers[i].LookUp();
        if (layer && !layer->Vf20())
            return false;
    }
    return true;
}

// FUNCTION: 006c2f70 ?SetNext@EffectElement@PixelStorm@@QAEXPAV12@@Z
void EffectElement::SetNext(EffectElement* next) { m_next = next; }

// FUNCTION: 006c3050 ?Create@EffectElement@PixelStorm@@SAPAXW4HandlePool@@@Z
void* EffectElement::Create(HandlePool pool) { return new (pool) EffectElement(s_class); }

// Finds the layer with the name that stands behind the first dot.
// FUNCTION: 006c30e0 ?GetReferenceByName@EffectElement@PixelStorm@@UAEHVSharedWString@@@Z
int EffectElement::GetReferenceByName(SharedWString name)
{
    SharedWString layerName = ((const WordsOfText&)name).GetWord(1, L".");
    int count = m_layers.GetSize();
    for (int i = 0; i < count; i++)
    {
        const Layer* layer = m_layers[i].LookUp()->GetLayer();
        if (!layer || layer->GetLayerName() != layerName.GetText())
            continue;
        return (int)layer;
    }
    return 0;
}

// FUNCTION: 006c32e0 ?RegisterClass@EffectElement@PixelStorm@@SAXXZ
void EffectElement::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::EffectElement", Elemental::Element::s_class, kClassGroupPixelStorm, 33, 2, s_versions, Create);
}

// Gets the description of the effect and makes a running copy of each of its layers.
// FUNCTION: 006c33e0 ?StartLoading@EffectElement@PixelStorm@@UAEXXZ
void EffectElement::StartLoading()
{
    Elemental::Element::StartLoading();
    if (m_layers.GetSize() == 0 && m_specification != g_noResource)
    {
        ErrorList errors;
        Specification* specification = Specification::FindOrLoad(m_specification, &errors);
        int count = specification->GetLayers().GetSize();
        m_layers.ResizeByPointer(count);
        for (int i = 0; i < count; i++)
        {
            LayerInstance* instance = specification->GetLayers()[i].Get()->CreateInstance((int)this, (int)&errors, 1);
            m_layers[i] = instance;
        }
    }
    EffectElement* next = m_next.LookUp();
    if (next)
        next->StartLoading();
}
}

// Copies of the exe.
// INSTANTIATE: template class ObjectHandle<PixelStorm::LayerInstance>;
// INSTANTIATE: template class Array<ObjectHandle<PixelStorm::LayerInstance> >;
// INLINE: 006c1ae0 ??0?$Array@V?$ObjectHandle@VLayerInstance@PixelStorm@@@@@@QAE@XZ
// INLINE: 006c1b10 ??4?$ObjectHandle@VLayerInstance@PixelStorm@@@@QAEAAV0@PBVLayerInstance@PixelStorm@@@Z
// INLINE: 006c1b80 ??0?$ObjectHandle@VLayerInstance@PixelStorm@@@@QAE@XZ
// INLINE: 006c2fa0 ?Resize@?$Array@V?$ObjectHandle@VLayerInstance@PixelStorm@@@@@@QAEXH@Z
