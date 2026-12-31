// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalIndexedPrimitive.cpp - the name is ours, the exe does not give the original one away.
// Shapes made of triangles. The functions are at 0x00576220-0x005777f3 in the exe.
#include "ElementalIndexedPrimitive.h"
#include "ArrayList.h"
#include "DirectXBuffers.h"
#include "ElementalElement.h"
#include "ElementalRequests.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalSnapshot.h"
#include "ElementalStyle.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* IndexedPrimitive::s_class;

static const unsigned short s_versions[] = { 0, 4, 5, 6, 7, 14 };      // 0x00f29704

// FUNCTION: 00576220 ?UnregisterClass@IndexedPrimitive@Elemental@@SAXXZ
void IndexedPrimitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Adds the values of a shape to a group of shader parameters, with its own bones and blend shape weights if it has any.
// FUNCTION: 00576250 ?AddParameters@IndexedPrimitive@Elemental@@UAE_NPAVSnapshot@2@PAVDrawCommand@2@PAVParameterScope@2@@Z
bool IndexedPrimitive::AddParameters(Snapshot* snapshot, DrawCommand* command, ParameterScope* outer)
{
    if (!Primitive::AddParameters(snapshot, command, outer))
        return false;
    if (m_hasBones > 0 && !AddBoneMatrices(snapshot, command, outer))
        return false;
    if (m_hasBlendShapes && !AddBlendShapeWeights(snapshot, command, outer))
        return false;
    return true;
}

// Background job that creates the buffers for the corner points of a shape from the loaded data.
// FUNCTION: 005763d0 ?CreateVertexBuffers@IndexedPrimitive@Elemental@@KAHPAUFinishedRequest@IO@@@Z
int IndexedPrimitive::CreateVertexBuffers(IO::FinishedRequest* request)
{
    IO::Stream* stream = request->m_request->m_stream;
    IndexedPrimitive* primitive = (IndexedPrimitive*)request->m_request->m_context;
    for (int i = 0; i < primitive->m_vertexStreams.GetSize(); ++i)
    {
        VertexStream& part = primitive->m_vertexStreams[i];
        DirectX::StaticVB* buffer = DirectX::StaticVB::CreateEmpty(primitive->m_numVertices, part.m_vertexSize);
        buffer->Load(stream, 8, true);
        part.m_buffer = buffer;
    }
    request->Release();
    return 0;
}

// Creates the index buffer of a shape from its loaded data and gives the table entry of the job free.
// FUNCTION: 00576440 ?CreateIndexBuffer@IndexedPrimitive@Elemental@@KAHPAUFinishedRequest@IO@@@Z
int IndexedPrimitive::CreateIndexBuffer(IO::FinishedRequest* request)
{
    IO::LoadRequest* load = request->m_request;
    IndexedPrimitive* primitive = (IndexedPrimitive*)load->m_context;
    primitive->m_indexBuffer = DirectX::StaticIB::Load(load->m_stream, &primitive->m_firstIndex, &primitive->m_numIndicesInBuffer, 8, 1);
    request->Release();
    return 0;
}

// Chooses the buffers with corner points that a shader asks for; returns false when one is missing.
// FUNCTION: 00576480 ?SetVertexBuffers@IndexedPrimitive@Elemental@@IAE_NPBVVertexDeclaration@2@@Z
bool IndexedPrimitive::SetVertexBuffers(const VertexDeclaration* declaration)
{
    int count = m_vertexStreams.GetSize();
    int slot = 0;
    bool areAllThere = true;
    unsigned kind = declaration->GetStreamKind(0);
    while (kind != VertexDeclaration::kNoStream)
    {
        for (int i = 0; i < count; ++i)
        {
            VertexStream* part = &m_vertexStreams[i];
            if (part->m_kind == kind)
            {
                DirectX::StaticVB* buffer = part->m_buffer;
                if (!buffer)
                    areAllThere = false;
                else
                    DirectX::g_rasterizer->SetVertexBuffer(slot, buffer->m_buffer, buffer->m_vertexSize);
                break;
            }
        }
        kind = declaration->GetStreamKind(slot + 1);
        ++slot;
    }
    return areAllThere;
}

