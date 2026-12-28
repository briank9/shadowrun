// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalFramePrimitive.cpp - the name is ours, the exe does not give the original one away.
// Flat pictures. The functions are at 0x00575d80-0x00576219 in the exe.
#include "ElementalFramePrimitive.h"
#include "DirectXBuffers.h"
#include "ElementalRequests.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ElementalStyle.h"

namespace Elemental
{
NodeClassData* FramePrimitive::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f29650

// FUNCTION: 00575d80 ?UnregisterClass@FramePrimitive@Elemental@@SAXXZ
void FramePrimitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 00575db0 ??1FramePrimitive@Elemental@@UAE@XZ
FramePrimitive::~FramePrimitive() {}

// FUNCTION: 00575dc0 ?Save@FramePrimitive@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void FramePrimitive::Save(IO::Stream* stream, ErrorList* errors) { IndexedPrimitive::Save(stream, errors); }

// Loads a flat picture frame and asks for its material.
// FUNCTION: 00575e00 ?Load@FramePrimitive@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void FramePrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IndexedPrimitive::Load(stream, ClassKey(key, s_class), errors);
    // IndexedPrimitive::Load has already asked for it.
    IO::LoadShared(m_shaderBallId, 0, this, &m_shaderBall, OnShaderBallLoaded, GetRequests());
}

// FUNCTION: 00575e50 ?SetPlace@FramePrimitive@Elemental@@UAEXABUMatrix4x3@@@Z
void FramePrimitive::SetPlace(const Matrix4x3& place) { m_place = place; }

// FUNCTION: 00575ed0 ?GetPlace@FramePrimitive@Elemental@@UAEPAUMatrix4x3@@XZ
Matrix4x3* FramePrimitive::GetPlace() { return &m_place; }

// Draws a flat picture frame when it has any triangles.
// FUNCTION: 00575ee0 ?DrawStep@FramePrimitive@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void FramePrimitive::DrawStep(Snapshot* snapshot, DrawCommand* command, int pass)
{
    if (m_numIndices > 0)
    {
        Shader* shader = command->m_shaderBall->m_shader.GetByCall();
        int unknown1;
        int unknown2 = StartPass(command, pass, &unknown1);
        VertexDeclaration* declaration = shader->m_vertexDeclaration.GetByCall();
        DirectX::g_device->SetVertexLayout(declaration->m_layout);
        SetVertexBuffers(declaration);
        DirectX::g_device->SetIndexBuffer(m_indexBuffer->m_buffer, m_firstVertex);
        DrawTriangles(snapshot, unknown1, command, unknown2, pass, m_type, m_firstVertex, m_numVertices, m_firstIndex, m_numIndices);
    }
}

// Creates a flat picture frame that is neither moved nor turned.
// FUNCTION: 00575fb0 ??0FramePrimitive@Elemental@@QAE@PAVClassData@@@Z
FramePrimitive::FramePrimitive(ClassData* classData) : IndexedPrimitive(classData) { m_place = MakeIdentityMatrix(); }

// Creates the drawing step for a flat picture frame when its material is ready.
// FUNCTION: 00576050 ?Draw@FramePrimitive@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@@Z
void FramePrimitive::Draw(Snapshot* snapshot, ParameterScope* scope)
{
    ShaderBall* shaderBall = m_shaderBall.Get();
    if (shaderBall)
    {
        Technique* technique = shaderBall->ChooseTechnique(snapshot, scope);
        if (technique && shaderBall->AddTextures(snapshot, scope))
        {
            technique = technique->ChooseSimpler(snapshot, scope);
            AddDrawCommand(snapshot, scope, shaderBall, technique);
        }
    }
}

// Creates an object of its class: gets 336 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 005760f0 ?Create@FramePrimitive@Elemental@@SAPAXW4HandlePool@@@Z
void* FramePrimitive::Create(HandlePool pool) { return new (pool) FramePrimitive(s_class); }

// FUNCTION: 00576120 ?RegisterClass@FramePrimitive@Elemental@@SAXXZ
void FramePrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::FramePrimitive", IndexedPrimitive::s_class, kClassGroupElemental, 19, 16, s_versions, Create);
}
}
