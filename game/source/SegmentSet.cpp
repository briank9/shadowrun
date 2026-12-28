// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SegmentSet.cpp - the name is ours, the exe does not give the original one away.
// Beams that look the same, such as the traces of bullets. They are drawn in one go. The functions are at 0x00885ca0-0x00886f80 in
// the exe.
// Not here: the empty 0x00885cc0, and Reset (0x00886960), which so far differs in one instruction.
#include "SegmentSet.h"
#include "AdeptJointElement.h"
#include "DirectXBuffers.h"
#include "DirectXVertexLayout.h"
#include "ElementalMode.h"
#include "ElementalShaderBall.h"
#include "ElementalSnapshot.h"
#include "ElementalStyle.h"
#include "ElementalVertexDeclaration.h"
#include "GameClock.h"
#include "MathHelpers.h"
#include "Segment.h"
#include "SrClassGroup.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* value, long newValue, long oldValue);
extern "C" unsigned short* __stdcall D3DXFloat32To16Array(unsigned short* out, const float* in, unsigned count);   // 0x00a3c06c

namespace sr
{
NodeClassData* SegmentSet::s_class;
float SegmentSet::s_corners[kNumVerticesPerBeam] = { 0.0f, 2.0f, 1.0f, 0.0f, 3.0f, 2.0f };

static const unsigned short s_versions[] = { 0 };                      // 0x00f58f04

// What is needed here of sr::Object.
struct ObjectWithJoints
{
    char                  m_unknown000[0x158];
    Adept::JointElement** m_joints;                                    // +0x158
};

inline SegmentSet::HalfFloat::HalfFloat(float value) { D3DXFloat32To16Array(&m_value, &value, 1); }

// FUNCTION: 00885ca0 ?UnregisterClass@SegmentSet@sr@@SAXXZ
void SegmentSet::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00885cd0 ?Load@SegmentSet@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SegmentSet::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 00885ce0 ?Save@SegmentSet@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SegmentSet::Save(IO::Stream*, ErrorList*) {}

// FUNCTION: 00885cf0 ?GetMemory@SegmentSet@sr@@UAEHPAH0@Z
int SegmentSet::GetMemory(int*, int*) { return 0; }

// FUNCTION: 00885d00 ?AddShapeStatistics@SegmentSet@sr@@UAEXPAUShapeStatistics@Elemental@@@Z
void SegmentSet::AddShapeStatistics(Elemental::ShapeStatistics*) {}

// Clears one corner point of a tracer or beam line.
// FUNCTION: 00885d70 ?ClearVertex@SegmentSet@sr@@AAEXH@Z
void SegmentSet::ClearVertex(int i)
{
    Vertex* vertex = &m_vertices[i];
    vertex->m_end1[0] = HalfFloat(g_zero);
    vertex->m_end1[1] = HalfFloat(g_zero);
    vertex->m_end1[2] = HalfFloat(g_zero);
    vertex->m_unknown18 = 100.0f;
    vertex->m_end2[0] = HalfFloat(g_zero);
    vertex->m_end2[1] = HalfFloat(g_zero);
    vertex->m_end2[2] = HalfFloat(g_zero);
    vertex->m_startTime = g_zero;
    vertex->m_endTime = g_zero;
    vertex->m_unknown1C = 0.0f;
    vertex->m_corner = HalfFloat(s_corners[i % kNumVerticesPerBeam]);
}

// Writes the end point of a tracer or beam line into its corner points.
// FUNCTION: 00885ef0 ?WriteEnd1@SegmentSet@sr@@AAEXHHPBUVec3@@@Z
void SegmentSet::WriteEnd1(int first, int count, const Vec3* end)
{
    for (int i = first; i < first + count; i++)
    {
        Vertex* vertex = &m_vertices[i];
        vertex->m_end1[0] = HalfFloat(end->x);
        vertex->m_end1[1] = HalfFloat(end->y);
        vertex->m_end1[2] = HalfFloat(end->z);
    }
}

// Writes the start point of a tracer or beam line into its corner points.
// FUNCTION: 00885fb0 ?WriteEnd2@SegmentSet@sr@@AAEXHHPBUVec3@@@Z
void SegmentSet::WriteEnd2(int first, int count, const Vec3* end)
{
    for (int i = first; i < first + count; i++)
    {
        Vertex* vertex = &m_vertices[i];
        vertex->m_end2[0] = HalfFloat(end->x);
        vertex->m_end2[1] = HalfFloat(end->y);
        vertex->m_end2[2] = HalfFloat(end->z);
    }
}

// Writes the corner points of a new tracer or beam line: ends, start time, duration and width.
// FUNCTION: 00886070 ?WriteVertices@SegmentSet@sr@@AAEXHHPBUVec3@@0MMMM@Z
void SegmentSet::WriteVertices(int first, int count, const Vec3* end1, const Vec3* end2, float startTime, float duration,
                               float unknown1C, float unknown18)
{
    int last = first + count;
    for (int i = first; i < last; i++)
    {
        Vertex* vertex = &m_vertices[i];
        vertex->m_end1[0] = HalfFloat(end1->x);
        vertex->m_end1[1] = HalfFloat(end1->y);
        vertex->m_end1[2] = HalfFloat(end1->z);
        vertex->m_corner = HalfFloat(s_corners[i % kNumVerticesPerBeam]);
        vertex->m_end2[0] = HalfFloat(end2->x);
        vertex->m_end2[1] = HalfFloat(end2->y);
        vertex->m_end2[2] = HalfFloat(end2->z);
        vertex->m_startTime = startTime;
        vertex->m_endTime = (float)((double)startTime + duration);
        vertex->m_unknown18 = unknown18;
        vertex->m_unknown1C = unknown1C;
    }
}

// Makes the place of a beam empty: no ends, no objects and no time left.
// FUNCTION: 008862c0 ?ClearBeam@SegmentSet@sr@@AAEXH@Z
void SegmentSet::ClearBeam(int i)
{
    Beam* beam = &m_beams[i];
    beam->m_end2 = Vec3::Origin();
    beam->m_end1 = Vec3::Origin();
    beam->m_object2 = 0;
    beam->m_object1 = 0;
    beam->m_endTime = 0.0f;
    beam->m_joint1 = -1;
    beam->m_joint2 = -1;
}

// Moves the ends of a beam along with the joints that they are fixed to.
// FUNCTION: 00886390 ?UpdateBeam@SegmentSet@sr@@AAEXHM@Z
void SegmentSet::UpdateBeam(int i, float time)
{
    Beam* beam = &m_beams[i];
    if (beam->m_endTime < time)
        return;
    m_lastUsed = i;
    ObjectWithJoints* object = (ObjectWithJoints*)beam->m_object1.Get();
    if (object && beam->m_joint1 > -1)
    {
        Vec3 end(object->m_joints[beam->m_joint1]->GetPlacement()->position);
        if (!beam->m_end1.IsNear(end, Vec3::Epsilon()))
        {
            beam->m_end1 = end;
            WriteEnd1(i * kNumVerticesPerBeam, kNumVerticesPerBeam, &end);
        }
    }
    object = (ObjectWithJoints*)beam->m_object2.Get();
    if (object && beam->m_joint2 > -1)
    {
        Vec3 end(object->m_joints[beam->m_joint2]->GetPlacement()->position);
        if (!beam->m_end2.IsNear(end, Vec3::Epsilon()))
        {
            beam->m_end2 = end;
            WriteEnd2(i * kNumVerticesPerBeam, kNumVerticesPerBeam, &end);
        }
    }
}

// Brings all beams up to date and makes the drawing step, when there are any and the material is ready.
// FUNCTION: 00886510 ?Draw@SegmentSet@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void SegmentSet::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    m_lastUsed = 0;
    float time = (float)g_gameClock->GetExactTime();
    for (int i = 0; i < kMaxBeams; i++)
        UpdateBeam(i, time);
    if (m_lastUsed > 0)
    {
        Elemental::ShaderBall* shaderBall = m_shaderBall.Get();
        Elemental::Mode* mode = shaderBall->ChooseMode(snapshot, scope);
        if (mode && shaderBall->AddTextures(snapshot, scope))
        {
            Elemental::Shader* shader = mode->ChooseShader(snapshot, scope);
            AddDrawCommand(snapshot, scope, shaderBall, shader);
        }
    }
}

