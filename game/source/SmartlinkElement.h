// The beam that the smartlink shows in front of the weapon: SmartlinkPrimitive is its shape, a ring that opens like a funnel, and
// SmartlinkElement places it in the world and works out its measures.
#pragma once

#include "ElementalElement.h"
#include "ElementalPrimitive.h"

namespace sr
{
class SmartlinkModel;

class SmartlinkPrimitive : public Elemental::Primitive
{
public:
    // The numbers of its values among the parameters of a drawing step.
    enum
    {
        kInnerRadius   = 0x120,
        kOuterRadius   = 0x121,
        kLength        = 0x122,
        kNumSegments   = 0x123,
        kSpin          = 0x12d,
        kTextureSpin   = 0x12e,
        kTextureColumn = 0x12f
    };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    SmartlinkPrimitive(ClassData* classData);
    virtual ~SmartlinkPrimitive();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float Vf0E();
    virtual int GetMemory(int* numVertices, int* numIndices);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);
    virtual bool AddParameters(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, Elemental::ParameterScope* outer);
    virtual void AddShapeStatistics(Elemental::ShapeStatistics* statistics);

    void SetShaderBallId(ResourceId id);

    static NodeClassData* s_class;                                     // 0x01959cd8

private:
    // What the shader needs besides the place.
    struct TextureValues
    {
        TextureValues& operator=(const TextureValues& other)
        {
            m_column = other.m_column;
            m_row = other.m_row;
            m_nearness = other.m_nearness;
            m_radius = other.m_radius;
            return *this;
        }

        float m_column;                                                // +0x00
        float m_row;                                                   // +0x04  grows with the radius
        float m_nearness;                                              // +0x08  1 at the inner edge, 0 at the outer one
        float m_radius;                                                // +0x0c
    };

    struct Vertex
    {
        Vec3          m_place;                                         // +0x00
        TextureValues m_texture;                                                // +0x0c
    };
};

class SmartlinkElement : public Elemental::Child
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    SmartlinkElement(ClassData* classData);
    virtual ~SmartlinkElement();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void AddChild(Elemental::Child* child);
    virtual void RemoveChild(Elemental::Child* child);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown);

    void SetModel(SmartlinkModel* model);
    // INLINE: 00872e50 ?SetLength@SmartlinkElement@sr@@QAEXM@Z
    void SetLength(float length) { m_length = length; }
    // Shows it without a test whether it is in view.
    // INLINE: 00872f20 ?ShowAlways@SmartlinkElement@sr@@QAEXXZ
    void ShowAlways()
    {
        m_flags = (m_flags & ~kVisibility) | (2 << kVisibilityShift);
        ChooseVisibilityTest();
    }
    // Hides it in all views.
    void HideNow()
    {
        m_flags |= kIsHidden;
        ChooseVisibilityTest();
    }
    void SetFraction(float fraction) { m_fraction = fraction; }
    void SetTextureColumn(float column) { m_textureColumn = column; }

    static NodeClassData* s_class;                                     // 0x01959cdc

private:
    float                             m_fraction;                      // +0x150  0: without a target, 1: locked on one
    float                             m_textureColumn;                 // +0x154
    NodeReference<SmartlinkPrimitive> m_primitive;                     // +0x158
    NodeReference<SmartlinkModel>     m_model;                         // +0x15c
    float                             m_length;                        // +0x160
};
}