// Returns the memory of a shape and adds up its corner points and indices.
// FUNCTION: 00576510 ?GetMemory@IndexedPrimitive@Elemental@@UAEHPAH0@Z
int IndexedPrimitive::GetMemory(int* numVertices, int* numIndices)
{
    int vertexSize = 0;
    for (int i = 0; i < m_vertexStreams.GetSize(); ++i)
    {
        DirectX::StaticVB* buffer = m_vertexStreams[i].m_buffer;
        if (buffer)
            vertexSize += buffer->m_vertexSize;
    }
    int vertexMemory = m_numVertices * vertexSize;
    int indexMemory = m_numIndicesInBuffer * 2;
    if (numVertices)
        *numVertices += m_numVertices;
    if (numIndices)
        *numIndices += m_numIndicesInBuffer;
    return vertexMemory + indexMemory;
}

// FUNCTION: 00576710 ??0IndexedPrimitive@Elemental@@QAE@PAVClassData@@@Z
IndexedPrimitive::IndexedPrimitive(ClassData* classData) : Primitive(classData)
{
    m_indexBuffer = 0;
    m_vertexFile = g_noResource;
    m_numVertices = 0;
    m_numIndicesInBuffer = 0;
}

// Saves a shape made of corner points and a list of triangles, with the numbers of its bones and blend shapes.
// FUNCTION: 00576790 ?Save@IndexedPrimitive@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void IndexedPrimitive::Save(IO::Stream* stream, ErrorList* errors)
{
    Primitive::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_numIndices, sizeof(m_numIndices));
    IO::WriteValue(stream, m_vertexStreams.GetSize());
    for (int i = 0; i < m_vertexStreams.GetSize(); ++i)
    {
        stream->WriteBytes(&m_vertexStreams[i].m_kind, sizeof(m_vertexStreams[i].m_kind));
        // Of the buffer, not of the shape.
        unsigned short numVertices = m_vertexStreams[i].m_buffer->m_numVertices;
        stream->WriteBytes(&numVertices, sizeof(numVertices));
        unsigned char vertexSize = m_vertexStreams[i].m_buffer->m_vertexSize;
        stream->WriteBytes(&vertexSize, sizeof(vertexSize));
    }
    stream->WriteBytes(&m_vertexFile, sizeof(m_vertexFile));
    if (m_indexBuffer)
    {
        IO::WriteValue(stream, 1);
        m_indexBuffer->Save(stream, m_firstIndex, m_numIndicesInBuffer);
    }
    else
        IO::WriteValue(stream, 0);
    stream->WriteBytes(&m_hasBones, sizeof(m_hasBones));
    if (m_hasBones > 0)
    {
        int count = m_bones.GetSize();
        stream->WriteBytes(&count, sizeof(count));
        for (int i = 0; i < count; ++i)
            stream->WriteBytes(&m_bones[i], sizeof(int));
    }
    stream->WriteBytes(&m_hasBlendShapes, sizeof(m_hasBlendShapes));
    if (m_hasBlendShapes)
    {
        int count = m_blendShapes.GetSize();
        stream->WriteBytes(&count, sizeof(count));
        for (int i = 0; i < count; ++i)
            stream->WriteBytes(&m_blendShapes[i], sizeof(int));
    }
}

// Destroys a shape and lets go of its buffers on the graphics card.
// FUNCTION: 00576980 ??1IndexedPrimitive@Elemental@@UAE@XZ
IndexedPrimitive::~IndexedPrimitive()
{
    for (int i = 0; i < m_vertexStreams.GetSize(); ++i)
    {
        DirectX::StaticVB* buffer = m_vertexStreams[i].m_buffer;
        if (buffer)
            buffer->Release();
    }
    if (m_indexBuffer)
        m_indexBuffer->Release();
}

// Creates an object of the class Elemental::IndexedPrimitive: gets 288 bytes and a handle, then runs the constructor with the class
// data; returns null when there is no memory.
// FUNCTION: 00576af0 ?Create@IndexedPrimitive@Elemental@@SAPAXW4HandlePool@@@Z
void* IndexedPrimitive::Create(HandlePool pool) { return new (pool) IndexedPrimitive(s_class); }

// Draws a shape now: chooses its shader, its corner points and the wanted list of triangles.
// FUNCTION: 00576c90 ?DrawNow@IndexedPrimitive@Elemental@@IAEXPAVSnapshot@2@PAVDrawCommand@2@HPAVStaticIB@DirectX@@W4PrimitiveType@2@GGGG@Z
void IndexedPrimitive::DrawNow(Snapshot* snapshot, DrawCommand* command, int bucket, DirectX::StaticIB* indexBuffer, PrimitiveType type,
                               unsigned short firstVertex, unsigned short numVertices, unsigned short firstIndex, unsigned short numIndices)
{
    bool isNew;
    const ShaderPass* pass = StartPass(command, bucket, &isNew);
    VertexDeclaration* declaration = command->m_shaderBall->m_style.Get()->m_vertexDeclaration.Get();
    DirectX::g_rasterizer->SetVertexLayout(declaration->m_layout);
    SetVertexBuffers(declaration);
    DirectX::g_rasterizer->SetIndexBuffer(indexBuffer->m_buffer, firstVertex);
    DrawTriangles(snapshot, isNew, command, pass, bucket, type, firstVertex, numVertices, firstIndex, numIndices);
}