// Several threads may add beams at the same time.
// FUNCTION: 008865e0 ?Add@SegmentSet@sr@@QAEXPBVSegment@2@PBVObject@2@HPBUVec3@@1H2M@Z
void SegmentSet::Add(const Segment* segment, const Object* object1, int joint1, const Vec3* end1, const Object* object2, int joint2,
                     const Vec3* end2, float duration)
{
    float time = (float)g_gameClock->GetExactTime();
    int numBeams = m_beams.GetSize();
    long place;
    int firstVertex;
    Beam* beam;
    do
    {
        place = m_next;
        beam = &m_beams[place];
        firstVertex = place * kNumVerticesPerBeam;
    } while (InterlockedCompareExchange(&m_next, (place + 1) % numBeams, place) != place);
    beam->m_object1 = object1;
    beam->m_joint1 = joint1;
    beam->m_end1 = *end1;
    beam->m_object2 = object2;
    beam->m_joint2 = joint2;
    beam->m_end2 = *end2;
    beam->m_endTime = time + duration;
    WriteVertices(firstVertex, kNumVerticesPerBeam, end1, end2, time, duration, segment->GetUnknown40(), segment->GetUnknown44());
}

// Gives a group of tracer lines its key and material.
// FUNCTION: 008866f0 ?SetShaderBall@SegmentSet@sr@@QAEXABUResourceId@@PAVShaderBall@Elemental@@@Z
void SegmentSet::SetShaderBall(const ResourceId& id, Elemental::ShaderBall* shaderBall)
{
    m_setId = id;
    m_shaderBall.Assign((Node*)shaderBall);
}

