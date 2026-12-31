// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalLightShaft.cpp - the name is ours, the exe does not give the original one away.
// The class LightShaft, at 0x0056fca0-0x0056ffe0 in the exe.
#include "ElementalLightShaft.h"
#include "ElementalRequests.h"
#include "ElementalShaderBall.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* LightShaft::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f28f1c

// FUNCTION: 0056fca0 ?UnregisterClass@LightShaft@Elemental@@SAXXZ
void LightShaft::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Asks for the material too.
// FUNCTION: 0056fd00 ?Load@LightShaft@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LightShaft::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_shaderBallId, sizeof(m_shaderBallId));
    IO::LoadShared(m_shaderBallId, 0, this, &m_shaderBall, OnShaderBallLoaded, &m_requests);
}

// FUNCTION: 0056fd60 ?Save@LightShaft@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LightShaft::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_shaderBallId, sizeof(m_shaderBallId));
}

// FUNCTION: 0056fd90 ??0LightShaft@Elemental@@QAE@PAVClassData@@@Z
LightShaft::LightShaft(ClassData* classData) : IO::Cachable(classData) {}

// FUNCTION: 0056fdc0 ??1LightShaft@Elemental@@UAE@XZ
// FUNCTION: 0056ffc0 ??_GLightShaft@Elemental@@UAEPAXI@Z
LightShaft::~LightShaft() {}

// FUNCTION: 0056fe20 ?Create@LightShaft@Elemental@@SAPAV12@W4HandlePool@@@Z
LightShaft* LightShaft::Create(HandlePool pool) { return new (pool) LightShaft(s_class); }

// Makes sure that the file is in the cache. Nobody calls it.
// FUNCTION: 0056fe70 ?PreloadLightShaft@Elemental@@YAXABUResourceId@@PAVErrorList@@@Z
void PreloadLightShaft(const ResourceId& id, ErrorList* errors)
{
    NodeReference<LightShaft> shaft((LightShaft*)IO::GetCachable(id, errors));
}

// FUNCTION: 0056fec0 ?RegisterClass@LightShaft@Elemental@@SAXXZ
void LightShaft::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::LightShaft", IO::Cachable::s_class, kClassGroupElemental, 70, 1, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}
