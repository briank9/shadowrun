// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalTonemapEvent.cpp - the name is ours, the exe does not give the original one away.
// The class TonemapEvent, at 0x005694a0-0x0056a80f in the exe.
// Not here: 0x00569740, Blend. The order of a few loads differs.
#include "ElementalTonemap.h"
#include "ElementalElement.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* TonemapEvent::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };             // 0x00f28b80
enum { kVersionWithStrengths = 2, kVersionWithUnknown13C = 3 };

// FUNCTION: 005694a0 ?UnregisterClass@TonemapEvent@Elemental@@SAXXZ
void TonemapEvent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005694d0 ??1TonemapEvent@Elemental@@UAE@XZ
// FUNCTION: 00569700 ??_GTonemapEvent@Elemental@@UAEPAXI@Z
TonemapEvent::~TonemapEvent()
{
    if (m_strength)
        m_strength->Release();
    if (m_unknown140)
        m_unknown140->Release();
    m_strength = 0;
    m_unknown140 = 0;
}

// How strong the event is at a moment, from its curve or falling evenly.
// FUNCTION: 00569560 ?GetStrength@TonemapEvent@Elemental@@QAEMM@Z
float TonemapEvent::GetStrength(float progress)
{
    if (m_strength)
    {
        float values[16];
        memset(values, 0, sizeof(values));
        values[0] = progress;
        progress = m_strength->Evaluate(values);
    }
    else
    {
        progress = 1.0f - progress;
    }
    return progress;
}

// The standard values change nothing but the exposure; without a curve the event falls evenly.
// FUNCTION: 0056a110 ??0TonemapEvent@Elemental@@QAE@PAVClassData@@@Z
TonemapEvent::TonemapEvent(ClassData* classData) : IO::Cachable(classData)
{
    m_scale = 1.0f;
    m_offset = Vec3::Zero();
    m_weight = Vec3::One();
    m_bias = Vec3::Zero();
    m_strengthA8 = 0.0f;
    m_unknownA8 = 2.0f;
    m_unknownB4 = 0.5f;
    m_unknownC0 = 1.0f;
    m_unknownCC = 1.0f;
    m_strength110 = 0.0f;
    m_unknown110.Set(Vec2(0.85f, 1.4f));
    m_unknown120 = 0.75f;
    m_strength118 = 0.0f;
    m_unknown118.Set(Vec2(0.4f, 1.4f));
    m_unknown124 = 1.0f;
    m_strength128 = 0.0f;
    m_unknown128 = 1.0f;
    m_strength13C = 0.0f;
    m_unknown13C = 8.0f;
    m_unknown140 = 0;
    m_unknown144 = 1.0f;
    m_unknown148 = Vec3(1.0f, 1.0f, 1.0f);
    m_strength = 0;
}

// FUNCTION: 0056a320 ?Load@TonemapEvent@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TonemapEvent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (key.IsFromVersion(kVersionWithStrengths))
        stream->ReadBytes(&m_colorStrength, sizeof(m_colorStrength));
    stream->ReadBytes(&m_scale, sizeof(m_scale));
    stream->ReadBytes(&m_offset, sizeof(m_offset));
    stream->ReadBytes(&m_weight, sizeof(m_weight));
    stream->ReadBytes(&m_bias, sizeof(m_bias));
    if (key.IsFromVersion(kVersionWithStrengths))
    {
        stream->ReadBytes(&m_strengthA8, sizeof(m_strengthA8));
        stream->ReadBytes(&m_unknownA8, sizeof(m_unknownA8));
        stream->ReadBytes(&m_unknownB4, sizeof(m_unknownB4));
        stream->ReadBytes(&m_unknownC0, sizeof(m_unknownC0));
        stream->ReadBytes(&m_unknownCC, sizeof(m_unknownCC));
        stream->ReadBytes(&m_strength110, sizeof(m_strength110));
        stream->ReadBytes(&m_unknown110, sizeof(m_unknown110));
        stream->ReadBytes(&m_unknown120, sizeof(m_unknown120));
        stream->ReadBytes(&m_strength118, sizeof(m_strength118));
        stream->ReadBytes(&m_unknown118, sizeof(m_unknown118));
        stream->ReadBytes(&m_unknown124, sizeof(m_unknown124));
        stream->ReadBytes(&m_strength128, sizeof(m_strength128));
        stream->ReadBytes(&m_unknown128, sizeof(m_unknown128));
    }
    if (key.IsFromVersion(kVersionWithUnknown13C))
    {
        stream->ReadBytes(&m_strength13C, sizeof(m_strength13C));
        stream->ReadBytes(&m_unknown13C, sizeof(m_unknown13C));
        m_unknown140 = (PixelStorm::Function*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Function::s_class);
        stream->ReadBytes(&m_unknown144, sizeof(m_unknown144));
        stream->ReadBytes(&m_unknown148, sizeof(m_unknown148));
    }
    m_strength = (PixelStorm::Function*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Function::s_class);
}

// FUNCTION: 0056a530 ?Save@TonemapEvent@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TonemapEvent::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_colorStrength, sizeof(m_colorStrength));
    stream->WriteBytes(&m_scale, sizeof(m_scale));
    stream->WriteBytes(&m_offset, sizeof(m_offset));
    stream->WriteBytes(&m_weight, sizeof(m_weight));
    stream->WriteBytes(&m_bias, sizeof(m_bias));
    stream->WriteBytes(&m_strengthA8, sizeof(m_strengthA8));
    stream->WriteBytes(&m_unknownA8, sizeof(m_unknownA8));
    stream->WriteBytes(&m_unknownB4, sizeof(m_unknownB4));
    stream->WriteBytes(&m_unknownC0, sizeof(m_unknownC0));
    stream->WriteBytes(&m_unknownCC, sizeof(m_unknownCC));
    stream->WriteBytes(&m_strength110, sizeof(m_strength110));
    stream->WriteBytes(&m_unknown110, sizeof(m_unknown110));
    stream->WriteBytes(&m_unknown120, sizeof(m_unknown120));
    stream->WriteBytes(&m_strength118, sizeof(m_strength118));
    stream->WriteBytes(&m_unknown118, sizeof(m_unknown118));
    stream->WriteBytes(&m_unknown124, sizeof(m_unknown124));
    stream->WriteBytes(&m_strength128, sizeof(m_strength128));
    stream->WriteBytes(&m_unknown128, sizeof(m_unknown128));
    stream->WriteBytes(&m_strength13C, sizeof(m_strength13C));
    stream->WriteBytes(&m_unknown13C, sizeof(m_unknown13C));
    m_unknown140->SaveWithLength(stream, errors);
    stream->WriteBytes(&m_unknown144, sizeof(m_unknown144));
    stream->WriteBytes(&m_unknown148, sizeof(m_unknown148));
    m_strength->SaveWithLength(stream, errors);
}

// FUNCTION: 0056a6e0 ?Create@TonemapEvent@Elemental@@SAPAXW4HandlePool@@@Z
void* TonemapEvent::Create(HandlePool pool) { return new (pool) TonemapEvent(s_class); }

// FUNCTION: 0056a710 ?RegisterClass@TonemapEvent@Elemental@@SAXXZ
void TonemapEvent::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::TonemapEvent", IO::Cachable::s_class, kClassGroupElemental, 84, 3, s_versions, Create);
}
}