// Draws the triangles of all tracer and beam lines.
// FUNCTION: 00886c00 ?DrawStep@SegmentSet@sr@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void SegmentSet::DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket)
{
    Elemental::Style* style = command->m_shaderBall->m_style.Get();
    bool isNew;
    const Elemental::ShaderPass* pass = Elemental::StartPass(command, bucket, &isNew);
    DirectX::VertexLayout* layout = style->m_vertexDeclaration.Get()->m_layout;
    int vertexSize = layout->GetVertexSize();
    DirectX::g_rasterizer->SetVertexLayout(layout);
    Elemental::DrawFromMemory(snapshot, isNew, command, pass, bucket, Elemental::kTriangleList, m_lastUsed * 2 + 2,
                              m_vertices.GetData(), vertexSize);
}

// FUNCTION: 00886d00 ??0SegmentSet@sr@@QAE@PAVClassData@@@Z
SegmentSet::SegmentSet(ClassData* classData) : Elemental::Primitive(classData) { Reset(); }

// Returns the value at +0xc8. What it is for is not known.
// FUNCTION: 00886d90 ?Vf0E@SegmentSet@sr@@UAEMXZ
float SegmentSet::Vf0E() { return m_unknownC8; }

// FUNCTION: 00886da0 ??1SegmentSet@sr@@UAE@XZ
// FUNCTION: 00886f60 ??_GSegmentSet@sr@@UAEPAXI@Z
SegmentSet::~SegmentSet() { Reset(); }

// FUNCTION: 00886e30 ?Create@SegmentSet@sr@@SAPAV12@W4HandlePool@@@Z
SegmentSet* SegmentSet::Create(HandlePool pool) { return new (pool) SegmentSet(s_class); }

// FUNCTION: 00886e60 ?RegisterClass@SegmentSet@sr@@SAXXZ
void SegmentSet::RegisterClass()
{
    s_class = new NodeClassData(L"sr::SegmentSet", Elemental::Primitive::s_class, kClassGroupShadowrun, 399, 11, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}
