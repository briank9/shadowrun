// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAggregateStaticPrimitive.cpp - the name follows the class; the exe does not give away the name of the original file.
// Things that never move and that are drawn together. The functions are at 0x008d6f80-0x008d8060.
// And the two functions that join the meshes of a sector, 0x008d93b0 and 0x008d9cb0. Left out: 0x008d7b60 (Vf19), the sorting: plain code gives 12%.
#include "SrAggregateStaticPrimitive.h"
#include "Cachable.h"
#include "DirectXBuffers.h"
#include "ElementalAtomList.h"
#include "ElementalBaseTexture.h"
#include "ElementalConfig.h"
#include "ElementalLight.h"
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
#include "SrAggregateShape.h"
#include "SrLightManager.h"
#include "SrSimpleMesh.h"
#include "Stream.h"
#include <string.h>

namespace sr
{
using namespace Elemental;

NodeClassData* srAggregateStaticPrimitive::s_class;                    // 0x01959f28

// FUNCTION: 008d6f80 ?UnregisterClass@srAggregateStaticPrimitive@sr@@SAXXZ
void srAggregateStaticPrimitive::UnregisterClass()
{
    if (s_class)
        delete s_class;
    s_class = 0;
}

// The parts count their own memory.
// FUNCTION: 008d6fb0 ?GetMemory@srAggregateStaticPrimitive@sr@@UAEHPAH0@Z
int srAggregateStaticPrimitive::GetMemory(int*, int*) { return 0; }

// Does nothing.
// FUNCTION: 008d6fc0 ?AddShapeStatistics@srAggregateStaticPrimitive@sr@@UAEXPAUShapeStatistics@Elemental@@@Z
void srAggregateStaticPrimitive::AddShapeStatistics(ShapeStatistics*) {}

// FUNCTION: 008d7040 ?Save@srAggregateStaticPrimitive@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srAggregateStaticPrimitive::Save(IO::Stream* stream, ErrorList* errors) { srAggregatePrimitive::Save(stream, errors); }

// FUNCTION: 008d7a70 ?Vf0E@srAggregateStaticPrimitive@sr@@UAEMXZ
float srAggregateStaticPrimitive::Vf0E() { return m_unknownC8; }

// FUNCTION: 008d7a80 ??1srAggregateStaticPrimitive@sr@@UAE@XZ
// FUNCTION: 008d8060 ??_GsrAggregateStaticPrimitive@sr@@UAEPAXI@Z
srAggregateStaticPrimitive::~srAggregateStaticPrimitive() {}

// FUNCTION: 008d7b10 ?Create@srAggregateStaticPrimitive@sr@@SAPAXW4HandlePool@@@Z
void* srAggregateStaticPrimitive::Create(HandlePool pool) { return new (pool) srAggregateStaticPrimitive(s_class); }

// Asks for the drawing when at least one of the parts is in view, and for the steps that draw only depth or shadow.
// FUNCTION: 008d7080 ?Draw@srAggregateStaticPrimitive@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void srAggregateStaticPrimitive::Draw(Snapshot* snapshot, ParameterScope* scope)
{
    if (m_parts.GetSize() == 0)
        return;
    ShaderBall* shaderBall = m_shaderBall.GetByCall();
    if (!shaderBall)
        return;
    Mode* mode = shaderBall->ChooseMode(snapshot, scope);
    if (!mode)
        return;
    int* visible = 0;
    Parameter* parameter = scope->Find(snapshot, kVisibleParts);
    if (!parameter)
        return;
    parameter->GetAddress(snapshot, &visible);
    int count = m_parts.GetSize();
    bool isAnyVisible = false;
    AggregatePart* part = m_places.GetData();
    for (int i = 0; i < count; i++, part++)
        if (visible[part->m_index])
        {
            isAnyVisible = true;
            break;
        }
    if (!isAnyVisible)
        return;

    if (mode->m_drawsDepth || mode->m_castsShadow && !g_shaderDetail && g_numShadowPictures)
    {
        const Matrix4x4* view = scope->FindWholeView(snapshot);
        if (view)
        {
            int* lit = 0;
            if (mode->CastsShadowNow())
                scope->FindInts(snapshot, kLitParts, &lit);
            IndexedPrimitive* shape = 0;
            AggregatePart* place = m_places.GetData();
            for (int i = 0; i < m_parts.GetSize(); i++, place++)
            {
                int index = place->m_index;
                if (visible[index])
                {
                    shape = m_parts[i].GetByCall();
                    DirectX::StaticVB* vertexBuffer = shape->m_vertexStreams[0].m_buffer;
                    DirectX::StaticIB* indexBuffer = shape->m_indexBuffer;
                    if (vertexBuffer)
                    {
                        if (mode->m_drawsDepth)
                            snapshot->AddDepthItem(place->m_place, *view, vertexBuffer->m_buffer, indexBuffer->m_buffer, shape->m_type,
                                                      shape->m_firstVertex, shape->m_numVertices, shape->m_firstIndex, shape->m_numIndices,
                                                      vertexBuffer->m_vertexSize);
                        if (lit && lit[index] || !lit && scope->HasLights())
                            snapshot->AddShadowItem(place->m_place, *view, vertexBuffer->m_buffer, indexBuffer->m_buffer, shape->m_type,
                                                       shape->m_firstVertex, shape->m_numVertices, shape->m_firstIndex, shape->m_numIndices,
                                                       vertexBuffer->m_vertexSize);
                    }
                }
            }
            if (!shape)
                return;
        }
    }
    if (shaderBall->AddTextures(snapshot, scope))
    {
        Shader* shader = mode->ChooseShader(snapshot, scope);
        AddDrawCommand(snapshot, scope, shaderBall, shader);
    }
}

// Makes room for the values that DrawStep writes for each part.
// FUNCTION: 008d7310 ?AddParameters@srAggregateStaticPrimitive@sr@@UAE_NPAVSnapshot@Elemental@@PAVDrawCommand@4@PAVParameterScope@4@@Z
bool srAggregateStaticPrimitive::AddParameters(Snapshot* snapshot, DrawCommand* command, ParameterScope*)
{
    if (m_parts.GetSize() == 0)
        return false;
    if (!command->AddVector4(snapshot, kPartColor, Vec4::NoWeights()))
        return false;
    if (!command->AddVector4(snapshot, kUnknown0D, Vec4::NoWeights()))
        return false;
    if (!command->AddVector4(snapshot, kTextureSizes, Vec4::NoWeights()))
        return false;
    return true;
}

// Hands the material to all parts.
// FUNCTION: 008d73e0 ?OnMaterialLoaded@srAggregateStaticPrimitive@sr@@CAHPAUFinishedRequest@IO@@H@Z
int srAggregateStaticPrimitive::OnMaterialLoaded(IO::FinishedRequest* request, int unused)
{
    srAggregateStaticPrimitive* primitive = (srAggregateStaticPrimitive*)request->m_request->m_context;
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

// FUNCTION: 008d7060 ??0AggregatePart@sr@@QAE@XZ
AggregatePart::AggregatePart() {}

// FUNCTION: 008d7070 ??1AggregatePart@sr@@QAE@XZ
AggregatePart::~AggregatePart() {}

// FUNCTION: 008d7520 ??4AggregatePart@sr@@QAEAAU01@ABU01@@Z
AggregatePart& AggregatePart::operator=(const AggregatePart& other)
{
    m_place.CopyFrom(other.m_place);
    m_color = other.m_color;
    m_unknown40 = other.m_unknown40;
    m_textureScale = other.m_textureScale;
    m_index = other.m_index;
    m_environment = other.m_environment;
    return *this;
}

// Draws the parts that are in view, all with one shader. Only the first call sets all its values.
// FUNCTION: 008d7590 ?DrawStep@srAggregateStaticPrimitive@sr@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void srAggregateStaticPrimitive::DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket)
{
    if (m_parts.GetSize() == 0)
        return;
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
    Parameter* parameters[5] = { 0, 0, 0, 0, 0 };
    const Shader::ParameterPlace* places[5] = { 0, 0, 0, 0, 0 };
    Matrix4x3* place = 0;
    Vec4* unknown40 = 0;
    Vec4* color = 0;
    Vec4* textureScale = 0;
    parameters[0] = command->GetWorldPlaceParameter();
    places[0] = shader->FindPassParameter(bucket, 0);
    parameters[0]->GetAddress(snapshot, &place);
    parameters[1] = command->Find(snapshot, kUnknown0D);
    places[1] = shader->FindPassParameter(bucket, kUnknown0D);
    parameters[1]->GetAddress(snapshot, (const Vec4**)&unknown40);
    parameters[2] = command->Find(snapshot, kPartColor);
    places[2] = shader->FindPassParameter(bucket, kPartColor);
    parameters[2]->GetAddress(snapshot, (const Vec4**)&color);
    parameters[3] = command->Find(snapshot, kTextureSizes);
    places[3] = shader->FindPassParameter(bucket, kTextureSizes);
    parameters[3]->GetAddress(snapshot, (const Vec4**)&textureScale);

    int textureNumbers[2] = { 7, 0 };                                  // of the texture that a part mirrors
    BaseTexture* textures[2] = { 0, 0 };
    Style* style = command->m_shaderBall->m_style.Get();
    bool isFirst = true;
    bool isNew;
    const ShaderPass* pass = StartPass(command, bucket, &isNew);
    VertexDeclaration* declaration = style->m_vertexDeclaration.Get();
    DirectX::g_rasterizer->SetVertexLayout(declaration->m_layout);
    AggregatePart* part = &m_places[i];
    for (; i < m_parts.GetSize(); ++i, ++part)
    {
        if (visible[part->m_index])
        {
            place->CopyFrom(part->m_place);
            *color = part->m_color;
            *unknown40 = part->m_unknown40;
            *textureScale = part->m_textureScale;
            textures[0] = part->m_environment.Get();
            IndexedPrimitive* shape = m_parts[i].Get();
            DirectX::StaticIB* indexBuffer = shape->m_indexBuffer;
            shape->SetVertexBuffers(declaration);
            DirectX::g_rasterizer->SetIndexBuffer(indexBuffer->m_buffer, shape->m_firstVertex);
            DrawTrianglesWithValues(snapshot, isNew, command, pass, bucket, isFirst ? 0 : parameters, (const void* const**)places,
                                    textureNumbers, textures, shape->m_type, shape->m_firstVertex, shape->m_numVertices, shape->m_firstIndex,
                                    shape->m_numIndices);
            isNew = false;
            isFirst = false;
        }
    }
}

static const unsigned short s_versions[] = { 0 };                      // 0x00f5d540

// FUNCTION: 008d7f60 ?RegisterClass@srAggregateStaticPrimitive@sr@@SAXXZ
void srAggregateStaticPrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srAggregateStaticPrimitive", srAggregatePrimitive::s_class, 17, 586, 11, s_versions, Create);
}

// Loads what the base class has; the parts are not in the files.
// FUNCTION: 008d7010 ?Load@srAggregateStaticPrimitive@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srAggregateStaticPrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    srAggregatePrimitive::Load(stream, ClassKey(key, s_class), errors);
}

