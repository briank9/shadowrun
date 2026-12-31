// The kinds of components that draw the particles of an effect. The names of the classes come from the exe, most of the others are ours.
#pragma once

#include "Component.h"
#include "Pixy.h"

namespace PixelStorm
{
// Pictures that are thrown onto the world.
class ProjectionComponent : public Component
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006c36b0 ??0ProjectionComponent@PixelStorm@@QAE@PAVClassData@@@Z
    ProjectionComponent(ClassData* classData) : Component(classData) {}
    virtual ~ProjectionComponent() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);
    virtual bool Update(int unknown);

    static NodeClassData* s_class;                                     // 0x01942110

private:
    void DrawOwnParticles(Elemental::DrawCommand* command, Renderer* renderer, float* values, const Vec3& eye, const Vec3& up, char*& place);
};

// Particles that are lights.
class LightComponent : public Component
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006c3d00 ??0LightComponent@PixelStorm@@QAE@PAVClassData@@@Z
    LightComponent(ClassData* classData) : Component(classData) {}
    virtual ~LightComponent() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);
    virtual void ClearParticle(Particle* particle);
    virtual void FinishParticle(Particle* particle);

    static NodeClassData* s_class;                                     // 0x01942114
};

// Particles that are 3D shapes.
class ShapeComponent : public Component
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006c3fc0 ??0ShapeComponent@PixelStorm@@QAE@PAVClassData@@@Z
    ShapeComponent(ClassData* classData) : Component(classData) {}
    virtual ~ShapeComponent() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);

    static NodeClassData* s_class;                                     // 0x01942118
};

// Particles that each carry an effect of their own.
class ClusterComponent : public Component
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006c4450 ??0ClusterComponent@PixelStorm@@QAE@PAVClassData@@@Z
    ClusterComponent(ClassData* classData) : Component(classData) {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual ~ClusterComponent();
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x006c4650, not in ClusterComponent.cpp yet
    virtual bool Update(int unknown);                                  // 0x006c4c40, not in ClusterComponent.cpp yet
    virtual void KillAll();

    static NodeClassData* s_class;                                     // 0x0194211c
};

// Particles that hang together as a tube or a ribbon.
class TubeComponent : public Component
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006c6680 ??0TubeComponent@PixelStorm@@QAE@PAVClassData@@@Z
    TubeComponent(ClassData* classData) : Component(classData) {}
    virtual ~TubeComponent() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);   // 0x006c6b60, not in TubeComponent.cpp yet

    static NodeClassData* s_class;                                     // 0x01942120
};
}
