// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAggregateDebrisPrimitive.cpp - the name follows the class; the exe does not give away the name of the original file.
// Pieces of debris that are drawn together. The functions are at 0x008d61c0-0x008d6f7c.
// 0x008e8610 (AddAtom) stands among the functions of DebrisMesh. Left out: 0x008d6c80 (Vf19), the sorting: 25%. The exe also makes an
// sr::LightList there that it does not use.
#include "SrAggregateDebrisPrimitive.h"
#include "DirectXBuffers.h"
#include "ElementalAtomList.h"
#include "ElementalMode.h"
#include "ElementalRequests.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalSnapshot.h"
#include "ElementalStyle.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "NodeLite.h"
#include "NodeReferenceCode.h"
#include "NodeReferenceRelease.h"
#include "Stream.h"
#include <string.h>

namespace sr
{
using namespace Elemental;

NodeClassData* srAggregateDebrisPrimitive::s_class;                    // 0x01959f24

// FUNCTION: 008d61c0 ?UnregisterClass@srAggregateDebrisPrimitive@sr@@SAXXZ
void srAggregateDebrisPrimitive::UnregisterClass()
{
    if (s_class)
        delete s_class;
    s_class = 0;
}

// The parts count their own memory.
// FUNCTION: 008d61f0 ?GetMemory@srAggregateDebrisPrimitive@sr@@UAEHPAH0@Z
int srAggregateDebrisPrimitive::GetMemory(int*, int*) { return 0; }

// Does nothing.
// FUNCTION: 008d6200 ?AddShapeStatistics@srAggregateDebrisPrimitive@sr@@UAEXPAUShapeStatistics@Elemental@@@Z
void srAggregateDebrisPrimitive::AddShapeStatistics(ShapeStatistics*) {}

// FUNCTION: 008d6280 ?Save@srAggregateDebrisPrimitive@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srAggregateDebrisPrimitive::Save(IO::Stream* stream, ErrorList* errors) { srAggregatePrimitive::Save(stream, errors); }

// FUNCTION: 008d6310 ?Vf0E@srAggregateDebrisPrimitive@sr@@UAEMXZ
float srAggregateDebrisPrimitive::Vf0E() { return m_unknownC8; }

// FUNCTION: 008d6320 ??1srAggregateDebrisPrimitive@sr@@UAE@XZ
// FUNCTION: 008d6720 ??_GsrAggregateDebrisPrimitive@sr@@UAEPAXI@Z
srAggregateDebrisPrimitive::~srAggregateDebrisPrimitive() {}

// FUNCTION: 008d6350 ?Create@srAggregateDebrisPrimitive@sr@@SAPAXW4HandlePool@@@Z
void* srAggregateDebrisPrimitive::Create(HandlePool pool) { return new (pool) srAggregateDebrisPrimitive(s_class); }

// Asks for the drawing when at least one of the pieces is in view.
// FUNCTION: 008d63a0 ?Draw@srAggregateDebrisPrimitive@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void srAggregateDebrisPrimitive::Draw(Snapshot* snapshot, ParameterScope* scope)
{
    if (m_places.GetSize() == 0)
        return;
    ShaderBall* shaderBall = m_shaderBall.GetByCall();
    if (!shaderBall)
        return;
    Mode* mode = shaderBall->ChooseMode(snapshot, scope);
    if (!mode || mode->m_drawsDepth)
        return;
    int* visible = 0;
    if (!scope->FindInts(snapshot, kVisibleParts, &visible))
        return;
    int count = m_parts.GetSize();
    AggregateDebrisPart* part = m_places.GetData();
    for (int i = 0; i < count; i++, part++)
    {
        if (visible[part->m_index])
        {
            if (shaderBall->AddTextures(snapshot, scope))
            {
                Shader* shader = mode->ChooseShader(snapshot, scope);
                AddDrawCommand(snapshot, scope, shaderBall, shader);
            }
            return;
        }
    }
}

// Makes room for the values that DrawStep writes for each piece.
// FUNCTION: 008d6490 ?AddParameters@srAggregateDebrisPrimitive@sr@@UAE_NPAVSnapshot@Elemental@@PAVDrawCommand@4@PAVParameterScope@4@@Z
bool srAggregateDebrisPrimitive::AddParameters(Snapshot* snapshot, DrawCommand* command, ParameterScope*)
{
    if (m_parts.GetSize() == 0)
        return false;
    if (!command->AddVector4(snapshot, kUnknown0D, Vec4::NoWeights()))
        return false;
    Vec4* values;
    if (!command->AddVectorSpace(snapshot, kDebrisValues, &values, 7))
        return false;
    return true;
}

// Hands the material to all pieces.
// FUNCTION: 008d6520 ?OnMaterialLoaded@srAggregateDebrisPrimitive@sr@@CAHPAUFinishedRequest@IO@@H@Z
int srAggregateDebrisPrimitive::OnMaterialLoaded(IO::FinishedRequest* request, int unused)
{
    srAggregateDebrisPrimitive* primitive = (srAggregateDebrisPrimitive*)request->m_request->m_context;
    int result = ((int (*)(IO::FinishedRequest*, int))OnShaderBallLoaded)(request, unused);
    ShaderBall* shaderBall = primitive->m_shaderBall.Get();
    for (int i = 0; i < primitive->m_parts.GetSize(); i++)
    {
        IndexedPrimitive* part = primitive->m_parts[i].Get();
        if (part)
            part->SetShaderBall(shaderBall);
    }
    return result;
}

static const unsigned short s_versions[] = { 0 };                      // 0x00f5d48c

// FUNCTION: 008d6620 ?RegisterClass@srAggregateDebrisPrimitive@sr@@SAXXZ
void srAggregateDebrisPrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srAggregateDebrisPrimitive", srAggregatePrimitive::s_class, 17, 587, 11, s_versions, Create);
}

