// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SmartlinkPrimitive.cpp - the name is ours, the exe does not give the original one away.
// The shape of the smartlink beam. The functions are at 0x00871d00-0x00872714 in the exe.
#include "SmartlinkElement.h"
#include <math.h>
#include "DirectXBuffers.h"
#include "DirectXRasterizer.h"
#include "ElementalMode.h"
#include "ElementalRequests.h"
#include "ElementalShaderBall.h"
#include "ElementalSnapshot.h"
#include "ElementalStyle.h"
#include "ElementalVertexDeclaration.h"
#include "ErrorList.h"
#include "SrClassGroup.h"

namespace sr
{
NodeClassData* SmartlinkPrimitive::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f57ec0

// FUNCTION: 00871d00 ?UnregisterClass@SmartlinkPrimitive@sr@@SAXXZ
void SmartlinkPrimitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00871d30 ??0SmartlinkPrimitive@sr@@QAE@PAVClassData@@@Z
SmartlinkPrimitive::SmartlinkPrimitive(ClassData* classData) : Elemental::Primitive(classData)
{
    m_unknownCD = false;
    m_unknownCC = false;
}

// The value at +0xc8, a member of the base class.
// FUNCTION: 00871d60 ?Vf0E@SmartlinkPrimitive@sr@@UAEMXZ
float SmartlinkPrimitive::Vf0E() { return m_unknownC8; }

// FUNCTION: 00871d80 ??1SmartlinkPrimitive@sr@@UAE@XZ
// FUNCTION: 00871e20 ??_GSmartlinkPrimitive@sr@@UAEPAXI@Z
SmartlinkPrimitive::~SmartlinkPrimitive() {}

// FUNCTION: 00871d90 ?Create@SmartlinkPrimitive@sr@@SAPAXW4HandlePool@@@Z
void* SmartlinkPrimitive::Create(HandlePool pool) { return new (pool) SmartlinkPrimitive(s_class); }

// FUNCTION: 00871de0 ?GetMemory@SmartlinkPrimitive@sr@@UAEHPAH0@Z
int SmartlinkPrimitive::GetMemory(int*, int*) { return 0; }

// It has no values of its own to add.
// FUNCTION: 00871df0 ?AddParameters@SmartlinkPrimitive@sr@@UAE_NPAVSnapshot@Elemental@@PAVDrawCommand@4@PAVParameterScope@4@@Z
bool SmartlinkPrimitive::AddParameters(Elemental::Snapshot*, Elemental::DrawCommand*, Elemental::ParameterScope*) { return true; }

// FUNCTION: 00871e50 ?Load@SmartlinkPrimitive@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SmartlinkPrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Elemental::Primitive::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::LoadShared(m_shaderBallId, 0, this, &m_shaderBall, Elemental::OnShaderBallLoaded, GetRequests());
}

// FUNCTION: 00871eb0 ?Save@SmartlinkPrimitive@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SmartlinkPrimitive::Save(IO::Stream* stream, ErrorList* errors) { Elemental::Primitive::Save(stream, errors); }

// Gives the beam another look and asks for its file.
// FUNCTION: 00871ec0 ?SetShaderBallId@SmartlinkPrimitive@sr@@QAEXUResourceId@@@Z
void SmartlinkPrimitive::SetShaderBallId(ResourceId id)
{
    m_shaderBallId = id;
    IO::LoadShared(m_shaderBallId, 0, this, &m_shaderBall, Elemental::OnShaderBallLoaded, GetRequests());
}

// FUNCTION: 00871f00 ?RegisterClass@SmartlinkPrimitive@sr@@SAXXZ
void SmartlinkPrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"sr::SmartlinkPrimitive", Elemental::Primitive::s_class, kClassGroupShadowrun, 389, 11,
                                s_versions, Create);
}

// Makes the drawing step when the look of the beam is loaded.
// FUNCTION: 00872000 ?Draw@SmartlinkPrimitive@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void SmartlinkPrimitive::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    Elemental::ShaderBall* shaderBall = m_shaderBall.Get();
    if (shaderBall)
    {
        Elemental::Mode* mode = shaderBall->ChooseMode(snapshot, scope);
        if (mode && shaderBall->AddTextures(snapshot, scope))
        {
            Elemental::Shader* shader = mode->ChooseShader(snapshot, scope);
            AddDrawCommand(snapshot, scope, shaderBall, shader);
        }
    }
}

// A number in a class of its own keeps cl from changing the order of the factors.
struct Number
{
    Number(float value) : m_value(value) {}

    float m_value;
};

struct Direction { float m_sine, m_cosine; };

