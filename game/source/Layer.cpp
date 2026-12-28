// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Layer.cpp - the name is ours, the exe does not give the original one away.
// The base class of the layers of an effect. The functions are at 0x006b9db0-0x006ba020 in the exe.
// Not here: the empty 0x006b9dd0.
#include "Layer.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* Layer::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3f810

// FUNCTION: 006b9db0 ?UnregisterClass@Layer@PixelStorm@@SAXXZ
void Layer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006b9de0 ?CreateInstance@Layer@PixelStorm@@UAEPAVLayerInstance@2@HHH@Z
LayerInstance* Layer::CreateInstance(int, int, int) { return 0; }

// Loads the common settings of a layer of an effect.
// FUNCTION: 006b9df0 ?Load@Layer@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Layer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Module::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::ReadValue(stream, m_name);
}

// FUNCTION: 006b9e40 ?Save@Layer@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Layer::Save(IO::Stream* stream, ErrorList* errors)
{
    Module::Save(stream, errors);
    if (!errors->HasErrors())
        IO::WriteValue(stream, m_name);
}

// FUNCTION: 006b9e70 ?RegisterClass@Layer@PixelStorm@@SAXXZ
void Layer::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Layer", Module::s_class, kClassGroupPixelStorm, 116, 0, s_versions, 0);
}

// FUNCTION: 006b9f70 ??0Layer@PixelStorm@@QAE@PAVClassData@@@Z
Layer::Layer(ClassData* classData) : Module(classData) {}

// Destroys the settings of a layer of an effect.
// FUNCTION: 006b9f90 ??1Layer@PixelStorm@@UAE@XZ
// FUNCTION: 006b9fd0 ??_GLayer@PixelStorm@@UAEPAXI@Z
Layer::~Layer() {}
}
