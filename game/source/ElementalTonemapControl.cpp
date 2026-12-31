// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalTonemapControl.cpp - the name is ours, the exe does not give the original one away.
// The settings for brightness and colors: TonemapSettings, TonemapControl and TonemapMixer, at 0x0056a810-0x0056d8b6 in the exe.
// Not here: 0x0056ba30, TonemapSettings::Blend for two settings. The order of the factors of some products differs.
#include "ElementalTonemap.h"
#include "ElementalBaseTexture.h"
#include "ElementalElement.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "IoResource.h"
#include "Requests.h"
#include "ResourceCache.h"
#include "Stream.h"
#include "TextureRequests.h"

namespace Elemental
{
NodeClassData* TonemapControl::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };   // 0x00f28c00
enum { kVersionWithVectors = 13, kVersionWithUnknown110 = 14, kVersionWithUnknown13C = 15 };

// FUNCTION: 0056a810 ?UnregisterClass@TonemapControl@Elemental@@SAXXZ
void TonemapControl::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Some values of older files are single numbers, others are gone and only read.
// FUNCTION: 0056aa10 ?Load@TonemapControl@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TonemapControl::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    float oldNumber;
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_settings.m_scale, sizeof(m_settings.m_scale));
    stream->ReadBytes(&m_settings.m_offsets[0], sizeof(m_settings.m_offsets[0]));
    stream->ReadBytes(&m_settings.m_offsets[1], sizeof(m_settings.m_offsets[1]));
    stream->ReadBytes(&m_settings.m_offsets[2], sizeof(m_settings.m_offsets[2]));
    stream->ReadBytes(&m_settings.m_weights[0], sizeof(m_settings.m_weights[0]));
    stream->ReadBytes(&m_settings.m_weights[1], sizeof(m_settings.m_weights[1]));
    stream->ReadBytes(&m_settings.m_weights[2], sizeof(m_settings.m_weights[2]));
    stream->ReadBytes(&m_settings.m_bias[0], sizeof(m_settings.m_bias[0]));
    stream->ReadBytes(&m_settings.m_bias[1], sizeof(m_settings.m_bias[1]));
    stream->ReadBytes(&m_settings.m_bias[2], sizeof(m_settings.m_bias[2]));
    stream->ReadBytes(&m_settings.m_unknown7C, sizeof(m_settings.m_unknown7C));
    stream->ReadBytes(&m_settings.m_unknown84, sizeof(m_settings.m_unknown84));
    stream->ReadBytes(&m_settings.m_unknown9C, sizeof(m_settings.m_unknown9C));
    stream->ReadBytes(&m_settings.m_unknown8C, sizeof(m_settings.m_unknown8C));
    stream->ReadBytes(&m_settings.m_unknown94, sizeof(m_settings.m_unknown94));
    stream->ReadBytes(&m_settings.m_unknownA0, sizeof(m_settings.m_unknownA0));
    if (key.IsFromVersion(kVersionWithVectors))
    {
        stream->ReadBytes(&m_settings.m_unknownA8, sizeof(m_settings.m_unknownA8));
        stream->ReadBytes(&m_settings.m_unknownB4, sizeof(m_settings.m_unknownB4));
    }
    else
    {
        m_settings.m_unknownA8 = Vec3(2.0f, 2.0f, 2.0f);
        m_settings.m_unknownB4 = Vec3::Zero();
        Vec3 old;
        stream->ReadBytes(&old, sizeof(old));
        stream->ReadBytes(&old, sizeof(old));
    }
    stream->ReadBytes(&m_settings.m_unknownC0, sizeof(m_settings.m_unknownC0));
    if (key.IsFromVersion(kVersionWithVectors))
        stream->ReadBytes(&m_settings.m_unknownCC, sizeof(m_settings.m_unknownCC));
    if (!key.IsFromVersion(kVersionWithVectors))
        stream->ReadBytes(&oldNumber, sizeof(oldNumber));
    stream->ReadBytes(&m_settings.m_unknownD8, sizeof(m_settings.m_unknownD8));
    stream->ReadBytes(&m_settings.m_unknownF0, sizeof(m_settings.m_unknownF0));
    stream->ReadBytes(&m_settings.m_unknownE0, sizeof(m_settings.m_unknownE0));
    stream->ReadBytes(&m_settings.m_unknown100, sizeof(m_settings.m_unknown100));
    if (key.IsFromVersion(kVersionWithVectors))
    {
        stream->ReadBytes(&m_settings.m_unknown128, sizeof(m_settings.m_unknown128));
    }
    else
    {
        stream->ReadBytes(&m_settings.m_unknown128.x, 4);
        stream->ReadBytes(&m_settings.m_unknown128.y, 4);
        stream->ReadBytes(&m_settings.m_unknown128.z, 4);
    }
    stream->ReadBytes(&m_settings.m_unknown134, sizeof(m_settings.m_unknown134));
    stream->ReadBytes(&m_textureId, sizeof(m_textureId));
    stream->ReadBytes(&m_settings.m_unknownA4, sizeof(m_settings.m_unknownA4));
    if (key.IsFromVersion(kVersionWithUnknown110))
    {
        stream->ReadBytes(&m_settings.m_unknown110, sizeof(m_settings.m_unknown110));
        stream->ReadBytes(&m_settings.m_unknown120, sizeof(m_settings.m_unknown120));
        stream->ReadBytes(&m_settings.m_unknown118, sizeof(m_settings.m_unknown118));
        stream->ReadBytes(&m_settings.m_unknown124, sizeof(m_settings.m_unknown124));
    }
    if (key.IsFromVersion(kVersionWithUnknown13C))
    {
        stream->ReadBytes(&m_settings.m_unknown13C, sizeof(m_settings.m_unknown13C));
        m_settings.m_unknown154
            = (PixelStorm::Function*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Function::s_class);
        stream->ReadBytes(&m_settings.m_unknown144, sizeof(m_settings.m_unknown144));
        stream->ReadBytes(&m_settings.m_unknown148, sizeof(m_settings.m_unknown148));
    }
    else
    {
        m_settings.m_unknown154 = 0;
    }
    if (m_textureId.m_value)
        IO::LoadShared(m_textureId, 0, this, &m_settings.m_texture, OnTextureLoaded, &m_requests);
}