// Adds the parts of a mesh to the groups that are drawn together, one after the other when it is a list.
// FUNCTION: 008d93b0 ?AddAtom@srAggregateStaticPrimitive@sr@@SAXHPAVAtomList@Elemental@@PAVAtom@4@ABUMatrix4x3@@ABUVec4@@@Z
void srAggregateStaticPrimitive::AddAtom(int index, AtomList* groups, Atom* atom, const Matrix4x3& place, const Vec4& color)
{
    if (atom->IsA(AtomList::s_class))
    {
        AtomList* list = (AtomList*)atom;
        for (int i = 0; i < list->m_atoms.GetSize(); ++i)
        {
            Atom* child = list->m_atoms[i].Get();
            AddAtom(index, groups, child, place, color);
        }
    }
    else if (atom->IsA(IndexedPrimitive::s_class))
    {
        IndexedPrimitive* shape = (IndexedPrimitive*)atom;
        if (shape->m_shaderBallId == g_noResource)
            return;
        srAggregateStaticPrimitive* group = 0;
        for (int i = 0; i < groups->m_atoms.GetSize(); ++i)
        {
            srAggregateStaticPrimitive* other = (srAggregateStaticPrimitive*)groups->m_atoms[i].Get();
            if (other->m_shaderBallId == shape->m_shaderBallId)
            {
                group = other;
                break;
            }
        }
        if (!group)
        {
            group = (srAggregateStaticPrimitive*)Create((HandlePool)4);
            group->SetShaderBallId(shape->m_shaderBallId);
            group->SetShaderBall(shape->m_shaderBall.GetByCall());
            AppendInline(groups->m_atoms, NodeReference<Atom>(group));
        }

        AggregatePart part;
        ErrorList errors;
        ShaderBall* shaderBall = (ShaderBall*)IO::GetCachable(group->m_shaderBallId, &errors);
        part.m_place.CopyFrom(place);
        part.m_color = color;
        part.m_unknown40 = shape->m_unknown90;
        part.m_index = index;
        BaseTexture* environment = shaderBall->FindTexture(7);
        if (!environment)
        {
            EnvMap* map = g_srLightManager->FindNearestEnvMap(place.position);
            if (map)
                environment = map->GetTexture();
            else
                environment = GetConfig()->GetDefaultEnvironment();
        }
        part.m_environment = environment;
        if (shaderBall)
        {
            float scale = shaderBall->m_textureScale;
            part.m_textureScale = Vec4(scale / shape->m_textureSizes.x, scale / shape->m_textureSizes.y, scale / shape->m_textureSizes.z,
                                       scale / shape->m_textureSizes.w);
            shape->SetShaderBall(shaderBall);
        }
        else
            part.m_textureScale = Vec4::NoWeights();
        AppendInline(group->m_parts, NodeReference<IndexedPrimitive>(shape));
        AppendInline(group->m_places, part);
    }
    else if (Assert_BadValue(L"What kind of Atom is being sent into debris?  It's not an AtomList or an IndexedPrimitive."))
        __debugbreak();
}

