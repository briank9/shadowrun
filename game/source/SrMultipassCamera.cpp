// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrMultipassCamera.cpp - the name is ours, the exe does not give the original one away.
// The camera through which a player sees the world, at 0x0072a060-0x0072bff8 in the exe. Not here: the empty 0x0072a170, Save, which is
// only a jump (0x0072a3f0), and
//   0x0072ae00  Vf26, not done yet: it copies the three values for the shaders as CopyToSnapshot does
//   0x0072a400  binds "PixelOffset" and "TexCoordinates" of a shader; it is in SrPostEffect.cpp
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "SrMultipassCamera.h"
#include "AdeptSoundManager.h"
#include "ElementalConfig.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "MultipassSnapshot.h"
#include "SrClassGroup.h"
#include "SrLightManager.h"
#include "Stream.h"

namespace sr
{
NodeClassData* srMultipassCamera::s_class;
int g_unknown1942F9C;

static const unsigned short s_versions[] = { 0 };                      // 0x00f46e20

// FUNCTION: 0072a060 ?SetOn@srMultipassCamera@sr@@QAEX_N@Z
void srMultipassCamera::SetOn(bool isOn) { m_switches.m_isOn = isOn; }

// FUNCTION: 0072a070 ?SetHasColors@srMultipassCamera@sr@@QAEX_N@Z
void srMultipassCamera::SetHasColors(bool hasColors) { m_switches.m_hasColors = hasColors; }

// FUNCTION: 0072a080 ?SetHasUnknownA8@srMultipassCamera@sr@@QAEX_N@Z
void srMultipassCamera::SetHasUnknownA8(bool hasUnknownA8) { m_switches.m_hasUnknownA8 = hasUnknownA8; }

// FUNCTION: 0072a090 ?SetHasUnknownD8@srMultipassCamera@sr@@QAEX_N@Z
void srMultipassCamera::SetHasUnknownD8(bool hasUnknownD8) { m_switches.m_hasUnknownD8 = hasUnknownD8; }

// FUNCTION: 0072a0a0 ?SetHasUnknownA0@srMultipassCamera@sr@@QAEX_N@Z
void srMultipassCamera::SetHasUnknownA0(bool hasUnknownA0) { m_switches.m_hasUnknownA0 = hasUnknownA0; }

// FUNCTION: 0072a0b0 ?SetHasUnknown128@srMultipassCamera@sr@@QAEX_N@Z
void srMultipassCamera::SetHasUnknown128(bool hasUnknown128) { m_switches.m_hasUnknown128 = hasUnknown128; }

// FUNCTION: 0072a0c0 ?SetHasUnknown110@srMultipassCamera@sr@@QAEX_N@Z
void srMultipassCamera::SetHasUnknown110(bool hasUnknown110) { m_switches.m_hasUnknown110 = hasUnknown110; }

// A gray picture uses nothing else of the settings.
// FUNCTION: 0072a0d0 ?SetGray@srMultipassCamera@sr@@QAEX_N@Z
void srMultipassCamera::SetGray(bool isGray)
{
    m_switches.m_isGray = isGray;
    if (isGray)
        m_switches.m_isOn = false;
}

// FUNCTION: 0072a150 ?UnregisterClass@srMultipassCamera@sr@@SAXXZ
void srMultipassCamera::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Changes to other settings within the given time.
// FUNCTION: 0072a180 ?Vf2B@srMultipassCamera@sr@@UAEXPAVTonemapControl@Elemental@@M@Z
void srMultipassCamera::Vf2B(Elemental::TonemapControl* control, float time) { m_mixer.ChangeTo(control, time); }

// Jumps to other settings and goes back from there.
// FUNCTION: 0072a1a0 ?Vf2C@srMultipassCamera@sr@@UAEXPAVTonemapControl@Elemental@@M@Z
void srMultipassCamera::Vf2C(Elemental::TonemapControl* control, float time) { m_mixer.StartFrom(control, time); }

// The player has died: the picture and the sound change.
// FUNCTION: 0072a1c0 ?Vf2D@srMultipassCamera@sr@@UAEXPAVTonemapControl@Elemental@@M@Z
void srMultipassCamera::Vf2D(Elemental::TonemapControl* control, float time)
{
    if (g_soundManager)
        g_soundManager->SetState(L"life", L"dead");
    m_mixer.FadeIn(control, time);
}

// The player lives again.
// FUNCTION: 0072a200 ?Vf2E@srMultipassCamera@sr@@UAEXM@Z
void srMultipassCamera::Vf2E(float time)
{
    if (g_soundManager)
        g_soundManager->SetState(L"life", L"alive");
    m_mixer.FadeOut(time);
}

// Tells simple shaders whether something not understood is going on.
// FUNCTION: 0072a290 ?Vf29@srMultipassCamera@sr@@UAEXPAVSnapshot@Elemental@@PAVParameterScope@4@@Z
void srMultipassCamera::Vf29(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope)
{
    if (g_shaderDetail == 2)
        scope->AddVector4(snapshot, 0x24, g_unknown1942F9C == 0 ? Vec4(1.0f, 1.0f, 1.0f, 1.0f) : Vec4(0.0f, 0.0f, 0.0f, 0.0f));
}

// FUNCTION: 0072a3c0 ?Load@srMultipassCamera@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srMultipassCamera::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Camera::Load(stream, ClassKey(key, s_class), errors);
}

// The class has no function for new objects here: none is made from a file.
// FUNCTION: 0072a640 ?RegisterClass@srMultipassCamera@sr@@SAXXZ
void srMultipassCamera::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srMultipassCamera", Camera::s_class, kClassGroupShadowrun, 24, 0, s_versions, 0);
}

