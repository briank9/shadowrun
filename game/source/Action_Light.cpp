// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Light.cpp - the name is ours, the exe does not give the original one away.
// Script action: switches the light with a given name on or off, or gives it another color.
// The functions are at 0x0082eed0-0x0082f366 in the exe.
#include "Action_Light.h"
#include "ErrorList.h"
#include "ElementalLight.h"
#include "ElementalLightManager.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Light::s_class;

static unsigned short s_versions[2];                                   // 0x01959674

// FUNCTION: 0082ef10 ?UnregisterClass@Action_Light@sr@@SAXXZ
void Action_Light::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Mission script action for the light with the given name: switches it on or off or changes its color. As long as there is no
// light manager it waits.
// ORIGINAL BUG: nothing checks whether there is a light with the name; without one the game writes to an address near 0 and
// crashes.
// FUNCTION: 0082ef80 ?FinishStep@Action_Light@sr@@UAEXXZ
void Action_Light::FinishStep()
{
    Action::FinishStep();
    if (!m_isDone)
    {
        if (m_kind != kNothing)
        {
            if (g_lightManager == 0)
                return;
            Elemental::Light* light = g_lightManager->FindLight(m_light);
            switch (m_kind)
            {
            case kSwitchOn:
                light->SetFlags(Elemental::Light::kFlagOn);
                break;
            case kSwitchOff:
                light->ClearFlags(Elemental::Light::kFlagOn);
                break;
            case kRestart:
                light->RestartPulse();
                break;
            case kSetColor:
                light->SetColor(m_color);
                break;
            }
        }
        m_isDone = true;
    }
}

// FUNCTION: 0082f010 ??0Action_Light@sr@@QAE@PAVClassData@@@Z
Action_Light::Action_Light(ClassData* classData) : gaia::Action(classData)
{
    m_kind = kNone;
    m_light = L"";
}

// FUNCTION: 0082f0a0 ??1Action_Light@sr@@UAE@XZ
// FUNCTION: 0082f210 ??_GAction_Light@sr@@UAEPAXI@Z
Action_Light::~Action_Light() {}

// Loads the settings of the script action for lights.
// FUNCTION: 0082f0e0 ?Load@Action_Light@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Light::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_light);
        stream->ReadBytes(&m_color, sizeof(m_color));
        IO::Read(stream, m_unknown78);
        IO::Read(stream, m_unknown80);
    }
}

// Saves the settings of the script action for lights.
// FUNCTION: 0082f170 ?Save@Action_Light@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Light::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_light);
        stream->WriteBytes(&m_color, sizeof(m_color));
        IO::Write(stream, m_unknown78);
        IO::Write(stream, m_unknown80);
    }
}

// FUNCTION: 0082f1e0 ?Create@Action_Light@sr@@SAPAXW4HandlePool@@@Z
void* Action_Light::Create(HandlePool pool) { return new (pool) Action_Light(s_class); }

// FUNCTION: 0082f270 ?RegisterClass@Action_Light@sr@@SAXXZ
void Action_Light::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Light", Action::s_class, kClassGroupShadowrun, 265, 1, s_versions, Create, 0, 0);
}
}