// Joins the meshes of a sector into one shape with a group for each material. The two lists belong together.
// FUNCTION: 008d9cb0 ?MergeMeshLists@sr@@YAXPAV?$ObjectList@VSimpleMesh@sr@@@@PAV?$ObjectList@VElement@Elemental@@@@PAV?$ObjectList@VsrAggregateShape@sr@@@@H@Z
void MergeMeshLists(ObjectList<SimpleMesh>* meshes, ObjectList<Element>* elements, ObjectList<srAggregateShape>* merged, int sector)
{
    if (!meshes->GetCount() || !elements->GetCount())
        return;
    srAggregateShape* shape = (srAggregateShape*)srAggregateShape::Create((HandlePool)4);
    bool isEmpty = true;
    AtomList* groups = (AtomList*)AtomList::Create((HandlePool)4);
    shape->SetCurrentMesh(shape->AddMesh(groups), -1);
    int number = 0;
    ObjectList<SimpleMesh>::Iterator mesh(*meshes);
    ObjectList<Element>::Iterator i(*elements);
    while (Element* element = i.Get())
    {
        if (element->IsA(Adept::Shape::s_class))
        {
            Vec4 color;
            g_srLightManager->FillPlace(sector, -1, number, mesh.Get()->GetNumber(), color);
            isEmpty = false;
            Atom* atom = ((Adept::Shape*)element)->GetCurrentMesh().Get();
            if (atom)
            {
                int part = shape->m_partBounds.GetSize();
                int size = part + 1;
                shape->m_partBounds.Resize(size);
                shape->m_partBounds[part] = element->GetWorldBounds();
                shape->m_boundsKinds.Resize(size);
                shape->m_boundsKinds[part] = element->GetVisibilityTest();
                srAggregateStaticPrimitive::AddAtom(part, groups, atom, element->GetWorldPlace(), color);
            }
        }
        ++number;
        ++i;
        ++mesh;
    }
    if (!isEmpty)
    {
        shape->m_flags = (shape->m_flags & ~8u) | 0x10;
        shape->ChooseVisibilityTest();
        *merged += shape;
        for (int j = 0; j < groups->m_atoms.GetSize(); ++j)
        {
            srAggregatePrimitive* group = (srAggregatePrimitive*)groups->m_atoms[j].Get();
            group->Vf19();
        }
    }
    else
        shape->Release();
}
}
// INLINE: 008d6fd0 ??A?$Array@UAggregatePart@sr@@@@QAEAAUAggregatePart@sr@@H@Z
// INLINE: 008d6fe0 ?GetData@?$Array@UAggregatePart@sr@@@@QAEPAUAggregatePart@sr@@XZ
// INLINE: 008d7050 ??0?$Array@UAggregatePart@sr@@@@QAE@XZ
// INLINE: 008d74c0 ??_EAggregatePart@sr@@QAEPAXI@Z
// INLINE: 008d7a10 ??1?$Array@UAggregatePart@sr@@@@QAE@XZ
