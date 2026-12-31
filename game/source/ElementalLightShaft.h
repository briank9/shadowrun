// The visible shaft of a light. The names of the classes come from the exe, the others are ours.
#pragma once

#include "Cachable.h"
#include "ElementalElement.h"
#include "ElementalPrimitive.h"
#include "NodeReference.h"

namespace Elemental
{
class Light;
class ShaderBall;

// The file that says what a shaft looks like.
class LightShaft : public IO::Cachable
{
public:
    static void RegisterClass();                                       // 0x0056fec0
    static void UnregisterClass();                                     // 0x0056fca0
    static LightShaft* Create(HandlePool pool);                        // 0x0056fe20

    explicit LightShaft(ClassData* classData);                         // 0x0056fd90
    virtual ~LightShaft();                                             // 0x0056fdc0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0056fd00
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0056fd60

    static NodeClassData* s_class;                                     // 0x01279b74

    NodeReference<ShaderBall> m_shaderBall;                            // +0x40
    ResourceId                m_shaderBallId;                          // +0x48
};

// What draws it: the shape of the light manager, cut off by the planes of the light.
class LightShaftPrimitive : public Primitive
{
public:
    static void RegisterClass();                                       // 0x0056f850
    static void UnregisterClass();                                     // 0x0056e010
    static LightShaftPrimitive* Create(HandlePool pool);               // 0x0056e090

    explicit LightShaftPrimitive(ClassData* classData);                // 0x0056e040
    virtual ~LightShaftPrimitive();                                    // 0x0056e080
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0056e060
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0056e070
    virtual float Vf0E();                                              // 0x0056e1c0
    virtual int GetMemory(int* numVertices, int* numIndices);          // 0x0056e0d0
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope);      // 0x0056f950
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket);   // 0x0056e240
    virtual void AddShapeStatistics(ShapeStatistics* statistics);      // 0x0056e0e0

    static NodeClassData* s_class;                                     // 0x01279b70
};

// What stands in the world.
class LightShaftElement : public Element
{
public:
    static void RegisterClass();                                       // 0x0056fa10
    static void UnregisterClass();                                     // 0x0056dfb0
    static LightShaftElement* Create(HandlePool pool);                 // 0x0056e470

    explicit LightShaftElement(ClassData* classData);                  // 0x0056e440
    virtual ~LightShaftElement();                                      // 0x0056fb10
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0056e1d0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0056e200
    virtual void AddChild(Child* child);                               // 0x0056dfe0
    virtual void RemoveChild(Child* child);                            // 0x0056dff0
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope, int unknown);   // 0x0056e4c0
    virtual void Vf23(int unknown1, int unknown2, int unknown3);       // 0x0056e000  does nothing

    // Everything but the handle and the requests; for the copy of a light.
    void CopyFrom(const LightShaftElement& other);                     // 0x0056fbe0

    static NodeClassData* s_class;                                     // 0x01279b6c

    NodeReference<LightShaftPrimitive> m_primitive;                    // +0xc0
    ObjectHandle<Light>                m_light;                        // +0xc4
};
}
