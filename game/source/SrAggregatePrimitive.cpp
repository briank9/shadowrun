// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAggregatePrimitive.cpp - the name follows the class; the exe does not give away the name of the original file.
// Many surfaces with the same material that are drawn together. The functions are at 0x008d8090-0x008d8390.
#include "SrAggregatePrimitive.h"
#include "ErrorList.h"
#include "NodeLite.h"
#include "Stream.h"

namespace sr
{
NodeClassData* srAggregatePrimitive::s_class;                          // 0x01959f2c

// FUNCTION: 008d8090 ?UnregisterClass@srAggregatePrimitive@sr@@SAXXZ
void srAggregatePrimitive::UnregisterClass()
{
    if (s_class)
        delete s_class;
    s_class = 0;
}

// Loads what the base class has; the parts are not in the files.
// FUNCTION: 008d80d0 ?Load@srAggregatePrimitive@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srAggregatePrimitive::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Elemental::Primitive::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008d8100 ?Save@srAggregatePrimitive@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srAggregatePrimitive::Save(IO::Stream* stream, ErrorList* errors) { Elemental::Primitive::Save(stream, errors); }

static const unsigned short s_versions[] = { 0 };                      // 0x00f5d5f8

// FUNCTION: 008d8120 ?RegisterClass@srAggregatePrimitive@sr@@SAXXZ
void srAggregatePrimitive::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srAggregatePrimitive", Elemental::Primitive::s_class, 17, 565, 11, s_versions, 0);
}

// FUNCTION: 008d82b0 ??0srAggregatePrimitive@sr@@QAE@PAVClassData@@@Z
srAggregatePrimitive::srAggregatePrimitive(ClassData* classData) : Elemental::Primitive(classData) {}

// FUNCTION: 008d82e0 ??1srAggregatePrimitive@sr@@UAE@XZ
srAggregatePrimitive::~srAggregatePrimitive() {}
}
// INLINE: 008d8370 ??_GsrAggregatePrimitive@sr@@UAEPAXI@Z
