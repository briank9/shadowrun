// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptDecalSet.cpp - the name is ours, the exe does not give the original one away.
// All decals of one kind. The functions are at 0x005101a0-0x005113da in the exe.
#include "AdeptDecalSet.h"
#include "DirectXRasterizer.h"
#include "DirectXVertexLayout.h"
#include "ElementalMode.h"
#include "ElementalShaderBall.h"
#include "ElementalSnapshot.h"
#include "ElementalStyle.h"
#include "ElementalVertexDeclaration.h"
#include <string.h>

// The exe has a copy of these.
// INLINE: 00510250 ??A?$vector@UDecalVertex@Adept@@V?$HeapAllocator@UDecalVertex@Adept@@@@@std@@QBEABUDecalVertex@Adept@@I@Z
// INLINE: 00510480 ??0?$HeapArray@UDecalVertex@Adept@@$E?g_decalHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 00510490 ??1?$HeapArray@UDecalVertex@Adept@@$E?g_decalHeapReference@@3UHeapReference@@A@@QAE@XZ
// INLINE: 005104e0 ?Clear@?$HeapArray@UDecalVertex@Adept@@$E?g_decalHeapReference@@3UHeapReference@@A@@QAEXXZ
// INLINE: 005108d0 ?Resize@?$HeapArray@UDecalVertex@Adept@@$E?g_decalHeapReference@@3UHeapReference@@A@@QAEXH@Z
// INSTANTIATE: template HeapArray<Adept::DecalVertex, g_decalHeapReference>::HeapArray();
// INSTANTIATE: template HeapArray<Adept::DecalVertex, g_decalHeapReference>::~HeapArray();
// INSTANTIATE: template void HeapArray<Adept::DecalVertex, g_decalHeapReference>::Resize(int);
// INSTANTIATE: template void HeapArray<Adept::DecalVertex, g_decalHeapReference>::SetSize(int);
// INSTANTIATE: template int HeapArray<Adept::DecalVertex, g_decalHeapReference>::GetSize() const;
// INSTANTIATE: template int HeapArray<Adept::DecalVertex, g_decalHeapReference>::GetNumBytes() const;
// INSTANTIATE: template Adept::DecalVertex* HeapArray<Adept::DecalVertex, g_decalHeapReference>::GetData();
// INSTANTIATE: template void HeapArray<Adept::DecalVertex, g_decalHeapReference>::Clear();

namespace Adept
{
NodeClassData* DecalSet::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f20e4c

// FUNCTION: 005101a0 ?UnregisterClass@DecalSet@Adept@@SAXXZ
void DecalSet::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// There are no files of this class.
// FUNCTION: 005101d0 ?Load@DecalSet@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DecalSet::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 005101e0 ?Save@DecalSet@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DecalSet::Save(IO::Stream*, ErrorList*) {}

// FUNCTION: 005101f0 ?GetMemory@DecalSet@Adept@@UAEHPAH0@Z
int DecalSet::GetMemory(int*, int*) { return 0; }

// FUNCTION: 00510200 ?AddShapeStatistics@DecalSet@Adept@@UAEXPAUShapeStatistics@Elemental@@@Z
void DecalSet::AddShapeStatistics(Elemental::ShapeStatistics*) {}

// Makes a corner empty, so that its triangle is not visible.
// FUNCTION: 00510540 ?ClearVertex@DecalSet@Adept@@AAEXH@Z
void DecalSet::ClearVertex(int i)
{
    m_decals[i] = 0;
    m_vertices[i].m_place = Vec3::Origin();
    m_vertices[i].m_normal = Vec3::NoDirection();
    m_vertices[i].m_tangent = Vec3::NoDirection();
    m_vertices[i].m_texturePlace.x = 0.0f;
    m_vertices[i].m_texturePlace.y = 0.0f;
    m_vertices[i].m_color = 0;
}

// Makes the drawing step when the picture is there.
// FUNCTION: 00510690 ?Draw@DecalSet@Adept@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void DecalSet::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    Generic::LockGuard guard(&m_lock);
    Elemental::ShaderBall* shaderBall = m_shaderBall.Get();
    Elemental::Mode* mode = shaderBall->ChooseMode(snapshot, scope);
    if (mode && shaderBall->AddTextures(snapshot, scope))
    {
        Elemental::Shader* shader = mode->ChooseShader(snapshot, scope);
        AddDrawCommand(snapshot, scope, shaderBall, shader);
    }
}