// Writes down everything that the snapshot needs to draw without the camera.
// FUNCTION: 0072b080 ?CopyToSnapshot@srMultipassCamera@sr@@UAEXPAVSnapshot@Elemental@@@Z
void srMultipassCamera::CopyToSnapshot(Elemental::Snapshot* target)
{
    MultipassSnapshot* snapshot = (MultipassSnapshot*)target;
    Camera::CopyToSnapshot(snapshot);
    snapshot->m_mixer.CopyFrom(m_mixer);
    snapshot->m_switches = m_switches;
    {
        EffectLockGuard guard(&m_effects.m_lock);
        snapshot->m_effects.SetCountByReference(m_effects.m_effects.GetCount());
        int count = 0;
        TidyObjectList<TonemapEffect>::Iterator i(m_effects.m_effects);
        while (TonemapEffect* effect = i.Get())
        {
            ++i;
            snapshot->m_effects[count++] = effect;
        }
    }
    snapshot->m_unknown2AC = g_srLightManager->m_unknown38;
    snapshot->m_unknown2B0 = g_srLightManager->m_unknown04;
    snapshot->m_unknown2B8 = g_srLightManager->m_unknown0C;
}

// Takes out the effects that are over and moves the change of the settings on.
// FUNCTION: 0072b450 ?UpdateEffects@srMultipassCamera@sr@@AAEXPAVSnapshot@Elemental@@M@Z
void srMultipassCamera::UpdateEffects(Elemental::Snapshot* snapshot, float deltaTime)
{
    EffectLockGuard guard(&m_effects.m_lock);
    TidyObjectList<TonemapEffect>::Iterator i(m_effects.m_effects);
    while (TonemapEffect* effect = i.Get())
    {
        if (effect->GetProgress() < 1.0f)
            ++i;
        else
            i.Remove();
    }
    m_mixer.Update(deltaTime);
}

// Mixes all effects into the settings.
// FUNCTION: 0072b580 ?ApplyEffects@srMultipassCamera@sr@@AAEXPAUTonemapSettings@Elemental@@@Z
void srMultipassCamera::ApplyEffects(Elemental::TonemapSettings* settings)
{
    EffectLockGuard guard(&m_effects.m_lock);
    TidyObjectList<TonemapEffect>::Iterator i(m_effects.m_effects);
    while (TonemapEffect* effect = i.Get())
    {
        ++i;
        Elemental::TonemapEvent* event = effect->GetEvent().LookUp();
        if (event)
            event->Blend(settings, effect->GetProgress());
    }
}

// Takes out an effect.
// FUNCTION: 0072b6c0 ?Vf30@srMultipassCamera@sr@@UAEXPAVTonemapEffect@2@@Z
void srMultipassCamera::Vf30(TonemapEffect* effect)
{
    m_effects.m_lock.Enter();
    m_effects.m_effects.Remove(effect);
    m_effects.m_lock.Leave();
}

// Lets the effects go on and collects what the camera sees.
// FUNCTION: 0072b740 ?CollectDrawCommands@srMultipassCamera@sr@@UAE_NPAVSnapshot@Elemental@@@Z
bool srMultipassCamera::CollectDrawCommands(Elemental::Snapshot* snapshot)
{
    m_unknown448 = 0;
    UpdateEffects(snapshot, g_gameClock->GetFrameTime());
    return Camera::CollectDrawCommands(snapshot);
}

// Works out the settings of this moment.
// FUNCTION: 0072b780 ?Vf2A@srMultipassCamera@sr@@UAEXPAUTonemapSettings@Elemental@@@Z
void srMultipassCamera::Vf2A(Elemental::TonemapSettings* settings)
{
    m_mixer.GetSettings(settings);
    ApplyEffects(settings);
    m_switches.Apply(settings);
}

// Adds an effect that is not there yet.
// FUNCTION: 0072bca0 ?Vf2F@srMultipassCamera@sr@@UAEXPAVTonemapEffect@2@@Z
void srMultipassCamera::Vf2F(TonemapEffect* effect)
{
    EffectLockGuard guard(&m_effects.m_lock);
    if (!m_effects.m_effects.Contains(effect))
        m_effects.m_effects += effect;
}

// Has three pictures and starts with the brightness and the colors from the settings of the engine.
// FUNCTION: 0072bd50 ??0srMultipassCamera@sr@@QAE@PAVClassData@@@Z
srMultipassCamera::srMultipassCamera(ClassData* classData) : Camera(classData)
{
    m_switches.m_isOn = true;
    m_switches.m_hasColors = true;
    m_switches.m_hasUnknownA8 = true;
    m_switches.m_hasUnknownD8 = true;
    m_switches.m_hasUnknownA0 = true;
    m_switches.m_hasUnknown128 = true;
    m_switches.m_hasUnknown110 = true;
    m_switches.m_isGray = false;
    m_views.Resize(3);
    for (int i = 0; i < 3; i++)
        m_views[i].Reset();
    Elemental::TonemapControl* control = Elemental::GetConfig()->GetDefaultTonemap();
    if (control)
        m_mixer.ChangeTo(control, 0.0f);
}
}

// INLINE: 0072a320 ??1TonemapEffectList@sr@@QAE@XZ
// INLINE: 0072a340 ??1srMultipassCamera@sr@@UAE@XZ
// INLINE: 0072a740 ??_GsrMultipassCamera@sr@@UAEPAXI@Z
// INLINE: 0072bd20 ??0TonemapEffectList@sr@@QAE@XZ
