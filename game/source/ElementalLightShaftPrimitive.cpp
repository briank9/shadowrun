// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalLightShaftPrimitive.cpp - the name is ours, the exe does not give the original one away.
// The class LightShaftPrimitive, at 0x0056e010-0x0056f9e2 in the exe. Its functions lie between those of LightShaftElement.
#include "ElementalLightShaft.h"
#include "ElementalIndexedPrimitive.h"
#include "ElementalLightManager.h"
#include "ElementalMode.h"
#include "ElementalShaderBall.h"
#include "ElementalStyle.h"
#include "ElementalVertexDeclaration.h"
#include "DirectXBuffers.h"
#include "DirectXRasterizer.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* LightShaftPrimitive::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f28d94

// FUNCTION: 0056e010 ?UnregisterClass@LightShaftPrimitive@Elemental@@SAXXZ
void LightShaftPrimitive::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0056e040 ??0LightShaftPrimitive@Elemental@@QAE@PAVClassData@@@Z
LightShaftPrimitive::LightShaftPrimitive(ClassData* classData) : Primitive(classData) {}

// It is never in a file.
// FUNCTION: 0056e060 ?Load@LightShaftPrimitive@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LightShaftPrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// FUNCTION: 0056e070 ?Save@LightShaftPrimitive@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LightShaftPrimitive::Save(IO::Stream* stream, ErrorList* errors) {}

// FUNCTION: 0056e080 ??1LightShaftPrimitive@Elemental@@UAE@XZ
// FUNCTION: 0056e210 ??_GLightShaftPrimitive@Elemental@@UAEPAXI@Z
LightShaftPrimitive::~LightShaftPrimitive() {}

// FUNCTION: 0056e090 ?Create@LightShaftPrimitive@Elemental@@SAPAV12@W4HandlePool@@@Z
LightShaftPrimitive* LightShaftPrimitive::Create(HandlePool pool) { return new (pool) LightShaftPrimitive(s_class); }

// FUNCTION: 0056e0d0 ?GetMemory@LightShaftPrimitive@Elemental@@UAEHPAH0@Z
int LightShaftPrimitive::GetMemory(int* numVertices, int* numIndices) { return 0; }

// FUNCTION: 0056e0e0 ?AddShapeStatistics@LightShaftPrimitive@Elemental@@UAEXPAUShapeStatistics@2@@Z
void LightShaftPrimitive::AddShapeStatistics(ShapeStatistics* statistics) {}

// FUNCTION: 0056e1c0 ?Vf0E@LightShaftPrimitive@Elemental@@UAEMXZ
float LightShaftPrimitive::Vf0E() { return m_unknownC8; }

// Draws the shape of the light manager; six planes cut off what lies outside of the light.
// FUNCTION: 0056e240 ?DrawStep@LightShaftPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void LightShaftPrimitive::DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket)
{
    IndexedPrimitive* shape = (IndexedPrimitive*)g_lightManager->GetVolumeShape();
    Style* style = command->m_shaderBall->m_style.Get();
    bool isNew;
    const ShaderPass* pass = StartPass(command, bucket, &isNew);
    Parameter* parameter = command->Find(snapshot, kClipPlanes);
    if (!parameter)
        return;
    const Vec4* planes;
    parameter->GetAddress(snapshot, &planes);
    for (int i = 0; i < 6; i++)
        DirectX::g_rasterizer->SetClipPlane(i, &planes[i].x);
    VertexDeclaration* declaration = style->m_vertexDeclaration.Get();
    DirectX::g_rasterizer->SetVertexLayout(declaration->m_layout);
    shape->SetVertexBuffers(declaration);
    DirectX::g_rasterizer->SetIndexBuffer(shape->m_indexBuffer->m_buffer, 0);
    DrawTriangles(snapshot, isNew, command, pass, bucket, kTriangleList, 0, shape->m_numVertices, 0, shape->m_numIndices);
}

// FUNCTION: 0056f850 ?RegisterClass@LightShaftPrimitive@Elemental@@SAXXZ
void LightShaftPrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::LightShaftPrimitive", Primitive::s_class, kClassGroupElemental, 98, 11, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// Makes the drawing step when the material is there.
// FUNCTION: 0056f950 ?Draw@LightShaftPrimitive@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@@Z
void LightShaftPrimitive::Draw(Snapshot* snapshot, ParameterScope* scope)
{
    ShaderBall* shaderBall = m_shaderBall.Get();
    if (shaderBall)
    {
        Mode* mode = shaderBall->ChooseMode(snapshot, scope);
        if (mode && shaderBall->AddTextures(snapshot, scope))
        {
            Shader* shader = mode->ChooseShader(snapshot, scope);
            AddDrawCommand(snapshot, scope, shaderBall, shader);
        }
    }
}
}