// FUNCTION: 0056ae40 ?Save@TonemapControl@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TonemapControl::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_settings.m_scale, sizeof(m_settings.m_scale));
    stream->WriteBytes(&m_settings.m_offsets[0], sizeof(m_settings.m_offsets[0]));
    stream->WriteBytes(&m_settings.m_offsets[1], sizeof(m_settings.m_offsets[1]));
    stream->WriteBytes(&m_settings.m_offsets[2], sizeof(m_settings.m_offsets[2]));
    stream->WriteBytes(&m_settings.m_weights[0], sizeof(m_settings.m_weights[0]));
    stream->WriteBytes(&m_settings.m_weights[1], sizeof(m_settings.m_weights[1]));
    stream->WriteBytes(&m_settings.m_weights[2], sizeof(m_settings.m_weights[2]));
    stream->WriteBytes(&m_settings.m_bias[0], sizeof(m_settings.m_bias[0]));
    stream->WriteBytes(&m_settings.m_bias[1], sizeof(m_settings.m_bias[1]));
    stream->WriteBytes(&m_settings.m_bias[2], sizeof(m_settings.m_bias[2]));
    stream->WriteBytes(&m_settings.m_unknown7C, sizeof(m_settings.m_unknown7C));
    stream->WriteBytes(&m_settings.m_unknown84, sizeof(m_settings.m_unknown84));
    stream->WriteBytes(&m_settings.m_unknown9C, sizeof(m_settings.m_unknown9C));
    stream->WriteBytes(&m_settings.m_unknown8C, sizeof(m_settings.m_unknown8C));
    stream->WriteBytes(&m_settings.m_unknown94, sizeof(m_settings.m_unknown94));
    stream->WriteBytes(&m_settings.m_unknownA0, sizeof(m_settings.m_unknownA0));
    stream->WriteBytes(&m_settings.m_unknownA8, sizeof(m_settings.m_unknownA8));
    stream->WriteBytes(&m_settings.m_unknownB4, sizeof(m_settings.m_unknownB4));
    stream->WriteBytes(&m_settings.m_unknownC0, sizeof(m_settings.m_unknownC0));
    stream->WriteBytes(&m_settings.m_unknownCC, sizeof(m_settings.m_unknownCC));
    stream->WriteBytes(&m_settings.m_unknownD8, sizeof(m_settings.m_unknownD8));
    stream->WriteBytes(&m_settings.m_unknownF0, sizeof(m_settings.m_unknownF0));
    stream->WriteBytes(&m_settings.m_unknownE0, sizeof(m_settings.m_unknownE0));
    stream->WriteBytes(&m_settings.m_unknown100, sizeof(m_settings.m_unknown100));
    stream->WriteBytes(&m_settings.m_unknown128, sizeof(m_settings.m_unknown128));
    stream->WriteBytes(&m_settings.m_unknown134, sizeof(m_settings.m_unknown134));
    stream->WriteBytes(&m_textureId, sizeof(m_textureId));
    stream->WriteBytes(&m_settings.m_unknownA4, sizeof(m_settings.m_unknownA4));
    stream->WriteBytes(&m_settings.m_unknown110, sizeof(m_settings.m_unknown110));
    stream->WriteBytes(&m_settings.m_unknown120, sizeof(m_settings.m_unknown120));
    stream->WriteBytes(&m_settings.m_unknown118, sizeof(m_settings.m_unknown118));
    stream->WriteBytes(&m_settings.m_unknown124, sizeof(m_settings.m_unknown124));
    stream->WriteBytes(&m_settings.m_unknown13C, sizeof(m_settings.m_unknown13C));
    m_settings.m_unknown154->SaveWithLength(stream, errors);
    stream->WriteBytes(&m_settings.m_unknown144, sizeof(m_settings.m_unknown144));
    stream->WriteBytes(&m_settings.m_unknown148, sizeof(m_settings.m_unknown148));
}