// Builds the ring: for each segment two triangles between the inner edge at the weapon and the outer edge at the far end.
// FUNCTION: 008720a0 ?DrawStep@SmartlinkPrimitive@sr@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void SmartlinkPrimitive::DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket)
{
    int* numSegments = 0;
    if (Elemental::Parameter* parameter = command->GetOuter()->Find(snapshot, kNumSegments))
        parameter->GetAddress(snapshot, &numSegments);
    float* innerRadius = 0;
    if (Elemental::Parameter* parameter = command->GetOuter()->Find(snapshot, kInnerRadius))
        parameter->GetAddress(snapshot, &innerRadius);
    float* outerRadius = 0;
    if (Elemental::Parameter* parameter = command->GetOuter()->Find(snapshot, kOuterRadius))
        parameter->GetAddress(snapshot, &outerRadius);
    float* length = 0;
    if (Elemental::Parameter* parameter = command->GetOuter()->Find(snapshot, kLength))
        parameter->GetAddress(snapshot, &length);
    float* spin = 0;
    if (Elemental::Parameter* parameter = command->GetOuter()->Find(snapshot, kSpin))
        parameter->GetAddress(snapshot, &spin);
    float* textureSpin = 0;
    if (Elemental::Parameter* parameter = command->GetOuter()->Find(snapshot, kTextureSpin))
        parameter->GetAddress(snapshot, &textureSpin);
    float* column = 0;
    if (Elemental::Parameter* parameter = command->GetOuter()->Find(snapshot, kTextureColumn))
        parameter->GetAddress(snapshot, &column);
    int numVertices = (unsigned short)(*numSegments * 6);
    Elemental::Style* style = command->m_shaderBall->m_style.Get();
    bool isNew;
    const Elemental::ShaderPass* pass = Elemental::StartPass(command, bucket, &isNew);
    DirectX::g_rasterizer->SetVertexLayout(style->m_vertexDeclaration.Get()->m_layout);
    void* memory;
    Elemental::StartTriangles(snapshot, isNew, command, pass, bucket, Elemental::kTriangleList, (unsigned short)numVertices, &memory,
                              sizeof(Vertex));
    Vertex* vertex = (Vertex*)memory;
    if (memory)
    {
        float angle = *spin;
        const float fullTurn = 6.2831855f;
        Number row(*textureSpin / fullTurn);
        float angleStep = fullTurn / *numSegments;
        Number rowStep(1.0f / *numSegments);
        float textureColumn = *column;
        float inner = *innerRadius;
        float outer = *outerRadius;
        Direction direction;
        direction.m_cosine = cosf(angle);
        direction.m_sine = sinf(angle);
        for (int i = 0; i < *numSegments; ++i, vertex += 6)
        {
            float nextAngle = angleStep + angle;
            float nextRow = row.m_value + rowStep.m_value;
            Direction next;
            next.m_cosine = cosf(nextAngle);
            next.m_sine = sinf(nextAngle);
            Vec3 places[4];
            TextureValues textures[4];
            places[0].x = direction.m_cosine * inner;
            places[0].y = direction.m_sine * inner;
            places[0].z = 0.0f;
            textures[0].m_column = textureColumn;
            textures[0].m_row = row.m_value * inner;
            textures[0].m_nearness = 1.0f;
            textures[0].m_radius = inner;
            places[1].x = next.m_cosine * inner;
            places[1].y = next.m_sine * inner;
            places[1].z = 0.0f;
            textures[1].m_column = textureColumn;
            textures[1].m_row = nextRow * inner;
            textures[1].m_nearness = 1.0f;
            textures[1].m_radius = inner;
            places[2].x = next.m_cosine * outer;
            places[2].y = next.m_sine * outer;
            places[2].z = *length;
            textures[2].m_column = textureColumn;
            textures[2].m_row = nextRow * outer;
            textures[2].m_nearness = 0.0f;
            textures[2].m_radius = outer;
            places[3].x = direction.m_cosine * outer;
            places[3].y = direction.m_sine * outer;
            places[3].z = *length;
            textures[3].m_column = textureColumn;
            textures[3].m_row = row.m_value * outer;
            textures[3].m_nearness = 0.0f;
            textures[3].m_radius = outer;
            vertex[0].m_place = places[0];
            vertex[0].m_texture = textures[0];
            vertex[1].m_place = places[1];
            vertex[1].m_texture = textures[1];
            vertex[2].m_place = places[2];
            vertex[2].m_texture = textures[2];
            vertex[3].m_place = places[0];
            vertex[3].m_texture = textures[0];
            vertex[4].m_place = places[2];
            vertex[4].m_texture = textures[2];
            vertex[5].m_place = places[3];
            vertex[5].m_texture = textures[3];
            angle = nextAngle;
            row.m_value = nextRow;
            direction.m_sine = next.m_sine;
            direction.m_cosine = next.m_cosine;
        }
        Elemental::EndTriangles(command);
    }
}

// Lets the style of the surface add its numbers.
// FUNCTION: 008726b0 ?AddShapeStatistics@SmartlinkPrimitive@sr@@UAEXPAUShapeStatistics@Elemental@@@Z
void SmartlinkPrimitive::AddShapeStatistics(Elemental::ShapeStatistics* statistics)
{
    Elemental::ShaderBall* shaderBall = m_shaderBall.Get();
    if (shaderBall)
    {
        Elemental::Style* style = shaderBall->m_style.GetByCall();
        if (style)
            style->AddShapeStatistics(statistics);
    }
}
}