// Adds the triangles of one new decal. When the list is full, they take the place of the oldest decals.
// FUNCTION: 00510780 ?AddVertices@DecalSet@Adept@@QAEXABV?$DecalList@UDecalVertex@Adept@@@2@PAX@Z
void DecalSet::AddVertices(const DecalList<DecalVertex>& vertices, void*)
{
    Generic::LockGuard guard(&m_lock);
    int count = vertices.size();
    for (int i = 0; i < count; i++)
    {
        int vertex = m_nextVertex;
        int decal = m_decals[vertex];
        if (decal != 0)
        {
            // Removes the whole decal that stands here.
            do
            {
                ClearVertex(vertex);
                vertex = (vertex + 1) % m_maxVertices;
                if (m_decals[vertex] != decal)
                    break;
            } while (vertex != m_nextVertex);
        }
        m_vertices[m_nextVertex] = vertices[i];
        m_decals[m_nextVertex] = m_nextDecal;
        m_nextVertex = (m_nextVertex + 1) % m_maxVertices;
    }
    if (++m_nextDecal == 0)
        m_nextDecal = 1;
}

// FUNCTION: 00510a20 ?SetMaxVertices@DecalSet@Adept@@QAEXH@Z
void DecalSet::SetMaxVertices(int count)
{
    m_maxVertices = count;
    m_vertices.Resize(count);
    m_decals.Resize(m_maxVertices);
    for (int i = 0; i < m_maxVertices; i++)
        ClearVertex(i);
}

// FUNCTION: 00510c10 ?SetDecal@DecalSet@Adept@@QAEXABUResourceId@@PAVShaderBall@Elemental@@@Z
void DecalSet::SetDecal(const ResourceId& id, Elemental::ShaderBall* shaderBall)
{
    m_decalId = id;
    m_shaderBall = shaderBall;
}

// Also makes it forget its kind.
// FUNCTION: 00510e20 ?RemoveAll@DecalSet@Adept@@QAEXXZ
void DecalSet::RemoveAll()
{
    Generic::LockGuard guard(&m_lock);
    m_nextDecal = 1;
    m_nextVertex = 0;
    m_decalId = g_noResource;
    m_shaderBall.Clear();
    SetMaxVertices(m_maxVertices);
}

// Draws the decals, in two halves when they are too many for the graphics card.
// FUNCTION: 00510f10 ?DrawStep@DecalSet@Adept@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void DecalSet::DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket)
{
    Generic::LockGuard guard(&m_lock);
    Elemental::Style* style = command->m_shaderBall->m_style.Get();
    bool isNew;
    const Elemental::ShaderPass* pass = Elemental::StartPass(command, bucket, &isNew);
    DirectX::VertexLayout* layout = style->m_vertexDeclaration.Get()->m_layout;
    int vertexSize = layout->GetVertexSize();
    DirectX::g_rasterizer->SetVertexLayout(layout);
    int numTriangles = m_vertices.GetSize() / 3;
    const char* vertices = (const char*)m_vertices.GetData();
    void* memory;
    if (numTriangles > m_maxTriangles)
    {
        int half = numTriangles / 2;
        numTriangles -= half;
        Elemental::StartTriangles(snapshot, isNew, command, pass, bucket, Elemental::kTriangleList, half * 3, &memory, vertexSize);
        if (!memory)
            return;
        unsigned size = half * vertexSize * 3;
        memcpy(memory, vertices, size);
        Elemental::EndTriangles(command);
        vertices += size;
        isNew = false;
    }
    Elemental::StartTriangles(snapshot, isNew, command, pass, bucket, Elemental::kTriangleList, numTriangles * 3, &memory, vertexSize);
    if (!memory)
        return;
    memcpy(memory, vertices, numTriangles * vertexSize * 3);
    Elemental::EndTriangles(command);
}

// FUNCTION: 00511110 ??0DecalSet@Adept@@QAE@PAVClassData@@@Z
DecalSet::DecalSet(ClassData* classData) : Elemental::Primitive(classData)
{
    m_maxVertices = 0x555;
    m_maxTriangles = 0xe38;
    RemoveAll();
}

// FUNCTION: 005111c0 ?Vf0E@DecalSet@Adept@@UAEMXZ
float DecalSet::Vf0E() { return m_unknownC8; }

// FUNCTION: 005111e0 ??1DecalSet@Adept@@UAE@XZ
// FUNCTION: 005113b0 ??_GDecalSet@Adept@@UAEPAXI@Z
DecalSet::~DecalSet() { RemoveAll(); }

// Creates an object of its class: gets 304 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00511280 ?Create@DecalSet@Adept@@SAPAXW4HandlePool@@@Z
void* DecalSet::Create(HandlePool pool) { return new (pool) DecalSet(s_class); }

// FUNCTION: 005112b0 ?RegisterClass@DecalSet@Adept@@SAXXZ
void DecalSet::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::DecalSet", Elemental::Primitive::s_class, kClassGroupAdept, 177, 11, s_versions, Create);
}
}