// Draws the object with its own index and vertex data.
// FUNCTION: 00576db0 ?DrawStep@IndexedPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void IndexedPrimitive::DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket)
{
    DrawNow(snapshot, command, bucket, m_indexBuffer, m_type, m_firstVertex, m_numVertices, m_firstIndex, m_numIndices);
}

// Creates the drawing steps for a shape: for its depth, for its shadow and for the picture itself.
// FUNCTION: 00576b20 ?Draw@IndexedPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@@Z
void IndexedPrimitive::Draw(Snapshot* snapshot, ParameterScope* scope)
{
    ShaderBall* shaderBall = m_shaderBall.Get();
    if (!shaderBall)
        return;
    Mode* mode = shaderBall->ChooseMode(snapshot, scope);
    if (!mode)
        return;
    DirectX::StaticIB* indexBuffer = m_indexBuffer;
    DirectX::StaticVB* vertexBuffer = m_vertexStreams[0].m_buffer;
    if (!vertexBuffer)
        return;
    if (mode->DrawsDepth())
        snapshot->AddDepthCommand(scope, vertexBuffer->m_buffer, indexBuffer->m_buffer, m_type, m_firstVertex, m_numVertices, m_firstIndex,
                                  m_numIndices, vertexBuffer->m_vertexSize);
    if (scope->HasLights() && mode->CastsShadowNow() && scope->IsLit(&m_bounds))
        snapshot->AddShadowCommand(scope, vertexBuffer->m_buffer, indexBuffer->m_buffer, m_type, m_firstVertex, m_numVertices, m_firstIndex,
                                   m_numIndices, vertexBuffer->m_vertexSize);
    if (shaderBall->AddTextures(snapshot, scope))
    {
        Shader* shader = mode->ChooseShader(snapshot, scope);
        AddDrawCommand(snapshot, scope, shaderBall, shader);
    }
}

// Adds the corner points and indices of a shape to the statistics and lets the material do the same.
// FUNCTION: 00576e00 ?AddShapeStatistics@IndexedPrimitive@Elemental@@UAEXPAUShapeStatistics@2@@Z
void IndexedPrimitive::AddShapeStatistics(ShapeStatistics* statistics)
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

// Picks the bones that a shape uses out of all bones of a model and hands their matrices to the shader.
// FUNCTION: 00576e80 ?AddBoneMatrices@IndexedPrimitive@Elemental@@UAE_NPAVSnapshot@2@PAVDrawCommand@2@PAVParameterScope@2@@Z
bool IndexedPrimitive::AddBoneMatrices(Snapshot* snapshot, DrawCommand* command, ParameterScope* outer)
{
    Parameter* parameter = outer->Find(snapshot, kBoneMatrices);
    if (parameter)
    {
        Matrix4x3* all;
        parameter->GetAddress(snapshot, &all);
        Matrix4x3* used;
        if (command->AddBoneMatrices(snapshot, 0, &used, m_bones.GetSize()))
        {
            for (int i = 0; i < m_bones.GetSize(); ++i)
                used[i].CopyFrom(all[m_bones[i]]);
            return true;
        }
    }
    return false;
}

// Strips of triangles, each with the numbers of its corner points.
struct TriangleStrip
{
    ArrayList<int> m_vertices;                                         // +0x00
    int            m_unknown10;                                        // +0x10
};

// Makes one index buffer from all of them. Nothing in the exe calls it.
// FUNCTION: 00576f10 ?CreateIndexBuffer@Elemental@@YGPAVStaticIB@DirectX@@HPAG0PAV?$ArrayList@UTriangleStrip@Elemental@@@@@Z
DirectX::StaticIB* __stdcall CreateIndexBuffer(int unknown, unsigned short* first, unsigned short* count, ArrayList<TriangleStrip>* strips)
{
    unsigned short* indices = new unsigned short[*count];
    int place = 0;
    for (int i = 0; i < strips->GetCount(); ++i)
    {
        for (int j = 0; j < (*strips)[i].m_vertices.GetCount(); ++j)
        {
            indices[place] = (unsigned short)(*strips)[i].m_vertices[j];
            ++place;
        }
    }
    unsigned short* data = 0;
    DirectX::StaticIB* buffer = DirectX::StaticIB::Create(&data, first, *count, 0, 2);
    memcpy_s(data, *count * sizeof(unsigned short), indices, *count * sizeof(unsigned short));
    buffer->Unlock();
    delete[] indices;
    return buffer;
}

