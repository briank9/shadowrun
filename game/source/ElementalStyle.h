// What a surface needs to be drawn: the values of its corner points and the shaders for each way of drawing (the modes). Also the
// drawing with the passes of a shader. The name of the class comes from the exe, the others are ours.
#pragma once

#include "Cachable.h"
#include "ElementalMode.h"
#include "ElementalPrimitive.h"
#include "ElementalSnapshot.h"
#include "ElementalVertexDeclaration.h"
#include "HeapAllocator.h"                                             // has to come before <map>, it switches the checked iterators off
#include "NodeReference.h"
#include <map>

namespace Elemental
{
// The modes of a style by their numbers.
class ModeTable
{
public:
    typedef std::map<int, ObjectHandle<Mode>, std::less<int>, HeapAllocator<std::pair<const int, ObjectHandle<Mode> > > > Modes;

    ModeTable() : m_unknown0C(0), m_unknown10(0) {}
    ~ModeTable() {}

    int GetSize() const { return m_modes.size(); }
    ObjectHandle<Mode>& operator[](const int& number) { return m_modes[number]; }
    void Set(const int& number, const ObjectHandle<Mode>& mode) { m_modes[number] = mode; }
    // Goes through all of them.
    class Iterator
    {
    public:
        Iterator(ModeTable* table) : m_table(table)
        {
            m_place = table->m_modes.begin();
            m_end = table->m_modes.end();
        }
        Iterator(ModeTable* table, const int& number) : m_table(table)
        {
            m_place = table->m_modes.find(number);
            m_end = table->m_modes.end();
        }
        bool IsAtEnd() const { return m_place == m_end; }
        void operator++() { ++m_place; }
        const int& GetNumber() const { return m_place->first; }
        const ObjectHandle<Mode>& GetMode() const { return m_place->second; }

    private:
        ModeTable*      m_table;                                       // +0x00
        Modes::iterator m_place;                                       // +0x04
        Modes::iterator m_end;                                         // +0x08
    };

    // 0: there is none with this number.
    __forceinline Mode* Find(const int& number)
    {
        Iterator place(this, number);
        if (place.IsAtEnd())
            return 0;
        return place.GetMode().Get();
    }

private:
    Modes m_modes;                                                     // +0x00
    int   m_unknown0C;                                                 // +0x0c
    int   m_unknown10;                                                 // +0x10
};

class Style : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Style(ClassData* classData);
    virtual ~Style();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void AddShapeStatistics(ShapeStatistics* statistics);
    // 0 when there is none with this number.
    Mode* GetMode(int number);                                         // 0x0055fbc0

    static NodeClassData* s_class;                                     // 0x01279b10

    NodeReference<VertexDeclaration> m_vertexDeclaration;              // +0x40

private:
    ResourceId m_vertexDeclarationId;                                  // +0x48
    ModeTable  m_modes;                                                // +0x50
};

// Gets the effect of the shader ready for one pass and returns the pass. isNew: another effect or pass was in use before.
const ShaderPass* StartPass(DrawCommand* command, int bucket, bool* isNew);   // 0x00562db0

// Draws corner points without a list of numbers, from the memory of the graphics card that is set at the moment.
void DrawVertices(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket, int type, int firstVertex,
                  int count);                                          // 0x005630b0

// Draws from the memory of the graphics card that is set at the moment.
void DrawTriangles(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket, PrimitiveType type,
                   int firstVertex, int numVertices, int firstIndex, int numIndices);   // 0x00563280

// The same with values and textures of the caller in place of those of the drawing step.
void DrawTrianglesWithValues(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket,
                             Parameter** parameters, const void* const** values, const int* textureNumbers, BaseTexture** textures,
                             int type, int firstVertex, int numVertices, int firstIndex, int numIndices);   // 0x00563180

// The same for corner points that are written into memory which the call gives out: 0 when there is none.
void StartTriangles(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket, PrimitiveType type,
                    int numVertices, void** memory, int vertexSize);   // 0x00563510
void EndTriangles(DrawCommand* command);                               // 0x00562860

// The same for corner points that stand in normal memory. count: of the triangles.
void DrawFromMemory(Snapshot* snapshot, bool isNew, DrawCommand* command, const ShaderPass* pass, int bucket, int type,
                    unsigned count, const void* vertices, int vertexSize);   // 0x00563430
}
