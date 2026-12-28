// The running copies of the layers of an effect. Only declarations; the classes come when their files are built.
#pragma once

#include "ElementalPrimitive.h"
#include "Layer.h"
#include "NodeReference.h"

namespace PixelStorm
{
class LayerInstance : public Elemental::Primitive
{
public:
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

    virtual void DrawEffect(int unknown1, int unknown2, int unknown3); // 0x006b8c00  the name is a guess
    // element: the one that draws the whole effect.
    virtual void Init(const Layer* layer, int element, int unknown);   // 0x006b8e90
    virtual void Start(int unknown);                                   // 0x006b8c10
    virtual bool Update(int unknown);                                  // 0x006b8c20
    virtual void StopEmitting();                                       // 0x006b8c30  the particles that are there live on
    virtual void KillAll();                                            // 0x006b8c40
    virtual void Vf1F();                                               // 0x006b8c50  asks whether it is over
    virtual void Vf20();                                               // 0x006b8c60
    virtual unsigned IsLooping();                                      // 0x006b8c70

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
    static BakedInstance* Create(HandlePool pool);                     // 0x006b6d10
};
}
