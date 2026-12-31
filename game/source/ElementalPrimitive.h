// Shapes that have one surface. The names of the classes come from the exe, those of the functions and members are ours.
#pragma once

#include "Array.h"
#include "ElementalAtom.h"
#include "ElementalElement.h"
#include "ElementalSnapshot.h"
#include "ResourceId.h"

namespace sr
{
class srAggregateDebrisPrimitive;
class srAggregateStaticPrimitive;
class srLightManager;
}

namespace Elemental
{
class Shader;

// The numbers of one shape.
struct ShapeStatistics
{
    ShapeStatistics();                                                 // 0x00513400  all zero

    int m_numVertices;                                                 // +0x00
    int m_numIndices;                                                  // +0x04
    int m_vertexSteps;                                                 // +0x08  of the shaders; both names are guesses
    int m_pixelSteps;                                                  // +0x0c
};

// The numbers of one mesh of a model.
struct DrawStatistics
{
    // INLINE: 00514290 ??0DrawStatistics@Elemental@@QAE@XZ
    DrawStatistics()
    {
        m_numBones = 0;
        m_id = g_noResource;
        m_vertexWork = 0;
        m_pixelWork = 0;
        m_allSteps = 0;
    }

    int m_numBones;                                                    // +0x00
    ResourceId m_id;                                                   // +0x08  the file of the mesh
    int m_allSteps;                                                    // +0x10
    int m_vertexWork;                                                  // +0x14
    int m_pixelWork;                                                   // +0x18
    Array<ShapeStatistics> m_shapes;                                   // +0x1c
};

// The exe has no vtable of this class.
class __declspec(novtable) Primitive : public Atom
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    Primitive(ClassData* classData);                                   // 0x00565470
    virtual ~Primitive();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual int CollectTextures(TextureList* textures);                // 0x005653c0
    virtual void AddStatistics(DrawStatistics* statistics);

    virtual void AddToBucket(Snapshot* snapshot, DrawCommand* command, int bucket);
    // Makes a drawing step and puts it into the bucket of each pass.
    virtual void AddDrawCommand(Snapshot* snapshot, ParameterScope* scope, ShaderBall* shaderBall, Shader* shader);
    // INLINE: 005111d0 ?Vf16@Primitive@Elemental@@UAE_NXZ
    virtual bool Vf16() { return true; }
    // False when there is no room for the values.
    virtual bool AddParameters(Snapshot* snapshot, DrawCommand* command, ParameterScope* outer);
    virtual void AddShapeStatistics(ShapeStatistics* statistics) = 0;

    void SetShaderBall(ShaderBall* shaderBall);                        // 0x00565710
    // INLINE: 00564ca0 ?GetShaderBall@Primitive@Elemental@@QAEAAV?$NodeReference@VShaderBall@Elemental@@@@XZ
    NodeReference<ShaderBall>& GetShaderBall() { return m_shaderBall; }

    static NodeClassData* s_class;                                     // 0x01279b18

protected:
    friend class sr::srAggregateDebrisPrimitive;
    friend class sr::srAggregateStaticPrimitive;
    friend class sr::srLightManager;

    // The files that it still waits for.
    WaitingRequests* GetRequests() { return &m_requests; }

    Vec4          m_unknown70;                                         // +0x70
    Vec4          m_unknown80;                                         // +0x80
    Vec4          m_unknown90;                                         // +0x90  goes to the shader
    Vec4          m_textureSizes;                                      // +0xa0  the name is a guess
    int           m_unknownB0[4];                                      // +0xb0
    float         m_unknownC0;                                         // +0xc0
    float         m_unknownC4;                                         // +0xc4
    float         m_unknownC8;                                         // +0xc8
    bool          m_unknownCC;                                         // +0xcc
    bool          m_unknownCD;                                         // +0xcd
    PrimitiveType m_type;                                              // +0xd0
    NodeReference<ShaderBall> m_shaderBall;                            // +0xd4
    ResourceId    m_shaderBallId;                                      // +0xd8
};
}
// INLINE: 00564e90 ?Resize@?$Array@UShapeStatistics@Elemental@@@@QAEXH@Z
// INLINE: 00564c30 ??A?$Array@UShapeStatistics@Elemental@@@@QAEAAUShapeStatistics@Elemental@@H@Z
// INLINE: 00564c40 ?GetSize@?$Array@UShapeStatistics@Elemental@@@@QBEHXZ
// INSTANTIATE: template class Array<Elemental::ShapeStatistics>;