// The standard values.
// FUNCTION: 0056b0e0 ??0TonemapSettings@Elemental@@QAE@XZ
TonemapSettings::TonemapSettings()
{
    m_turnSpeed = 0.0f;
    m_scale = Vec3::One();
    m_offsets[0] = Vec3::Zero();
    m_offsets[1] = Vec3::Zero();
    m_offsets[2] = Vec3::Zero();
    m_weights[0] = Vec3::One();
    m_weights[1] = Vec3::One();
    m_weights[2] = Vec3::One();
    m_bias[0] = Vec3::Zero();
    m_bias[1] = Vec3::Zero();
    m_bias[2] = Vec3::Zero();
    m_unknown7C = Vec2(0.6f, 0.95f);
    m_unknown84 = Vec2(0.15f, 0.1f);
    m_unknown9C = 0.07f;
    m_unknown8C = Vec2(0.3f, 0.7f);
    m_unknown94 = Vec2(0.05f, 0.05f);
    m_unknownA0 = 1.0f;
    m_unknownA4 = 1.0f;
    m_unknownA8 = Vec3(2.0f, 2.0f, 2.0f);
    m_unknownB4 = Vec3::Zero();
    m_unknownC0 = Vec3::One();
    m_unknownCC = Vec3::One();
    m_unknownD8 = Vec2(0.0f, 100.0f);
    m_unknownF0 = Vec4(0.0f, 0.0f, 0.0f, 0.0f);
    m_unknownE0 = Vec2(0.0f, 100.0f);
    m_unknown100 = Vec4(0.0f, 0.0f, 0.0f, 0.0f);
    m_unknown128 = Vec3::Zero();
    m_unknown134 = 1.0f;
    m_unknown110 = Vec2(0.85f, 1.4f);
    m_unknown120 = 0.75f;
    m_unknown118 = Vec2(0.4f, 1.4f);
    m_unknown124 = 1.0f;
    m_unknown13C = 8.0f;
    m_unknown140 = 2.0f;
    m_unknown144 = 1.0f;
    m_unknown148 = Vec3(1.0f, 1.0f, 1.0f);
    m_unknown154 = 0;
}

// FUNCTION: 0056b810 ??1TonemapSettings@Elemental@@QAE@XZ
TonemapSettings::~TonemapSettings()
{
    if (m_unknown154)
    {
        m_unknown154->Release();
        m_unknown154 = 0;
    }
}

// The curves of the two settings of its own belong to others.
// FUNCTION: 0056b880 ??1TonemapMixer@Elemental@@QAE@XZ
TonemapMixer::~TonemapMixer()
{
    m_now->m_settings.m_unknown154 = 0;
    m_before->m_settings.m_unknown154 = 0;
    m_now->Release();
    m_before->Release();
}

// FUNCTION: 0056b930 ??0TonemapControl@Elemental@@QAE@PAVClassData@@@Z
TonemapControl::TonemapControl(ClassData* classData) : IO::Cachable(classData)
{
    m_textureId = g_noResource;
}

// FUNCTION: 0056b980 ?Vf0E@TonemapControl@Elemental@@UAEXXZ
void TonemapControl::Vf0E() {}

