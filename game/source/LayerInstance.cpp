// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LayerInstance.cpp - the name is ours, the exe does not give the original one away.
// The base class of the running copies of the layers of an effect. The functions are at 0x006b6870-0x006b68d2 and
// 0x006b8bb0-0x006b9050 in the exe. Not here: the empty 0x006b9050.
#include "LayerInstance.h"
#include "Transform.h"

namespace PixelStorm
{
NodeClassData* LayerInstance::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3f5d8

// The next seven do nothing: the instance draws in DrawEffect.
// FUNCTION: 006b6870 ?Draw@LayerInstance@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void LayerInstance::Draw(Elemental::Snapshot*, Elemental::ParameterScope*) {}

// FUNCTION: 006b6880 ?AddToBucket@LayerInstance@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void LayerInstance::AddToBucket(Elemental::Snapshot*, Elemental::DrawCommand*, int) {}

// FUNCTION: 006b6890 ?AddDrawCommand@LayerInstance@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@PAVShaderBall@4@PAVShader@4@@Z
void LayerInstance::AddDrawCommand(Elemental::Snapshot*, Elemental::ParameterScope*, Elemental::ShaderBall*, Elemental::Shader*) {}

// FUNCTION: 006b68a0 ?DrawStep@LayerInstance@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVDrawCommand@4@H@Z
void LayerInstance::DrawStep(Elemental::Snapshot*, Elemental::DrawCommand*, int) {}

// FUNCTION: 006b68b0 ?Vf0E@LayerInstance@PixelStorm@@UAEMXZ
float LayerInstance::Vf0E() { return m_unknownC8; }

// FUNCTION: 006b68c0 ?GetMemory@LayerInstance@PixelStorm@@UAEHPAH0@Z
int LayerInstance::GetMemory(int*, int*) { return 0; }

// FUNCTION: 006b68d0 ?AddShapeStatistics@LayerInstance@PixelStorm@@UAEXPAUShapeStatistics@Elemental@@@Z
void LayerInstance::AddShapeStatistics(Elemental::ShapeStatistics*) {}

// FUNCTION: 006b8bb0 ?UnregisterClass@LayerInstance@PixelStorm@@SAXXZ
void LayerInstance::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006b8be0 ?Load@LayerInstance@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LayerInstance::Load(IO::Stream*, const ClassKey&, ErrorList*) {}

// FUNCTION: 006b8bf0 ?Save@LayerInstance@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LayerInstance::Save(IO::Stream*, ErrorList*) {}

// FUNCTION: 006b8c00 ?DrawEffect@LayerInstance@PixelStorm@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void LayerInstance::DrawEffect(Elemental::Snapshot*, Elemental::ParameterScope*, int) {}

// FUNCTION: 006b8c10 ?Start@LayerInstance@PixelStorm@@UAEXH@Z
void LayerInstance::Start(int) {}

// FUNCTION: 006b8c20 ?Update@LayerInstance@PixelStorm@@UAE_NH@Z
bool LayerInstance::Update(int) { return true; }

// FUNCTION: 006b8c30 ?StopEmitting@LayerInstance@PixelStorm@@UAEXXZ
void LayerInstance::StopEmitting() {}

// FUNCTION: 006b8c40 ?KillAll@LayerInstance@PixelStorm@@UAEXXZ
void LayerInstance::KillAll() {}

// FUNCTION: 006b8c50 ?IsFinished@LayerInstance@PixelStorm@@UAE_NXZ
bool LayerInstance::IsFinished() { return false; }

// FUNCTION: 006b8c60 ?Vf20@LayerInstance@PixelStorm@@UAE_NXZ
bool LayerInstance::Vf20() { return true; }

// FUNCTION: 006b8c70 ?IsLooping@LayerInstance@PixelStorm@@UAE_NXZ
bool LayerInstance::IsLooping() { return true; }

// FUNCTION: 006b8ca0 ?RegisterClass@LayerInstance@PixelStorm@@SAXXZ
void LayerInstance::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::LayerInstance", Elemental::Primitive::s_class, kClassGroupPixelStorm, 118, 11, s_versions, 0);
}

// FUNCTION: 006b8da0 ??0LayerInstance@PixelStorm@@QAE@PAVClassData@@@Z
LayerInstance::LayerInstance(ClassData* classData) : Elemental::Primitive(classData) {}

// FUNCTION: 006b8dd0 ??1LayerInstance@PixelStorm@@UAE@XZ
// FUNCTION: 006b8e60 ??_GLayerInstance@PixelStorm@@UAEPAXI@Z
LayerInstance::~LayerInstance() {}

// Takes the layer of the effect that it is to show.
// FUNCTION: 006b8e90 ?Init@LayerInstance@PixelStorm@@UAEXPBVLayer@2@HH@Z
void LayerInstance::Init(const Layer* layer, int element, int)
{
    (Transform&)m_effectBounds = Transform(Transform::NoPosition(), Transform::NoRotation(), Vec3::Zero());
    m_layer.Assign((Node*)layer);
    m_element = element;
}
}
