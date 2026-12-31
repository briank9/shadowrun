// Particles that are drawn onto the ground, such as a pool of light.
#pragma once

#include "Layer.h"
#include "LayerInstance.h"
#include "NodeReference.h"
#include "Renderer.h"

namespace Elemental { class Camera; }

namespace sr
{
class ProjectedParticleSystem : public PixelStorm::Layer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ProjectedParticleSystem(ClassData* classData);
    virtual ~ProjectedParticleSystem();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Not the same as CreateInstance of Layer, which has one argument more and returns 0 for this class.
    virtual PixelStorm::LayerInstance* CreateProjectedInstance(int element, int unknown);

    const NodeReference<PixelStorm::Renderer>& GetRenderer() const { return m_renderer; }

    static NodeClassData* s_class;                                     // 0x01957c58

private:
    NodeReference<PixelStorm::Renderer> m_renderer;                    // +0x48
};

// The running copy of it. It has a camera of its own that looks at the particles from above.
class ProjectedParticleSystemInstance : public PixelStorm::LayerInstance
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static ProjectedParticleSystemInstance* Create(HandlePool pool);

    ProjectedParticleSystemInstance(ClassData* classData);
    virtual ~ProjectedParticleSystemInstance();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void DrawEffect(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int projection);
    virtual void Init(const PixelStorm::Layer* layer, int element, int unknown);
    virtual void Start(int unknown);
    virtual bool Update(int unknown);
    virtual void StopEmitting();
    virtual void KillAll();
    virtual bool IsFinished();
    virtual bool Vf20();
    virtual bool IsLooping();

    static NodeClassData* s_class;                                     // 0x0195951c

private:
    void UpdateCamera();

    NodeReference<PixelStorm::Component> m_component;                  // +0x120  the particles
    Elemental::Camera*                   m_camera;                     // +0x124
};
}