// FUNCTION: 0056b990 ?Vf0F@TonemapControl@Elemental@@UAEXXZ
void TonemapControl::Vf0F() {}

// FUNCTION: 0056b9a0 ??1TonemapControl@Elemental@@UAE@XZ
// FUNCTION: 0056d410 ??_GTonemapControl@Elemental@@UAEPAXI@Z
TonemapControl::~TonemapControl() {}

// FUNCTION: 0056ba00 ?Create@TonemapControl@Elemental@@SAPAXW4HandlePool@@@Z
void* TonemapControl::Create(HandlePool pool) { return new (pool) TonemapControl(s_class); }

// The same with the settings of two controls.
// FUNCTION: 0056c9c0 ?Blend@TonemapSettings@Elemental@@QAEXPBVTonemapControl@2@0M@Z
void TonemapSettings::Blend(const TonemapControl* a, const TonemapControl* b, float amount) { Blend(a->m_settings, b->m_settings, amount); }

// FUNCTION: 0056cd70 ??0TonemapMixer@Elemental@@QAE@XZ
TonemapMixer::TonemapMixer()
{
    m_now = new ((HandlePool)4) TonemapControl(TonemapControl::s_class);
    m_before = new ((HandlePool)4) TonemapControl(TonemapControl::s_class);
}

// Forgets both controls and all times.
// FUNCTION: 0056ce20 ?Reset@TonemapMixer@Elemental@@QAEXXZ
void TonemapMixer::Reset()
{
    m_target.Clear();
    m_overlay.Clear();
    m_time = 0.0f;
    m_timeGone = 0.0f;
    m_overlayStrength = 0.0f;
    m_overlayTime = 0.0f;
}

// Moves both changes on; an overlay that has faded out goes away.
// FUNCTION: 0056cef0 ?Update@TonemapMixer@Elemental@@QAEXM@Z
void TonemapMixer::Update(float deltaTime)
{
    m_timeGone = deltaTime + m_timeGone;
    if (m_timeGone > m_time)
    {
        m_timeGone = 0.0f;
        m_time = 0.0f;
    }
    if (m_overlayTime > g_epsilon || m_overlayTime < -g_epsilon)
        m_overlayStrength = deltaTime / m_overlayTime + m_overlayStrength;
    if (m_overlayStrength >= 1.0f)
    {
        m_overlayStrength = 1.0f;
        m_overlayTime = 0.0f;
        return;
    }
    if (m_overlayStrength <= 0.0f)
    {
        m_overlayStrength = 0.0f;
        m_overlayTime = 0.0f;
        m_overlay.Clear();
    }
}

// A change that is still going on is stopped where it is, and the new one starts from there. Without a time it happens at once.
// FUNCTION: 0056d020 ?ChangeTo@TonemapMixer@Elemental@@QAEXPAVTonemapControl@2@M@Z
void TonemapMixer::ChangeTo(TonemapControl* control, float time)
{
    TonemapControl* target = m_target.Get();
    if (target && !(time < g_epsilon))
    {
        m_before->m_settings = m_now->m_settings;
        double amount;
        if (m_time < g_epsilon)
            amount = 1.0;
        else
            amount = (double)m_timeGone / m_time;
        m_now->m_settings.Blend(m_before->m_settings, target->m_settings, (float)amount);
        m_target = control;
        m_timeGone = 0.0f;
        m_time = time;
        return;
    }
    m_target = control;
    m_now->m_settings = control->m_settings;
    m_timeGone = 0.0f;
    m_time = 0.0f;
}

// Goes on from the settings of this control to the wanted ones, in this time.
// FUNCTION: 0056d150 ?StartFrom@TonemapMixer@Elemental@@QAEXPAVTonemapControl@2@M@Z
void TonemapMixer::StartFrom(TonemapControl* control, float time)
{
    m_now->m_settings = control->m_settings;
    m_time = time;
    m_timeGone = 0.0f;
}

// Lays a second control over the picture, slowly or, without a time, at once.
// FUNCTION: 0056d180 ?FadeIn@TonemapMixer@Elemental@@QAEXPAVTonemapControl@2@M@Z
void TonemapMixer::FadeIn(TonemapControl* control, float time)
{
    if (time < g_epsilon)
    {
        m_overlayStrength = 1.0f;
        m_overlayTime = 0.0f;
        m_overlay = control;
        return;
    }
    if (m_overlay.GetByCall() == control)
    {
        m_overlayTime = time;
        return;
    }
    m_overlayStrength = 0.0f;
    m_overlayTime = time;
    m_overlay = control;
}