// FUNCTION: 00577080 ?RegisterClass@IndexedPrimitive@Elemental@@SAXXZ
void IndexedPrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::IndexedPrimitive", Primitive::s_class, kClassGroupElemental, 10, 16, s_versions, Create);
}

// Hands the weights of up to eight blend shapes that a shape uses to the shader.
// FUNCTION: 005771b0 ?AddBlendShapeWeights@IndexedPrimitive@Elemental@@UAE_NPAVSnapshot@2@PAVDrawCommand@2@PAVParameterScope@2@@Z
bool IndexedPrimitive::AddBlendShapeWeights(Snapshot* snapshot, DrawCommand* command, ParameterScope* outer)
{
    enum { kMaxWeights = 8 };

    Array<Vec4> used(kMaxWeights / 4);
    used[0] = used[1] = Vec4::NoWeights();
    Parameter* parameter = outer->Find(snapshot, kBlendShapeWeights);
    if (parameter)
    {
        float* all;
        parameter->GetAddress(snapshot, &all);
        for (int i = 0; i < m_blendShapes.GetSize(); ++i)
        {
            if (i >= kMaxWeights)
                break;
            (&used[0].x)[i] = all[m_blendShapes[i]];
        }
    }
    if (!command->AddVectors(snapshot, kBlendShapeWeights, &used, -1))
        return false;
    return true;
}

// Loads a shape made of corner points and a list of triangles, and asks for its buffers and its material.
// FUNCTION: 00577350 ?Load@IndexedPrimitive@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void IndexedPrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    unsigned short numVertices;
    unsigned char vertexSize;
    int numStreams, numBones, numBlendShapes, number, hasIndexBuffer;

    Primitive::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_numIndices, sizeof(m_numIndices));

    stream->ReadBytes(&numStreams, sizeof(numStreams));
    m_vertexStreams.Resize(numStreams);
    for (int i = 0; i < numStreams; ++i)
    {
        unsigned short* kind = &m_vertexStreams[i].m_kind;
        stream->ReadBytes(kind, sizeof(*kind));
        stream->ReadBytes(&numVertices, sizeof(numVertices));
        stream->ReadBytes(&vertexSize, sizeof(vertexSize));
        m_vertexStreams[i].m_buffer = 0;
        m_vertexStreams[i].m_vertexSize = vertexSize;
        if (i == 0)
        {
            m_numVertices = numVertices;
            m_firstVertex = 0;
        }
    }
    stream->ReadBytes(&m_vertexFile, sizeof(m_vertexFile));

    WaitingRequests* requests;
    {
        RequestReference request = IO::NewRequest(-80, CreateVertexBuffers, this, 0, 0);
        IO::StartRequest(m_vertexFile, request);
        requests = GetRequests();
        if (request.m_request)
        {
            number = request.m_request->m_number;
            requests->Add(number);
        }
    }
    IO::LoadShared(m_shaderBallId, 0, this, &m_shaderBall, OnShaderBallLoaded, requests);

    stream->ReadBytes(&hasIndexBuffer, sizeof(hasIndexBuffer));
    if (hasIndexBuffer)
        m_indexBuffer = DirectX::StaticIB::Load(stream, &m_firstIndex, &m_numIndicesInBuffer, 8, 1);

    stream->ReadBytes(&m_hasBones, sizeof(m_hasBones));
    if (m_hasBones > 0)
    {
        stream->ReadBytes(&numBones, sizeof(numBones));
        m_bones.Resize(numBones);
        for (int i = 0; i < numBones; ++i)
            stream->ReadBytes(&m_bones[i], sizeof(int));
    }
    stream->ReadBytes(&m_hasBlendShapes, sizeof(m_hasBlendShapes));
    if (m_hasBlendShapes)
    {
        stream->ReadBytes(&numBlendShapes, sizeof(numBlendShapes));
        m_blendShapes.Resize(numBlendShapes);
        for (int i = 0; i < numBlendShapes; ++i)
            stream->ReadBytes(&m_blendShapes[i], sizeof(int));
    }
}
}
