// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalPrimitive.cpp - the name is ours, the exe does not give the original one away.
// The base of the shapes with one surface. The functions are at 0x00564bd0-0x0056571a in the exe.
#include "ElementalPrimitive.h"
#include "ElementalElement.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* Primitive::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };   // 0x00f28794

// FUNCTION: 00564bd0 ?UnregisterClass@Primitive@Elemental@@SAXXZ
void Primitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates a drawing step for this shape and files it for every pass that its material asks for.
// FUNCTION: 00564d00 ?AddDrawCommand@Primitive@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@PAVShaderBall@2@PAVShader@2@@Z
void Primitive::AddDrawCommand(Snapshot* snapshot, ParameterScope* scope, ShaderBall* shaderBall, Shader* shader)
{
    DrawCommand* command = snapshot->NewDrawCommand(scope, this, shaderBall, shader);
    if (command)
    {
        command->EnsureSorted(snapshot);
        for (int i = 0; i < shader->m_passes.GetSize(); ++i)
            AddToBucket(snapshot, command, shader->m_passes[i].m_bucket);
    }
}

// Adds the values of this shape to a group of shader parameters: height range, texture size and mix of two shaders.
// FUNCTION: 00564d70 ?AddParameters@Primitive@Elemental@@UAE_NPAVSnapshot@2@PAVDrawCommand@2@PAVParameterScope@2@@Z
bool Primitive::AddParameters(Snapshot* snapshot, DrawCommand* command, ParameterScope*)
{
    float scale = command->m_shaderBall->m_textureScale;
    __declspec(align(16)) Vec4 sizes;
    sizes.x = scale / m_textureSizes.x;
    sizes.y = scale / m_textureSizes.y;
    sizes.z = scale / m_textureSizes.z;
    sizes.w = scale / m_textureSizes.w;
    command->AddVector4(snapshot, kTextureSizes, sizes);
    command->AddVector4(snapshot, kUnknown0D, m_unknown90);
    if (command->m_shader->m_isMix)
        command->AddFloat(snapshot, kMix, command->m_shader->m_mix);
    return true;
}

// FUNCTION: 00564f60 ?RegisterClass@Primitive@Elemental@@SAXXZ
void Primitive::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Primitive", Atom::s_class, kClassGroupElemental, 9, 11, s_versions, 0);
}

// FUNCTION: 00565060 ?Load@Primitive@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Primitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Atom::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_shaderBallId, sizeof(m_shaderBallId));
    stream->ReadBytes(&m_type, sizeof(m_type))->ReadBytes(&m_unknownCC, sizeof(m_unknownCC))->ReadBytes(&m_unknownCD, sizeof(m_unknownCD));
    stream->ReadBytes(&m_unknown70, sizeof(m_unknown70));
    stream->ReadBytes(&m_unknown80, sizeof(m_unknown80));
    stream->ReadBytes(&m_unknown90, sizeof(m_unknown90));
    stream->ReadBytes(&m_unknownC0, sizeof(m_unknownC0));
    stream->ReadBytes(&m_unknownC4, sizeof(m_unknownC4));
    stream->ReadBytes(&m_textureSizes, sizeof(m_textureSizes));
    stream->ReadBytes(&m_unknownC8, sizeof(m_unknownC8));
}

// FUNCTION: 00565160 ?Save@Primitive@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Primitive::Save(IO::Stream* stream, ErrorList* errors)
{
    Atom::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_shaderBallId, sizeof(m_shaderBallId));
    stream->WriteBytes(&m_type, sizeof(m_type))->WriteBytes(&m_unknownCC, sizeof(m_unknownCC))->WriteBytes(&m_unknownCD, sizeof(m_unknownCD));
    stream->WriteBytes(&m_unknown70, sizeof(m_unknown70));
    stream->WriteBytes(&m_unknown80, sizeof(m_unknown80));
    stream->WriteBytes(&m_unknown90, sizeof(m_unknown90));
    stream->WriteBytes(&m_unknownC0, sizeof(m_unknownC0));
    stream->WriteBytes(&m_unknownC4, sizeof(m_unknownC4));
    stream->WriteBytes(&m_textureSizes, sizeof(m_textureSizes));
    stream->WriteBytes(&m_unknownC8, sizeof(m_unknownC8));
}

// Destroys the base part of a drawable object: gives up its shader reference and frees the lists of the scene object.
// FUNCTION: 00565250 ??1Primitive@Elemental@@UAE@XZ
Primitive::~Primitive() {}

// Adds the numbers of this shape, such as its triangles, to the statistics.
// FUNCTION: 005652b0 ?AddStatistics@Primitive@Elemental@@UAEXPAUDrawStatistics@2@@Z
void Primitive::AddStatistics(DrawStatistics* statistics)
{
    int i = statistics->m_shapes.GetSize();
    statistics->m_shapes.Resize(i + 1);
    AddShapeStatistics(&statistics->m_shapes[i]);
    statistics->m_vertexWork += statistics->m_shapes[i].m_numVertices * statistics->m_shapes[i].m_vertexSteps;
    statistics->m_pixelWork += statistics->m_shapes[i].m_pixelSteps * statistics->m_shapes[i].m_numVertices;
    statistics->m_allSteps += statistics->m_shapes[i].m_pixelSteps + statistics->m_shapes[i].m_vertexSteps;
}

// Adds the textures of the material of this shape to a list.
// FUNCTION: 005653c0 ?CollectTextures@Primitive@Elemental@@UAEHPAUTextureList@2@@Z
int Primitive::CollectTextures(TextureList* textures)
{
    ShaderBall* shaderBall = m_shaderBall.Get();
    if (shaderBall)
        return shaderBall->CollectTextures(textures);
    return 0;
}

// Sorts an object into the list of its drawing mode when a mode is given, else passes it on to virtual function 19.
// FUNCTION: 00565420 ?AddToBucket@Primitive@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void Primitive::AddToBucket(Snapshot* snapshot, DrawCommand* command, int bucket)
{
    if (IsDrawnAtOnce(bucket))
        DrawStep(snapshot, command, bucket);
    else
        snapshot->m_buckets[bucket]->Add(command);
}

// Creates the common part of a drawable shape with its standard values.
// FUNCTION: 00565470 ??0Primitive@Elemental@@QAE@PAVClassData@@@Z
Primitive::Primitive(ClassData* classData) : Atom(classData)
{
    m_shaderBall.Clear();
    m_shaderBallId = g_noResource;
    m_unknownCC = false;
    m_unknownCD = false;
    m_unknown70 = Vec4::One();
    m_unknown80 = Vec4::ZeroPoint();
    m_unknown90 = Vec4(0.0f, 0.0f, 1.0f, 1.0f);
    m_unknownC0 = 1.0f;
    m_unknownC4 = 1.0f;
    m_textureSizes = Vec4::One();
    m_unknownC8 = 1.0f;
    m_type = kTriangleList;
}

// FUNCTION: 00565710 ?SetShaderBall@Primitive@Elemental@@QAEXPAVShaderBall@2@@Z
void Primitive::SetShaderBall(ShaderBall* shaderBall) { m_shaderBall.Assign((Node*)shaderBall); }
}