// FUNCTION: 008d6770 ?Load@srAggregateDebrisPrimitive@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srAggregateDebrisPrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srAggregatePrimitive::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::LoadShared(m_shaderBallId, 0, this, &m_shaderBall, (int (*)(IO::FinishedRequest*))OnMaterialLoaded, GetRequests());
}

// FUNCTION: 008d67d0 ??4AggregateDebrisPart@sr@@QAEAAU01@ABU01@@Z
AggregateDebrisPart& AggregateDebrisPart::operator=(const AggregateDebrisPart& other)
{
    m_place.CopyFrom(other.m_place);
    m_textureScale = other.m_textureScale;
    m_index = other.m_index;
    for (int i = 0; i < 7; ++i)
        m_unknown50[i] = other.m_unknown50[i];
    return *this;
}

// Draws the pieces that are in view, all with one shader. Only the first call sets all its values.
// FUNCTION: 008d6910 ?DrawStep@srAggregateDebrisPrimitive@sr@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void srAggregateDebrisPrimitive::DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket)
{
    int* visible = 0;
    Parameter* parameter = command->Find(snapshot, kVisibleParts);
    if (!parameter)
        return;
    parameter->GetAddress(snapshot, &visible);
    int count = m_parts.GetSize();
    int i = 0;
    for (; i < count; ++i)
        if (visible[m_places[i].m_index])
            break;

    Shader* shader = command->m_shader;
    Parameter* parameters[4] = { 0, 0, 0, 0 };
    const Shader::ParameterPlace* places[4] = { 0, 0, 0, 0 };
    Matrix4x3* place = 0;
    Vec4* textureScale = 0;
    Vec4* values = 0;
    parameters[0] = command->GetWorldPlaceParameter();
    places[0] = shader->FindPassParameter(bucket, 0);
    parameters[0]->GetAddress(snapshot, &place);
    parameters[1] = command->Find(snapshot, kUnknown0D);
    places[1] = shader->FindPassParameter(bucket, kUnknown0D);
    parameters[1]->GetAddress(snapshot, (const Vec4**)&textureScale);
    parameters[2] = command->Find(snapshot, kDebrisValues);
    places[2] = shader->FindPassParameter(bucket, kDebrisValues);
    parameters[2]->GetAddress(snapshot, (const Vec4**)&values);

    Style* style = command->m_shaderBall->m_style.Get();
    bool isFirst = true;
    bool isNew;
    const ShaderPass* pass = StartPass(command, bucket, &isNew);
    VertexDeclaration* declaration = style->m_vertexDeclaration.Get();
    DirectX::g_rasterizer->SetVertexLayout(declaration->m_layout);
    AggregateDebrisPart* part = &m_places[i];
    for (; i < m_parts.GetSize(); ++i, ++part)
    {
        if (visible[part->m_index])
        {
            place->CopyFrom(part->m_place);
            *textureScale = part->m_textureScale;
            memcpy_s(values, sizeof(part->m_unknown50), part->m_unknown50, sizeof(part->m_unknown50));
            IndexedPrimitive* shape = m_parts[i].Get();
            DirectX::StaticIB* indexBuffer = shape->m_indexBuffer;
            shape->SetVertexBuffers(declaration);
            DirectX::g_rasterizer->SetIndexBuffer(indexBuffer->m_buffer, shape->m_firstVertex);
            DrawTrianglesWithValues(snapshot, isNew, command, pass, bucket, isFirst ? 0 : parameters, (const void* const**)places, 0, 0,
                                    shape->m_type, shape->m_firstVertex, shape->m_numVertices, shape->m_firstIndex, shape->m_numIndices);
            isNew = false;
            isFirst = false;
        }
    }
}

