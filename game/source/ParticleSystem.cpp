// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ParticleSystem.cpp - the name is ours, the exe does not give the original one away.
// The layer of an effect whose particles are worked out one by one. The functions are at 0x006b9990-0x006b9da8 in the exe.
// Not here: the empty 0x006b99b0.
#include "ParticleSystem.h"
#include "Application.h"
#include "ErrorList.h"
#include "LayerInstance.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* ParticleSystem::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f3f790

// FUNCTION: 006b9990 ?UnregisterClass@ParticleSystem@PixelStorm@@SAXXZ
void ParticleSystem::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Makes the running copy of the layer.
// FUNCTION: 006b99c0 ?CreateInstance@ParticleSystem@PixelStorm@@UAEPAVLayerInstance@2@HHH@Z
LayerInstance* ParticleSystem::CreateInstance(int element, int unknown, int onlyIfWanted)
{
    bool isWanted = true;
    float detail = g_application ? g_application->GetEffectDetail() : 0.0f;
    if (g_application)
    {
        if ((char)onlyIfWanted && m_detailLimit != 0.0f)
            isWanted = detail < m_detailLimit ? m_detailSide == kAboveLimit : m_detailSide == kBelowLimit;
    }
    LayerInstance* instance = 0;
    if (isWanted)
    {
        instance = ParticleSystemInstance::Create((HandlePool)4);
        instance->Init(this, element, unknown);
    }
    return instance;
}

// FUNCTION: 006b9a90 ??0ParticleSystem@PixelStorm@@QAE@PAVClassData@@@Z
ParticleSystem::ParticleSystem(ClassData* classData) : Layer(classData), m_detailLimit(0.0f), m_detailSide(kBelowLimit) {}

// FUNCTION: 006b9ac0 ??1ParticleSystem@PixelStorm@@UAE@XZ
// FUNCTION: 006b9bf0 ??_GParticleSystem@PixelStorm@@UAEPAXI@Z
ParticleSystem::~ParticleSystem()
{
    // Looks at the place of the renderer in the table and does nothing with it, like a check that was switched off.
    HandleEntry entry;
    entry = g_handleTable[m_renderer.m_value & 0xffff];
}

// FUNCTION: 006b9b50 ?Save@ParticleSystem@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ParticleSystem::Save(IO::Stream* stream, ErrorList* errors)
{
    Layer::Save(stream, errors);
    if (!errors->HasErrors())
    {
        Renderer* renderer = m_renderer.GetByCall();
        renderer->SaveWithLength(stream, errors);
        stream->WriteBytes(&m_detailLimit, 4);
        stream->WriteBytes(&m_detailSide, 4);
    }
}

// FUNCTION: 006b9ba0 ?Create@ParticleSystem@PixelStorm@@SAPAXW4HandlePool@@@Z
void* ParticleSystem::Create(HandlePool pool) { return new (pool) ParticleSystem(s_class); }

// FUNCTION: 006b9c20 ?Load@ParticleSystem@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ParticleSystem::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Layer::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_renderer.Assign((Node*)CreateFromStream(stream, errors, (HandlePool)4, Renderer::s_class));
        if (key.IsFromVersion(1))
        {
            stream->ReadBytes(&m_detailLimit, 4);
            stream->ReadBytes(&m_detailSide, 4);
        }
    }
}

// FUNCTION: 006b9cb0 ?RegisterClass@ParticleSystem@PixelStorm@@SAXXZ
void ParticleSystem::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::ParticleSystem", Layer::s_class, kClassGroupPixelStorm, 119, 1, s_versions, Create);
}
}

