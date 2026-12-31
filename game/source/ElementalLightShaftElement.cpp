// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalLightShaftElement.cpp - the name is ours, the exe does not give the original one away.
// The class LightShaftElement, at 0x0056dfb0-0x0056fc90 in the exe. The functions of LightShaftPrimitive lie between its own.
// Not here: 0x0056e4c0, Draw. The order of the loads in its matrix products and the places of its variables on the stack differ.
#include "ElementalLightShaft.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* LightShaftElement::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f28d90

// FUNCTION: 0056dfb0 ?UnregisterClass@LightShaftElement@Elemental@@SAXXZ
void LightShaftElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// It has no children.
// FUNCTION: 0056dfe0 ?AddChild@LightShaftElement@Elemental@@UAEXPAVChild@2@@Z
void LightShaftElement::AddChild(Child* child) {}

// FUNCTION: 0056dff0 ?RemoveChild@LightShaftElement@Elemental@@UAEXPAVChild@2@@Z
void LightShaftElement::RemoveChild(Child* child) {}

// FUNCTION: 0056e000 ?Vf23@LightShaftElement@Elemental@@UAEXHHH@Z
void LightShaftElement::Vf23(int unknown1, int unknown2, int unknown3) {}

// FUNCTION: 0056e1d0 ?Load@LightShaftElement@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LightShaftElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Element::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0056e200 ?Save@LightShaftElement@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LightShaftElement::Save(IO::Stream* stream, ErrorList* errors) { Element::Save(stream, errors); }

// FUNCTION: 0056e440 ??0LightShaftElement@Elemental@@QAE@PAVClassData@@@Z
LightShaftElement::LightShaftElement(ClassData* classData) : Element(classData) {}

// FUNCTION: 0056e470 ?Create@LightShaftElement@Elemental@@SAPAV12@W4HandlePool@@@Z
LightShaftElement* LightShaftElement::Create(HandlePool pool) { return new (pool) LightShaftElement(s_class); }

// FUNCTION: 0056fa10 ?RegisterClass@LightShaftElement@Elemental@@SAXXZ
void LightShaftElement::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::LightShaftElement", Element::s_class, kClassGroupElemental, 97, 0, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 0056fb10 ??1LightShaftElement@Elemental@@UAE@XZ
// FUNCTION: 0056fc70 ??_GLightShaftElement@Elemental@@UAEPAXI@Z
LightShaftElement::~LightShaftElement() { m_primitive.Clear(); }

// Everything but the handle and the list of the users.
// FUNCTION: 0056fbe0 ?CopyFrom@LightShaftElement@Elemental@@QAEXABV12@@Z
void LightShaftElement::CopyFrom(const LightShaftElement& other)
{
    m_primitive = other.m_primitive;
    m_light = other.m_light;
    int& record = m_lightRecord;
    record = other.m_lightRecord;
    m_parent = other.m_parent;
    m_worldPlace.CopyFrom(other.m_worldPlace);
    m_bounds = other.m_bounds;
}
}
