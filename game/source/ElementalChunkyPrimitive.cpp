// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalChunkyPrimitive.cpp - the name is ours, the exe does not give the original one away.
// Shapes made of pieces with recorded commands. The functions are at 0x00573670-0x00574c5c in the exe. Not here:
//   0x00574800  Load: matches only when the copy of the handle entry is read once as if it were not volatile
//   0x00573690, 0x005736d0, 0x005736e0, 0x00574070  tiny functions that nobody can place, or that cl writes
#include "ElementalChunkyPrimitive.h"
#include "ElementalElement.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ErrorList.h"
#include "NodeReferenceCode.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* ChunkyPrimitive::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f29410

// FUNCTION: 00573670 ?UnregisterClass@ChunkyPrimitive@Elemental@@SAXXZ
void ChunkyPrimitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005736a0 ?DrawStep@ChunkyPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void ChunkyPrimitive::DrawStep(Snapshot*, DrawCommand*, int) {}

// Background job that creates the buffer on the graphics card for one piece of a shape from the loaded data.
// FUNCTION: 00573720 ?CreateCommandBuffer@ChunkyPrimitive@Elemental@@CAHPAUFinishedRequest@IO@@@Z
int ChunkyPrimitive::CreateCommandBuffer(IO::FinishedRequest* request)
{
    IO::LoadRequest* load = request->m_request;
    ChunkyPrimitive* primitive = (ChunkyPrimitive*)load->m_context;
    IO::Stream* stream = load->m_stream;
    int index = load->m_unknown14;
    Chunk& chunk = primitive->m_chunks[index];
    chunk.m_commands = new DirectX::CommandBuffer(stream, stream->GetSize());
    request->Release();
    return 0;
}

static inline IO::Stream* WriteId(IO::Stream* stream, const NodeReference<BaseTexture>& texture)
{
    return stream->WriteBytes(&texture.Get()->GetId(), sizeof(ResourceId));
}

// Saves a shape made of pieces, with the textures of each piece.
// FUNCTION: 00573820 ?Save@ChunkyPrimitive@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ChunkyPrimitive::Save(IO::Stream* stream, ErrorList* errors)
{
    IndexedPrimitive::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int count = m_chunks.GetSize();
    stream->WriteBytes(&count, sizeof(count));
    for (int i = 0; i < count; ++i)
    {
        Chunk& chunk = m_chunks[i];
        stream->WriteBytes(&chunk.m_unknown0A, sizeof(chunk.m_unknown0A))->WriteBytes(&chunk.m_unknown08, sizeof(chunk.m_unknown08));
        int numTextures = chunk.m_textures.GetSize();
        stream->WriteBytes(&numTextures, sizeof(numTextures));
        for (int j = 0; j < chunk.m_textures.GetSize(); ++j)
        {
            IO::WriteValue(WriteId(stream, chunk.m_textures[j].m_texture), chunk.m_textures[j].m_parameter);
        }
        stream->WriteBytes(&chunk.m_file, sizeof(chunk.m_file));
    }
}

// Adds the corner points and indices of a shape to the statistics and lets the material do the same.
// FUNCTION: 00573970 ?AddShapeStatistics@ChunkyPrimitive@Elemental@@UAEXPAUShapeStatistics@2@@Z
void ChunkyPrimitive::AddShapeStatistics(ShapeStatistics* statistics)
{
    statistics->m_numVertices += m_numVertices;
    statistics->m_numIndices += m_numIndices;
    ShaderBall* shaderBall = m_shaderBall.Get();
    if (shaderBall)
    {
        Shader* shader = shaderBall->m_shader.GetByCall();
        if (shader)
            shader->AddShapeStatistics(statistics);
    }
}

// Returns where the textures of the chunks begin in the list.
// FUNCTION: 00573ad0 ?CollectTextures@ChunkyPrimitive@Elemental@@UAEHPAUTextureList@2@@Z
int ChunkyPrimitive::CollectTextures(TextureList* textures)
{
    IndexedPrimitive::CollectTextures(textures);
    int count = 0;
    for (int i = 0; i < m_chunks.GetSize(); ++i)
        count += m_chunks[i].m_textures.GetSize();
    int first = textures->GetSize();
    textures->Resize(first + count);
    // ORIGINAL BUG: all textures go to the same place, so only the last one is in the list and the other places stay empty.
    for (int i = 0; i < m_chunks.GetSize(); ++i)
    {
        for (int j = 0; j < m_chunks[i].m_textures.GetSize(); ++j)
            (*textures)[first] = m_chunks[i].m_textures[j].m_texture.Get();
    }
    return first;
}

// Creates an empty shape that is made of chunks.
// FUNCTION: 00574460 ??0ChunkyPrimitive@Elemental@@QAE@PAVClassData@@@Z
ChunkyPrimitive::ChunkyPrimitive(ClassData* classData) : IndexedPrimitive(classData) {}

// Destroys a shape made of pieces and lets go of the buffers of the pieces.
// FUNCTION: 00574490 ??1ChunkyPrimitive@Elemental@@UAE@XZ
ChunkyPrimitive::~ChunkyPrimitive()
{
    for (int i = 0; i < m_chunks.GetSize(); ++i)
        m_chunks[i].ReleaseCommands();
}

// Creates a drawable object that consists of several pieces (0x130 bytes) in the given memory pool.
// FUNCTION: 00574570 ?Create@ChunkyPrimitive@Elemental@@SAPAXW4HandlePool@@@Z
void* ChunkyPrimitive::Create(HandlePool pool) { return new (pool) ChunkyPrimitive(s_class); }

// FUNCTION: 005746d0 ?RegisterClass@ChunkyPrimitive@Elemental@@SAXXZ
void ChunkyPrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::ChunkyPrimitive", IndexedPrimitive::s_class, kClassGroupElemental, 23, 16, s_versions, Create);
}

}
