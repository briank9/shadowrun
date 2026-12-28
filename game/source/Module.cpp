// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Module.cpp - the name is ours, the exe does not give the original one away.
// The base class of the parts of an effect. The functions are at 0x006eb5f0-0x006eb789 in the exe. Not here: the empty 0x006eb610.
#include "Module.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Module::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41afc

// FUNCTION: 006eb5f0 ?UnregisterClass@Module@PixelStorm@@SAXXZ
void Module::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Runs a function of the object with one argument and returns the object, as an assignment operator or a constructor does.
// FUNCTION: 006eb620 ??0Module@PixelStorm@@QAE@PAVClassData@@@Z
Module::Module(ClassData* classData) : IO::Cachable(classData) {}

// FUNCTION: 006eb640 ??1Module@PixelStorm@@UAE@XZ
Module::~Module() {}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 006eb650 ?Load@Module@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Module::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { IO::Cachable::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 006eb680 ?Save@Module@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Module::Save(IO::Stream* stream, ErrorList* errors) { IO::Cachable::Save(stream, errors); }

// FUNCTION: 006eb690 ?RegisterClass@Module@PixelStorm@@SAXXZ
void Module::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Module", IO::Cachable::s_class, kClassGroupPixelStorm, 4, 0, s_versions, 0);
}
}
