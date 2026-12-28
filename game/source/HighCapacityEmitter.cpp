// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HighCapacityEmitter.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x006e5ef0-0x006e608c in the exe.
// Not here: the empty 0x006e5f10.
#include "HighCapacityEmitter.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* HighCapacityEmitter::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f415c4

// FUNCTION: 006e5ef0 ?UnregisterClass@HighCapacityEmitter@PixelStorm@@SAXXZ
void HighCapacityEmitter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Runs a function of the object with one argument and returns the object, as an assignment operator or a constructor does.
// FUNCTION: 006e5f20 ??0HighCapacityEmitter@PixelStorm@@QAE@PAVClassData@@@Z
HighCapacityEmitter::HighCapacityEmitter(ClassData* classData) : Module(classData) {}

// FUNCTION: 006e5f40 ??1HighCapacityEmitter@PixelStorm@@UAE@XZ
HighCapacityEmitter::~HighCapacityEmitter() {}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 006e5f50 ?Load@HighCapacityEmitter@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HighCapacityEmitter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Module::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 006e5f80 ?Save@HighCapacityEmitter@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HighCapacityEmitter::Save(IO::Stream* stream, ErrorList* errors) { Module::Save(stream, errors); }

// FUNCTION: 006e5f90 ?RegisterClass@HighCapacityEmitter@PixelStorm@@SAXXZ
void HighCapacityEmitter::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::HighCapacityEmitter", Module::s_class, kClassGroupPixelStorm, 163, 0, s_versions, 0);
}
}
