// The running copies of the layers of an effect. The names of the classes come from the exe, those of the functions and members are ours.
#pragma once

#include "ElementalPrimitive.h"
#include "Layer.h"
#include "NodeReference.h"

namespace PixelStorm
{
class BakedComponent;
class Component;

class LayerInstance : public Elemental::Primitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    LayerInstance(ClassData* classData);                               // 0x006b8da0
    virtual ~LayerInstance();                                          // 0x006b8dd0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x006b8be0  does nothing
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x006b8bf0  does nothing
    virtual float Vf0E();                                              // 0x006b68b0
    virtual int GetMemory(int* numVertices, int* numIndices);          // 0x006b68c0
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);   // 0x006b6870
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);   // 0x006b68a0
    virtual void AddToBucket(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);   // 0x006b6880
    virtual void AddDrawCommand(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, Elemental::ShaderBall* shaderBall,
                                Elemental::Shader* shader);            // 0x006b6890
    virtual void AddShapeStatistics(Elemental::ShapeStatistics* statistics);   // 0x006b68d0

    // projection: see ParameterScope::AddProjection. The name is a guess.
    virtual void DrawEffect(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int projection);   // 0x006b8c00
    // element: the one that draws the whole effect.
    virtual void Init(const Layer* layer, int element, int unknown);   // 0x006b8e90
    virtual void Start(int unknown);                                   // 0x006b8c10
    virtual bool Update(int unknown);                                  // 0x006b8c20
    virtual void StopEmitting();                                       // 0x006b8c30  the particles that are there live on
    virtual void KillAll();                                            // 0x006b8c40
    virtual bool IsFinished();                                               // 0x006b8c50
    virtual bool Vf20();                                               // 0x006b8c60
    virtual bool IsLooping();                                      // 0x006b8c70

    const Elemental::Bounds& GetEffectBounds() const { return m_effectBounds; }
    __forceinline Layer* GetLayer() const { return m_layer.Get(); }

    static NodeClassData* s_class;                                     // 0x01941a70

protected:
    int                  m_element;                                    // +0xe0
    NodeReference<Layer> m_layer;                                      // +0xe4
    int                  m_unknownE8[2];                               // +0xe8
    Elemental::Bounds    m_effectBounds;                               // +0xf0
};

// A running copy of a layer whose particles have been worked out before.
class BakedInstance : public LayerInstance
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static BakedInstance* Create(HandlePool pool);

    BakedInstance(ClassData* classData);
    virtual ~BakedInstance();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void DrawEffect(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int projection);
    virtual void Init(const Layer* layer, int element, int unknown);
    virtual void Start(int unknown);
    virtual bool Update(int unknown);
    virtual void StopEmitting();
    virtual void KillAll();
    virtual bool IsFinished();
    virtual bool Vf20();
    virtual bool IsLooping();

    static NodeClassData* s_class;                                     // 0x01941a64

private:
    NodeReference<BakedComponent> m_component;                         // +0x120  the particles
};

// A running copy of a ParticleSystem.
class ParticleSystemInstance : public LayerInstance
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static ParticleSystemInstance* Create(HandlePool pool);

    ParticleSystemInstance(ClassData* classData);
    virtual ~ParticleSystemInstance();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void DrawEffect(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int projection);
    virtual void Init(const Layer* layer, int element, int unknown);
    virtual void Start(int unknown);
    virtual bool Update(int unknown);
    virtual void StopEmitting();
    virtual void KillAll();
    virtual bool IsFinished();
    virtual bool Vf20();
    virtual bool IsLooping();

    static NodeClassData* s_class;                                     // 0x01941a6c

private:
    NodeReference<Component> m_component;                              // +0x120  the particles
};
}
