// Shapes made of corner points and a list of triangles. The name of the class comes from the exe, the other names are ours.
#pragma once

#include "ElementalPrimitive.h"
#include "IoResource.h"

namespace DirectX
{
class StaticIB;
class StaticVB;
}

namespace sr
{
class srAggregateDebrisPrimitive;
class srAggregateStaticPrimitive;
class srLightManager;
}

namespace Elemental
{
class VertexDeclaration;

class IndexedPrimitive : public Primitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    IndexedPrimitive(ClassData* classData);                            // 0x00576710
    virtual ~IndexedPrimitive();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 005728e0 ?Vf0E@IndexedPrimitive@Elemental@@UAEMXZ
    virtual float Vf0E() { return m_unknownC8; }
    virtual int GetMemory(int* numVertices, int* numIndices);
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope);
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket);
    virtual bool AddParameters(Snapshot* snapshot, DrawCommand* command, ParameterScope* outer);
    virtual void AddShapeStatistics(ShapeStatistics* statistics);
    // Both take their values from the outer group and give the shader only those that this shape uses.
    virtual bool AddBoneMatrices(Snapshot* snapshot, DrawCommand* command, ParameterScope* outer);
    virtual bool AddBlendShapeWeights(Snapshot* snapshot, DrawCommand* command, ParameterScope* outer);   // 0x005771b0

    static NodeClassData* s_class;                                     // 0x01279bac

protected:
    friend class sr::srAggregateDebrisPrimitive;                       // these two draw many shapes at once
    friend class sr::srAggregateStaticPrimitive;
    friend class sr::srLightManager;
    friend class LightShaftPrimitive;

    // The corner points are split up into several buffers with different values.
    struct VertexStream
    {
        DirectX::StaticVB* m_buffer;                                   // +0x00
        unsigned short     m_kind;                                     // +0x04  shaders ask for it with this number
        unsigned char      m_vertexSize;                               // +0x06
    };

    // Run after the files were loaded.
    static int CreateVertexBuffers(IO::FinishedRequest* request);
    static int CreateIndexBuffer(IO::FinishedRequest* request);

    void DrawNow(Snapshot* snapshot, DrawCommand* command, int bucket, DirectX::StaticIB* indexBuffer, PrimitiveType type,
                 unsigned short firstVertex, unsigned short numVertices, unsigned short firstIndex, unsigned short numIndices);
    // False when one is missing.
    bool SetVertexBuffers(const VertexDeclaration* declaration);

    DirectX::StaticIB*  m_indexBuffer;                                 // +0xe0
    unsigned short      m_numIndices;                                  // +0xe4
    unsigned short      m_firstIndex;                                  // +0xe6
    unsigned short      m_numIndicesInBuffer;                          // +0xe8
    unsigned short      m_firstVertex;                                 // +0xea
    unsigned short      m_numVertices;                                 // +0xec
    ResourceId          m_vertexFile;                                  // +0xf0
    Array<VertexStream> m_vertexStreams;                               // +0xf8
    int                 m_hasBones;                                    // +0x100
    Array<int>          m_bones;                                       // +0x104  their numbers in the model
    int                 m_hasBlendShapes;                              // +0x10c
    Array<int>          m_blendShapes;                                 // +0x110
};
}
// INLINE: 00577020 ??0?$Array@UVec4@@@@QAE@H@Z
// INLINE: 005766a0 ?SetSize@?$Array@UVec4@@@@QAEXH@Z
// INLINE: 00576600 ?Resize@?$Array@UVertexStream@IndexedPrimitive@Elemental@@@@QAEXH@Z
// INLINE: 005765c0 ??0?$Array@UVertexStream@IndexedPrimitive@Elemental@@@@QAE@XZ
// INLINE: 005765d0 ??1?$Array@UVertexStream@IndexedPrimitive@Elemental@@@@QAE@XZ
// INSTANTIATE: template class Array<Vec4>;
// INSTANTIATE: template class Array<Elemental::IndexedPrimitive::VertexStream>;
