// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BakedModule.cpp - the name is ours, the exe does not give the original one away.
// The base class of the layers that take a prepared resource. The functions are at 0x006b9030-0x006b944d in the exe.
// Not here: the empty 0x006b9050.
#include "Layer.h"
#include "ErrorList.h"
#include "LayerInstance.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* BakedModule::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3f69c

// FUNCTION: 006b9030 ?UnregisterClass@BakedModule@PixelStorm@@SAXXZ
void BakedModule::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Makes the running copy of the layer.
// FUNCTION: 006b9060 ?CreateInstance@BakedModule@PixelStorm@@UAEPAVLayerInstance@2@HHH@Z
LayerInstance* BakedModule::CreateInstance(int unknown1, int unknown2, int)
{
    LayerInstance* instance = BakedInstance::Create((HandlePool)4);
    instance->Init(this, unknown1, unknown2);
    return instance;
}

// FUNCTION: 006b90a0 ?Vf10@BakedModule@PixelStorm@@UAEXH@Z
void BakedModule::Vf10(int) {}

// FUNCTION: 006b90b0 ?Vf11@BakedModule@PixelStorm@@UAEXH@Z
void BakedModule::Vf11(int) {}

// FUNCTION: 006b90c0 ?RegisterClass@BakedModule@PixelStorm@@SAXXZ
void BakedModule::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::BakedModule", Layer::s_class, kClassGroupPixelStorm, 133, 0, s_versions, 0);
}

// FUNCTION: 006b91c0 ??1BakedModule@PixelStorm@@UAE@XZ
// FUNCTION: 006b9380 ??_GBakedModule@PixelStorm@@UAEPAXI@Z
BakedModule::~BakedModule() {}

// Saves the settings of a prepared particle layer.
// FUNCTION: 006b9220 ?Save@BakedModule@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BakedModule::Save(IO::Stream* stream, ErrorList* errors)
{
    Layer::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_resourceId, 8);
        stream->WriteBytes(&m_unknown48, 4)->WriteBytes(&m_unknown4C, 1)->WriteBytes(&m_numRepeats, 1);
        stream->WriteBytes(&m_numParticles, 2);
    }
}

// FUNCTION: 006b9290 ?GetReferenceByName@BakedModule@PixelStorm@@UAEHVSharedString@@@Z
int BakedModule::GetReferenceByName(SharedString name) { return 0; }

// Creates the settings of a prepared particle layer.
// FUNCTION: 006b92c0 ??0BakedModule@PixelStorm@@QAE@PAVClassData@@@Z
BakedModule::BakedModule(ClassData* classData) : Layer(classData) { m_resource.Clear(); }

// Reads the settings and gets the resource, when the file names one.
// FUNCTION: 006b93b0 ?Load@BakedModule@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BakedModule::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    // ORIGINAL BUG: hands on the key without turning it into the one of the base class, unlike the other classes. It does no harm as
    // long as the base classes have only one version.
    Layer::Load(stream, key, errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_resourceId, 8);
        if (m_resourceId != g_noResource)
            m_resource = IO::GetCachable(m_resourceId, errors);
        stream->ReadBytes(&m_unknown48, 4)->ReadBytes(&m_unknown4C, 1)->ReadBytes(&m_numRepeats, 1);
        stream->ReadBytes(&m_numParticles, 2);
        m_unknown62 = false;
    }
}
}
