// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Camera.cpp - the name is ours, the exe does not give the original one away.
// Script action: moves and turns a camera of the cut scene that runs, and shows the scene through it.
// The functions are at 0x0082e000-0x0082e893 in the exe.
// FinishStep (0x0082e570) is not here: so far it only matches with volatile reads of the pointer to the cut scene. It places,
// moves or turns the camera with the name m_shot of the cut scene that runs, starts the way from the file m_pathFile, or starts
// and ends the view through the camera.
#include "Action_Camera.h"
#include "ErrorList.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Camera::s_class;

static unsigned short s_versions[] = { 0, 2 };                         // 0x01103a68

// FUNCTION: 0082e040 ?UnregisterClass@Action_Camera@sr@@SAXXZ
void Action_Camera::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0082e0c0 ??0Action_Camera@sr@@QAE@PAVClassData@@@Z
Action_Camera::Action_Camera(ClassData* classData) : gaia::Action(classData)
{
    m_kind = kNone;
    m_shot = L"";
    m_duration = 0.0f;
    m_pathFile = g_noResource;
    m_isSmooth = false;
    m_unknown9D = false;
    m_unknown9E = false;
    m_path = 0;
    m_fieldOfView = 85.0f;
}

// FUNCTION: 0082e1c0 ??1Action_Camera@sr@@UAE@XZ
// FUNCTION: 0082e440 ??_GAction_Camera@sr@@UAEPAXI@Z
Action_Camera::~Action_Camera()
{
    if (m_path)
        m_path->Release();
    m_path = 0;
}

// Loads the settings of the script action for cameras.
// FUNCTION: 0082e270 ?Load@Action_Camera@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Camera::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_shot);
        IO::ReadPlace(stream, m_place);
        IO::Read(stream, m_duration);
        IO::Read(stream, m_pathFile);
        IO::Read(stream, m_isSmooth);
        IO::Read(stream, m_unknown9D);
        IO::Read(stream, m_unknown9E);
        if (key.IsFromVersion(2))
            IO::Read(stream, m_fieldOfView);
    }
}

// Saves the settings of the script action for cameras.
// FUNCTION: 0082e350 ?Save@Action_Camera@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Camera::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_shot);
        IO::WritePlace(stream, m_place);
        IO::Write(stream, m_duration);
        IO::Write(stream, m_pathFile);
        IO::Write(stream, m_isSmooth);
        IO::Write(stream, m_unknown9D);
        IO::Write(stream, m_unknown9E);
        IO::Write(stream, m_fieldOfView);
    }
}

// FUNCTION: 0082e410 ?Create@Action_Camera@sr@@SAPAXW4HandlePool@@@Z
void* Action_Camera::Create(HandlePool pool) { return new (pool) Action_Camera(s_class); }

// FUNCTION: 0082e470 ?RegisterClass@Action_Camera@sr@@SAXXZ
void Action_Camera::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Camera", Action::s_class, kClassGroupShadowrun, 303, 2, s_versions, Create, 0, 0);
}
}