// Takes the second control away again.
// FUNCTION: 0056d210 ?FadeOut@TonemapMixer@Elemental@@QAEXM@Z
void TonemapMixer::FadeOut(float time)
{
    if (time < g_epsilon)
    {
        m_overlayTime = 0.0f;
        m_overlayStrength = 0.0f;
        m_overlay.Clear();
        return;
    }
    m_overlayTime = -time;
}

// Everything but the settings where the present change started.
// FUNCTION: 0056d2c0 ?CopyFrom@TonemapMixer@Elemental@@QAEAAV12@ABV12@@Z
TonemapMixer& TonemapMixer::CopyFrom(const TonemapMixer& other)
{
    m_now->m_settings = other.m_now->m_settings;
    m_target = other.m_target;
    m_overlay = other.m_overlay;
    m_time = other.m_time;
    m_timeGone = other.m_timeGone;
    m_overlayStrength = other.m_overlayStrength;
    m_overlayTime = other.m_overlayTime;
    return *this;
}

// FUNCTION: 0056d310 ?RegisterClass@TonemapControl@Elemental@@SAXXZ
void TonemapControl::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::TonemapControl", IO::Cachable::s_class, kClassGroupElemental, 29, 15, s_versions, Create);
}

// Loads the settings from the file with the given name. Without the file nothing happens.
// FUNCTION: 0056d440 ?LoadTonemapControl@Elemental@@YAXPBDPAPAVTonemapControl@1@@Z
void LoadTonemapControl(const char* name, TonemapControl** control)
{
    IO::Resource resource(name, 0, 1);
    if (resource.HasData())
    {
        ErrorList errors;
        *control = (TonemapControl*)IO::GetCachable(resource.GetId(), &errors);
    }
}

// Copies the one that is there, or mixes the two. The curve stays with its owner.
// FUNCTION: 0056d550 ?Blend@TonemapSettings@Elemental@@QAEXPBVTonemapControl@2@00MM@Z
void TonemapSettings::Blend(const TonemapControl* a, const TonemapControl* b, const TonemapControl* top, float amount, float strength)
{
    if (a)
    {
        if (b)
            Blend(a->m_settings, b->m_settings, amount);
        else
            *this = a->m_settings;
    }
    else if (b)
    {
        *this = b->m_settings;
    }
    if (top)
        Blend(*this, top->m_settings, strength);
    m_unknown154 = 0;
}

// The settings of this moment.
// FUNCTION: 0056d5c0 ?GetSettings@TonemapMixer@Elemental@@QAEXPAUTonemapSettings@2@@Z
void TonemapMixer::GetSettings(TonemapSettings* settings)
{
    float amount;
    if (m_time < g_epsilon)
        amount = 1.0f;
    else
        amount = m_timeGone / m_time;
    float strength = m_overlayStrength;
    TonemapControl* target = m_target.Get();
    TonemapControl* overlay = m_overlay.Get();
    settings->Blend(m_now, target, overlay, amount, strength);
}

// Runs when the file is there. The object goes into the cache, and into the reference that waits for it.
// FUNCTION: 0056d6b0 ?OnTonemapControlLoaded@Elemental@@YAHPAUFinishedRequest@IO@@@Z
int OnTonemapControlLoaded(IO::FinishedRequest* request)
{
    IO::LoadRequest* loaded = request->m_request;
    IO::Resource* resource = (IO::Resource*)loaded->m_stream;
    const ResourceId& id = resource->GetResourceId();
    IO::ResourceCache::Iterator place(IO::g_resourceCache, id);
    TonemapControl* object;
    if (!place.IsAtEnd())
    {
        object = (TonemapControl*)place.GetReference().Get();
    }
    else
    {
        ErrorList errors;
        object = (TonemapControl*)CreateFromStream(resource, &errors, (HandlePool)4, TonemapControl::s_class);
        if (errors.HasErrors())
        {
            errors.Print();
            if (Assert_Message(L"%S : failed load, check spew log", resource->GetName()))
                __debugbreak();
        }
        IO::g_resourceCache->Set(resource->GetResourceId(), object);
    }
    loaded = request->m_request;
    if (loaded->GetReference() && loaded->GetReference()->m_value == 0)
        loaded->GetReference()->Assign(object);
    request->Release();
    return 0;
}
}
// INLINE: 0056c9e0 ??4TonemapSettings@Elemental@@QAEAAU01@ABU01@@Z
