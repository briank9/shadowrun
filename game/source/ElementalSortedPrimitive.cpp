// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalSortedPrimitive.cpp - the name is ours, the exe does not give the original one away.
// Shapes that are kept in memory. The functions are at 0x00572e90-0x0057366e in the exe.
#include "ElementalSortedPrimitive.h"
#include "DirectXBuffers.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalStyle.h"
#include "ErrorList.h"
#include <string.h>

namespace IO
{
// Writes an array of bytes to a stream: first the number, then every byte.
// FUNCTION: 00573050 ?WriteArray@IO@@YAPAVStream@1@PAV21@AAV?$Array@D@@@Z
Stream* WriteArray(Stream* stream, Array<char>& array)
{
    int size = array.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(array.GetSize());
    for (int i = 0; i < size; ++i)
        stream->WriteBytes(&array[i], sizeof(char));
    return stream;
}

// Reads the number of bytes and then the bytes themselves.
// FUNCTION: 00573350 ?ReadArray@IO@@YAPAVStream@1@PAV21@AAV?$Array@D@@@Z
Stream* ReadArray(Stream* stream, Array<char>& array)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    array.Resize(size);
    if (size > 0)
        stream->ReadBytes(array.GetData(), array.GetSize());
    return stream;
}
}

namespace Elemental
{
NodeClassData* SortedPrimitive::s_class;

static const unsigned short s_versions[] = { 0, 0, 0, 0 };             // 0x00f29368, perhaps one less

// FUNCTION: 00572e90 ?UnregisterClass@SortedPrimitive@Elemental@@SAXXZ
void SortedPrimitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Draws a shape whose corner points are kept in memory and handed to the graphics card at each drawing.
// FUNCTION: 00572ef0 ?DrawStep@SortedPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void SortedPrimitive::DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket)
{
    Style* style = command->m_shaderBall->m_style.Get();
    bool isNew;
    const ShaderPass* pass = StartPass(command, bucket, &isNew);
    DirectX::g_rasterizer->SetVertexLayout(style->m_vertexDeclaration.Get()->m_layout);
    void* memory;
    StartTriangles(snapshot, isNew, command, pass, bucket, m_type, m_numVertices, &memory, m_vertexSize);
    if (memory)
    {
        memcpy_s(memory, m_vertexSize * m_numVertices, m_vertices.GetData(), m_vertices.GetSize());
        EndTriangles(command);
    }
}

// Constructor of a drawable shape: runs the base constructor, sets the vtable and clears two values that follow the data of the base
// class.
// FUNCTION: 00573130 ??0SortedPrimitive@Elemental@@QAE@PAVClassData@@@Z
SortedPrimitive::SortedPrimitive(ClassData* classData) : Primitive(classData) {}

// FUNCTION: 005731a0 ??1SortedPrimitive@Elemental@@UAE@XZ
// FUNCTION: 00573580 ??_GSortedPrimitive@Elemental@@UAEPAXI@Z
SortedPrimitive::~SortedPrimitive() {}

// Creates a drawable object whose triangles can be sorted (0xf0 bytes) in the given memory pool.
// FUNCTION: 005731d0 ?Create@SortedPrimitive@Elemental@@SAPAXW4HandlePool@@@Z
void* SortedPrimitive::Create(HandlePool pool) { return new (pool) SortedPrimitive(s_class); }

// Creates the drawing step for a shape that is kept in memory, when its material is ready.
// FUNCTION: 00573220 ?Draw@SortedPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@@Z
void SortedPrimitive::Draw(Snapshot* snapshot, ParameterScope* scope)
{
    ShaderBall* shaderBall = m_shaderBall.Get();
    Mode* mode = shaderBall->ChooseMode(snapshot, scope);
    if (mode && shaderBall->AddTextures(snapshot, scope))
    {
        Shader* shader = mode->ChooseShader(snapshot, scope);
        AddDrawCommand(snapshot, scope, shaderBall, shader);
    }
}

// Adds the corner points and indices of a shape to the statistics and lets the material do the same.
// FUNCTION: 005732c0 ?AddShapeStatistics@SortedPrimitive@Elemental@@UAEXPAUShapeStatistics@2@@Z
void SortedPrimitive::AddShapeStatistics(ShapeStatistics* statistics)
{
    statistics->m_numVertices += m_numVertices;
    statistics->m_numIndices += m_numIndices;
    ShaderBall* shaderBall = m_shaderBall.Get();
    if (shaderBall)
    {
        Style* style = shaderBall->m_style.GetByCall();
        if (style)
            style->AddShapeStatistics(statistics);
    }
}

// FUNCTION: 00573400 ?RegisterClass@SortedPrimitive@Elemental@@SAXXZ
void SortedPrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::SortedPrimitive", Primitive::s_class, kClassGroupElemental, 11, 11, s_versions, Create);
}

// Saves a shape that is kept in memory, with its corner points.
// FUNCTION: 00573500 ?Save@SortedPrimitive@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SortedPrimitive::Save(IO::Stream* stream, ErrorList* errors)
{
    Primitive::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_numVertices, sizeof(m_numVertices))->WriteBytes(&m_numIndices, sizeof(m_numIndices))
          ->WriteBytes(&m_unknownEC, sizeof(m_unknownEC))->WriteBytes(&m_vertexSize, sizeof(m_vertexSize));
    IO::WriteArray(stream, m_vertices);
}

// Loads a shape that is kept in memory, with its corner points.
// FUNCTION: 005735e0 ?Load@SortedPrimitive@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SortedPrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Primitive::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_numVertices, sizeof(m_numVertices))->ReadBytes(&m_numIndices, sizeof(m_numIndices))
          ->ReadBytes(&m_unknownEC, sizeof(m_unknownEC))->ReadBytes(&m_vertexSize, sizeof(m_vertexSize));
    IO::ReadArray(stream, m_vertices);
}
}