// Adds the parts of a mesh to the groups that are drawn together, one after the other when it is a list.
// FUNCTION: 008e8610 ?AddAtom@srAggregateDebrisPrimitive@sr@@SAXHPAVAtomList@Elemental@@PAVAtom@4@ABUMatrix4x3@@PBUVec4@@H@Z
void srAggregateDebrisPrimitive::AddAtom(int index, AtomList* groups, Atom* atom, const Matrix4x3& place, const Vec4* values, int unused)
{
    if (atom->IsA(AtomList::s_class))
    {
        AtomList* list = (AtomList*)atom;
        for (int i = 0; i < list->m_atoms.GetSize(); ++i)
        {
            Atom* child = list->m_atoms[i].Get();
            AddAtom(index, groups, child, place, values, unused);
        }
    }
    else if (atom->IsA(IndexedPrimitive::s_class))
    {
        IndexedPrimitive* shape = (IndexedPrimitive*)atom;
        if (shape->m_shaderBallId == g_noResource)
            return;
        srAggregateDebrisPrimitive* group = 0;
        for (int i = 0; i < groups->m_atoms.GetSize(); ++i)
        {
            srAggregateDebrisPrimitive* other = (srAggregateDebrisPrimitive*)groups->m_atoms[i].Get();
            if (other->m_shaderBallId == shape->m_shaderBallId)
            {
                group = other;
                break;
            }
        }
        if (!group)
        {
            group = (srAggregateDebrisPrimitive*)Create((HandlePool)4);
            group->SetShaderBallId(shape->m_shaderBallId);
            group->SetShaderBall(shape->m_shaderBall.GetByCall());
            AppendInline(groups->m_atoms, NodeReference<Atom>(group));
        }

        int number = group->m_places.GetSize();
        int size = number + 1;
        group->m_places.Resize(size);
        AggregateDebrisPart& part = group->m_places[number];
        part.m_place.CopyFrom(place);
        part.m_textureScale = shape->m_unknown90;
        part.m_index = index;
        memcpy_s(part.m_unknown50, sizeof(part.m_unknown50), values, sizeof(part.m_unknown50));
        AppendInline(group->m_parts, NodeReference<IndexedPrimitive>(shape));
    }
    else if (Assert_BadValue(L"What kind of Atom is being sent into debris?  It's not an AtomList or an IndexedPrimitive."))
        __debugbreak();
}
}
// INLINE: 008d6210 ??A?$Array@V?$NodeReference@VIndexedPrimitive@Elemental@@@@@@QAEAAV?$NodeReference@VIndexedPrimitive@Elemental@@@@H@Z
// INLINE: 008d6220 ?GetSize@?$Array@V?$NodeReference@VIndexedPrimitive@Elemental@@@@@@QBEHXZ
// INLINE: 008d6230 ??A?$Array@UAggregateDebrisPart@sr@@@@QAEAAUAggregateDebrisPart@sr@@H@Z
// INLINE: 008d6240 ?GetData@?$Array@UAggregateDebrisPart@sr@@@@QAEPAUAggregateDebrisPart@sr@@XZ
// INLINE: 008d6250 ?GetSize@?$Array@UAggregateDebrisPart@sr@@@@QBEHXZ
// INLINE: 008d6260 ??0?$Array@UAggregateDebrisPart@sr@@@@QAE@XZ
// INLINE: 008d62b0 ??1?$Array@UAggregateDebrisPart@sr@@@@QAE@XZ
