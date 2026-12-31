// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptSourceElement.cpp - the name is ours, the exe does not give the original one away.
// The base of the elements that artists make. The functions are at 0x0051af70-0x0051b10c in the exe.
#include "AdeptSourceElement.h"
#include "ErrorList.h"

namespace Adept
{
NodeClassData* SourceElement::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f21530

// FUNCTION: 0051af70 ?UnregisterClass@SourceElement@Adept@@SAXXZ
void SourceElement::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0051afa0 ??0SourceElement@Adept@@QAE@PAVClassData@@@Z
SourceElement::SourceElement(ClassData* classData) : Elemental::Child(classData) {}

// FUNCTION: 0051afc0 ??1SourceElement@Adept@@UAE@XZ
SourceElement::~SourceElement() {}

// FUNCTION: 0051afd0 ?Load@SourceElement@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SourceElement::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Elemental::Child::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0051b000 ?Save@SourceElement@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SourceElement::Save(IO::Stream* stream, ErrorList* errors) { Elemental::Child::Save(stream, errors); }

// FUNCTION: 0051b010 ?RegisterClass@SourceElement@Adept@@SAXXZ
void SourceElement::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::SourceElement", Elemental::Child::s_class, kClassGroupAdept, 144, 0, s_versions, 0);
}
}
