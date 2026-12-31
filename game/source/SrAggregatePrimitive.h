// Many surfaces with the same material joined into one, so that they are drawn faster. The name of the class comes from the exe, the other
// names are ours.
#pragma once

#include "ElementalIndexedPrimitive.h"
#include "ElementalPrimitive.h"

namespace sr
{
// One of the joined things: where it stands and what the material needs to know about it.
struct AggregatePart
{
    AggregatePart();                                                   // 0x008d7060
    ~AggregatePart();                                                  // 0x008d7070
    AggregatePart& operator=(const AggregatePart& other);              // 0x008d7520

    Matrix4x3 m_place;                                                 // +0x00
    Vec4      m_color;                                                 // +0x30
    Vec4      m_unknown40;                                             // +0x40
    Vec4      m_textureScale;                                          // +0x50  a guess
    int       m_index;                                                 // +0x60  which of the numbers of kVisibleParts is its own
    NodeReference<Elemental::BaseTexture> m_environment;               // +0x64  what the thing mirrors
};

// The same for a piece of debris.
struct AggregateDebrisPart
{
    AggregateDebrisPart& operator=(const AggregateDebrisPart& other);  // 0x008d67d0

    Matrix4x3 m_place;                                                 // +0x00
    Vec4      m_textureScale;                                          // +0x30  a guess
    int       m_index;                                                 // +0x40  see above
    Vec4      m_unknown50[7];                                          // +0x50
};

// Array::Append, built into the function.
template <class T>
static __forceinline void AppendInline(Array<T>& array, const T& value)
{
    int number = array.GetSize();
    int size = number + 1;
    array.Resize(size);
    array[number] = value;
}

// The base of the two kinds, for debris and for things that never move.
class srAggregatePrimitive : public Elemental::Primitive
{
public:
    static void RegisterClass();                                       // 0x008d8120
    static void UnregisterClass();                                     // 0x008d8090

    srAggregatePrimitive(ClassData* classData);                        // 0x008d82b0
    virtual ~srAggregatePrimitive();                                   // 0x008d82e0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008d80d0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008d8100
    virtual bool Vf16() { return false; }                              // 0x008d6300
    virtual void Vf19() = 0;

    // The material, which is the same for all parts.
    // INLINE: 008d8440 ?GetShaderBallId@srAggregatePrimitive@sr@@QBEABUResourceId@@XZ
    const ResourceId& GetShaderBallId() const { return m_shaderBallId; }
    // INLINE: 008d8450 ?SetShaderBallId@srAggregatePrimitive@sr@@QAEXUResourceId@@@Z
    void SetShaderBallId(ResourceId id) { m_shaderBallId = id; }

    static NodeClassData* s_class;                                     // 0x01959f2c

protected:
    Array<NodeReference<Elemental::IndexedPrimitive> > m_parts;        // +0xe0
};
}
// The lists of parts. The ones of AggregatePart are for the kind that never moves.
// INSTANTIATE: template class Array<NodeReference<Elemental::IndexedPrimitive> >;
// INSTANTIATE: template class NodeReference<Elemental::IndexedPrimitive>;
// INSTANTIATE: template class Array<sr::AggregatePart>;
// INLINE: 008d8110 ??0?$Array@V?$NodeReference@VIndexedPrimitive@Elemental@@@@@@QAE@XZ
// INLINE: 008d8220 ??_E?$NodeReference@VIndexedPrimitive@Elemental@@@@QAEPAXI@Z
// INLINE: 008d8280 ??1?$Array@V?$NodeReference@VIndexedPrimitive@Elemental@@@@@@QAE@XZ
// INLINE: 008d86c0 ?Resize@?$Array@V?$NodeReference@VIndexedPrimitive@Elemental@@@@@@QAEXH@Z
// INLINE: 008d8e10 ?GrowTo@?$Array@V?$NodeReference@VIndexedPrimitive@Elemental@@@@@@QAEXH@Z
// INLINE: 008d8f30 ?Resize@?$Array@UAggregatePart@sr@@@@QAEXH@Z
// INLINE: 008d9040 ?Append@?$Array@V?$NodeReference@VIndexedPrimitive@Elemental@@@@@@QAEXABV?$NodeReference@VIndexedPrimitive@Elemental@@@@@Z
// INLINE: 008d9160 ?GrowTo@?$Array@UAggregatePart@sr@@@@QAEXH@Z
// INLINE: 008d9280 ?Append@?$Array@UAggregatePart@sr@@@@QAEXABUAggregatePart@sr@@@Z
// INSTANTIATE: template class Array<sr::AggregateDebrisPart>;
// INLINE: 008e8560 ?Resize@?$Array@UAggregateDebrisPart@sr@@@@QAEXH@Z
