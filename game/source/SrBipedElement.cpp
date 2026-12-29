// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedElement.cpp - the name comes from the class name sr::srBipedElement.
// What is drawn of a character. The functions are at 0x00881a80-0x00881d57 in the exe.
// Not here: 0x00881a70, a small copy that nobody calls.
#include "SrBipedElement.h"
#include "ClassData.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "SrBiped.h"
#include "SrClassGroup.h"

namespace sr
{
NodeClassData* srBipedElement::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f58ab0

// FUNCTION: 00881a80 ?UnregisterClass@srBipedElement@sr@@SAXXZ
void srBipedElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00881aa0 ??0srBipedElement@sr@@QAE@PAVClassData@@@Z
srBipedElement::srBipedElement(ClassData* classData) : Adept::BipedElement(classData) {}

// FUNCTION: 00881ac0 ??1srBipedElement@sr@@UAE@XZ
// FUNCTION: 00881b20 ??_GsrBipedElement@sr@@UAEPAXI@Z
srBipedElement::~srBipedElement() {}

// FUNCTION: 00881ad0 ?Create@srBipedElement@sr@@SAPAXW4HandlePool@@@Z
void* srBipedElement::Create(HandlePool pool) { return new (pool) srBipedElement(s_class); }

// FUNCTION: 00881b50 ?Load@srBipedElement@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srBipedElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::BipedElement::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00881b80 ?Save@srBipedElement@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srBipedElement::Save(IO::Stream* stream, ErrorList* errors) { Adept::BipedElement::Save(stream, errors); }

// FUNCTION: 00881b90 ?RegisterClass@srBipedElement@sr@@SAXXZ
void srBipedElement::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srBipedElement", Adept::BipedElement::s_class, kClassGroupShadowrun, 400, 5, s_versions, Create);
}

// The character adds its own values for the shaders. It is drawn whether its box can be seen or not.
// FUNCTION: 00881c90 ?OpenScope@srBipedElement@sr@@UAEPAVParameterScope@Elemental@@PAVSnapshot@4@PAV34@_N@Z
Elemental::ParameterScope* srBipedElement::OpenScope(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, bool onlyIfVisible)
{
    Elemental::ParameterScope* scope = Adept::BipedElement::OpenScope(snapshot, outer, false);
    Biped* character = (Biped*)m_userCount;
    if (character)
    {
        if (scope)
            character->AddDrawParameters(snapshot, this, scope);
    }
    return scope;
}

// A magic may replace the values with which the character is drawn, or take care that it is not drawn at all.
// FUNCTION: 00881cd0 ?Draw@srBipedElement@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@H@Z
void srBipedElement::Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope, int unknown)
{
    if (HasUnknown270())
        return;
    int kind = scope->m_kind;
    Elemental::ParameterScope* replacement = 0;
    int newKind = kind;
    Biped* character = (Biped*)m_userCount;
    if (!character || !character->ChangeDrawing(snapshot, this, scope, &replacement, &newKind))
        Adept::BipedElement::Draw(snapshot, scope, unknown);
    else if (replacement)
    {
        snapshot->m_unknown1F4 = newKind;
        Adept::BipedElement::Draw(snapshot, replacement, unknown);
        snapshot->m_unknown1F4 = kind;
    }
}
}
