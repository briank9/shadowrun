// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ControlsManager.cpp - the name is ours, the exe does not give the original one away.
// The controls of a player: the settings, the layouts of the buttons, loading and saving. The functions are at 0x00797600-0x0079cd70 in the
// exe, together with those of ControlsManagerInput.cpp, which carry out what the player does.
// CHECKED ELSEWHERE: 00636150 (cl only writes it where players are asked for, in NetClient)
#include "ControlsManager.h"
#include "ControllerProfile.h"
#include "Curve.h"
#include "ErrorList.h"
#include "FlyGhost.h"
#include "IoResource.h"
#include "LocalUser.h"
#include "PCInput.h"
#include "PlayerProfile.h"
#include "PlayerProfiles.h"
#include "SrApplication.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"

using DirectX::JoystickSwitchBinding;

namespace IO
{
// INSTANTIATE: template IO::Stream* IO::Read<sr::ButtonTrigger>(IO::Stream*, sr::ButtonTrigger&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::ButtonTrigger>(IO::Stream*, const sr::ButtonTrigger&);
// INLINE: 00797600 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4ButtonTrigger@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::ButtonTrigger& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00797620 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4ButtonTrigger@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::ButtonTrigger& value) { return stream->WriteBytes(&value, sizeof(value)); }

// FUNCTION: 0079a0d0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUCommandSettings@sr@@@Z
Stream* ReadValue(Stream* stream, sr::CommandSettings& value)
{
    Read(Read(stream, value.m_trigger), value.m_time);
    Read(Read(stream, value.m_otherLimits.m_rise), value.m_otherLimits.m_fall);
    Read(Read(stream, value.m_firstLimits.m_rise), value.m_firstLimits.m_fall);
    return Read(Read(stream, value.m_secondLimits.m_rise), value.m_secondLimits.m_fall);
}

// FUNCTION: 0079a160 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUCommandSettings@sr@@@Z
Stream* WriteValue(Stream* stream, const sr::CommandSettings& value)
{
    Write(Write(stream, value.m_trigger), value.m_time);
    Write(Write(stream, value.m_otherLimits.m_rise), value.m_otherLimits.m_fall);
    Write(Write(stream, value.m_firstLimits.m_rise), value.m_firstLimits.m_fall);
    return Write(Write(stream, value.m_secondLimits.m_rise), value.m_secondLimits.m_fall);
}

// FUNCTION: 00798020 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@UCommandSettings@sr@@@@@Z
Stream* ReadValue(Stream* stream, Array<sr::CommandSettings>& value)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    value.Resize(size);
    if (size > 0)
        stream->ReadBytes(value.GetData(), value.GetNumBytes());
    return stream;
}

// FUNCTION: 0079aa10 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@UCommandSettings@sr@@@@@Z
Stream* WriteValue(Stream* stream, const Array<sr::CommandSettings>& value)
{
    int size = value.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(value.GetNumBytes());
    for (int i = 0; i < size; ++i)
        WriteValue(stream, value[i]);
    return stream;
}
}

// Fills both lists with the same value.
// FUNCTION: 0079c2c0 ??0SampleHistory@@QAE@HM@Z
SampleHistory::SampleHistory(int count, float value) : m_values(value, count), m_unknown08(value, count), m_next(0) {}

namespace sr
{
static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12 };   // 0x00f4a914

NodeClassData* ControlsManager::s_class;

// FUNCTION: 00797650 ?UnregisterClass@ControlsManager@sr@@SAXXZ
void ControlsManager::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Switches the input off: until Enable it does nothing.
// FUNCTION: 00797670 ?Disable@ControlsManager@sr@@QAEXXZ
void ControlsManager::Disable() { m_isDisabled = true; }

// FUNCTION: 00797680 ?Enable@ControlsManager@sr@@QAEXXZ
void ControlsManager::Enable() { m_isDisabled = false; }

// FUNCTION: 00797690 ?SkipUpdate@ControlsManager@sr@@UAEXM@Z
void ControlsManager::SkipUpdate(float duration) {}

// FUNCTION: 007976b0 ?SetSmoothsMouse@ControlsManager@sr@@QAEX_N@Z
void ControlsManager::SetSmoothsMouse(bool value) { m_smoothsMouse = value; }

// FUNCTION: 007976c0 ?SetUnknown91@ControlsManager@sr@@QAEX_N@Z
void ControlsManager::SetUnknown91(bool value) { m_unknown91 = value; }

// FUNCTION: 007976d0 ?SetStickSensitivityX@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetStickSensitivityX(int value) { m_stickSensitivityX = value; }

// FUNCTION: 007976e0 ?SetStickSensitivityY@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetStickSensitivityY(int value) { m_stickSensitivityY = value; }

// FUNCTION: 007976f0 ?SetMouseSensitivityX@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetMouseSensitivityX(int value) { m_mouseSensitivityX = value; }

// FUNCTION: 00797700 ?SetMouseSensitivityY@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetMouseSensitivityY(int value) { m_mouseSensitivityY = value; }

// Keeps a number between two limits.
// INLINE: 00797760 ?LimitNumber@sr@@YAHHHH@Z
// INSTANTIATE: int (*g_limitNumber)(int, int, int) = &sr::LimitNumber;
inline int LimitNumber(int value, int low, int high)
{
    if (value < low)
        return low;
    if (value > high)
        return high;
    return value;
}

// The button only says which group of buttons is meant.
// FUNCTION: 00797900 ?GetStickLimits@ControlsManager@sr@@QAEXHPAM0@Z
void ControlsManager::GetStickLimits(int button, float* low, float* high)
{
    int group = g_input->GetButtonGroup(button);
    *low = m_stickRanges[group].m_smallest;
    *high = m_stickRanges[group].m_full;
}

// FUNCTION: 00797940 ?GetStickRange@ControlsManager@sr@@QAEXHPAM0@Z
void ControlsManager::GetStickRange(int stick, float* smallest, float* full)
{
    *smallest = m_stickRanges[stick].m_smallest;
    *full = m_stickRanges[stick].m_full;
}

// The limits depend on the group of the button that gives the command.
// FUNCTION: 00797970 ?GetCommandSettings@ControlsManager@sr@@QAEXHHPAHPAM11@Z
void ControlsManager::GetCommandSettings(int command, int input, int* trigger, float* rise, float* fall, float* time)
{
    *trigger = m_commands[command].m_trigger;
    *time = m_commands[command].m_time;
    switch (g_input->GetButtonGroup(input))
    {
    case 0:
        *rise = m_commands[command].m_firstLimits.m_rise;
        *fall = m_commands[command].m_firstLimits.m_fall;
        break;
    case 1:
        *rise = m_commands[command].m_secondLimits.m_rise;
        *fall = m_commands[command].m_secondLimits.m_fall;
        break;
    default:
        *rise = m_commands[command].m_otherLimits.m_rise;
        *fall = m_commands[command].m_otherLimits.m_fall;
        break;
    }
}

// Makes the mouse of a player faster or slower in his profile, both ways by the same step.
// FUNCTION: 00797a00 ?ChangeMouseSensitivity@ControlsManager@sr@@QAEXHPBVPlayerProfile@2@ABULocalUserIndex@Netlib@@PAVPlayerProfiles@2@@Z
void ControlsManager::ChangeMouseSensitivity(int change, const PlayerProfile* profile, const Netlib::LocalUserIndex& user, PlayerProfiles* profiles)
{
    profiles->SetMouseSensitivityX(user, LimitNumber(profile->m_mouseSensitivityX + change, 0, kMaxMouseSensitivity));
    profiles->SetMouseSensitivityY(user, LimitNumber(profile->m_mouseSensitivityY + change, 0, kMaxMouseSensitivity));
}

// Up and down for the stick also hold for the free camera, when there is one.
// FUNCTION: 00797bd0 ?ApplyFreeCameraDirection@ControlsManager@sr@@QAEXXZ
void ControlsManager::ApplyFreeCameraDirection()
{
    srApplication* application = GetApplication();
    if (application)
    {
        FlyGhost* ghost = application->m_flyGhost;
        if (ghost)
            ghost->m_upDownSign = m_stickSignsInOtherView.y;
    }
}

// Exchanges up and down.
// FUNCTION: 00797bf0 ?TurnFreeCameraOver@ControlsManager@sr@@QAEXXZ
void ControlsManager::TurnFreeCameraOver()
{
    float& sign = m_stickSignsInOtherView.y;
    sign *= -1.0;
    ApplyFreeCameraDirection();
}

// 0 turns it over, all other values leave it as it is. The same for the other ones for up and down.
// FUNCTION: 00797c30 ?SetStickUpDownInOtherView@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetStickUpDownInOtherView(int value)
{
    if (value == 0)
        m_stickSignsInOtherView.y = -1.0f;
    else
        m_stickSignsInOtherView.y = 1.0f;
    ApplyFreeCameraDirection();
}

// 1 turns it over, all other values leave it as it is. The same for the other ones for left and right.
// FUNCTION: 00797c70 ?SetStickLeftRightInOtherView@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetStickLeftRightInOtherView(int value)
{
    if (value == 1)
        m_stickSignsInOtherView.x = -1.0f;
    else
        m_stickSignsInOtherView.x = 1.0f;
}

// FUNCTION: 00797ca0 ?SetStickUpDown@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetStickUpDown(int value)
{
    if (value == 0)
        m_stickSigns.y = -1.0f;
    else
        m_stickSigns.y = 1.0f;
}

// FUNCTION: 00797cd0 ?SetStickLeftRight@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetStickLeftRight(int value)
{
    if (value == 1)
        m_stickSigns.x = -1.0f;
    else
        m_stickSigns.x = 1.0f;
}

// FUNCTION: 00797d00 ?SetMouseUpDownInOtherView@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetMouseUpDownInOtherView(int value)
{
    if (value == 0)
        m_mouseSignsInOtherView.y = -1.0f;
    else
        m_mouseSignsInOtherView.y = 1.0f;
}

// FUNCTION: 00797d30 ?SetMouseLeftRightInOtherView@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetMouseLeftRightInOtherView(int value)
{
    if (value == 1)
        m_mouseSignsInOtherView.x = -1.0f;
    else
        m_mouseSignsInOtherView.x = 1.0f;
}

// FUNCTION: 00797d60 ?SetMouseUpDown@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetMouseUpDown(int value)
{
    if (value == 0)
        m_mouseSigns.y = -1.0f;
    else
        m_mouseSigns.y = 1.0f;
}

// FUNCTION: 00797d90 ?SetMouseLeftRight@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetMouseLeftRight(int value)
{
    if (value == 1)
        m_mouseSigns.x = -1.0f;
    else
        m_mouseSigns.x = 1.0f;
}

// FUNCTION: 00797dc0 ?GetLookFactor@ControlsManager@sr@@QAEMH@Z
float ControlsManager::GetLookFactor(int number) { return m_lookFactors[number]; }

// FUNCTION: 00797dd0 ?SetLookFactor@ControlsManager@sr@@QAEXMH@Z
void ControlsManager::SetLookFactor(float value, int number) { m_lookFactors[number] = value; }

// Without a profile, or without buttons in it, he gets the first layout for what he plays with.
// FUNCTION: 00798140 ?UseProfile@ControlsManager@sr@@UAEXPAVPlayerProfile@2@@Z
void ControlsManager::UseProfile(PlayerProfile* profile)
{
    humanPlayer* player = m_player.LookUp();
    if (!player)
        return;
    if (!profile)
    {
        SelectLayout(kControllerLayout);
        return;
    }
    ControllerProfile* buttons;
    if (m_usesMouse)
    {
        const Array<ButtonCommand>& commands = profile->m_keyboardButtons;
        if (commands.GetSize() <= 0)
        {
            SelectLayout(kMouseLayout);
            return;
        }
        if (m_profile.Get())
        {
            m_profile.Get()->Release();
            m_profile = 0;
        }
        buttons = (ControllerProfile*)ControllerProfile::Create((HandlePool)4);
        m_profile = buttons;
        buttons->SetCommands(commands, true);
    }
    else
    {
        const Array<ButtonCommand>& commands = profile->m_controllerButtons;
        if (commands.GetSize() <= 0)
        {
            SelectLayout(kControllerLayout);
            return;
        }
        if (m_profile.Get())
        {
            m_profile.Get()->Release();
            m_profile = 0;
        }
        buttons = (ControllerProfile*)ControllerProfile::Create((HandlePool)4);
        m_profile = buttons;
        buttons->SetCommands(commands, false);
    }
    buttons->CreateBindings(this, player->Vf16());
    player->ReleaseHud();
    player->SetUpScreen();
}

// FUNCTION: 007982c0 ?IsMouseAndKeyboard@ControlsManager@sr@@QAE_NXZ
bool ControlsManager::IsMouseAndKeyboard() { return m_profile.LookUp()->UsesMouse(); }

// FUNCTION: 00798310 ?SetUpInput@ControlsManager@sr@@QAEXH@Z
void ControlsManager::SetUpInput(int controller)
{
    m_controller = controller;
    humanPlayer* player = m_player.LookUp();
    if (!player)
        return;
    Netlib::LocalUserIndex user(player->GetNumber());
    if (Netlib::LocalUser::s_users[user.m_value])
    {
        PlayerProfile* profile = g_playerProfiles.GetProfile(user);
        m_usesMouse = profile->UsesMouse(user);
        UseProfile(profile);
    }
    else
    {
        SelectLayout(kControllerLayout);
    }
    m_fixedKeys[0] = new JoystickSwitchBinding(L"Key F1", 4, 0x54, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[1] = new JoystickSwitchBinding(L"Key F2", 4, 0x55, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[2] = new JoystickSwitchBinding(L"Key F3", 4, 0x56, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[3] = new JoystickSwitchBinding(L"Key F4", 4, 0x57, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[4] = new JoystickSwitchBinding(L"Key F5", 4, 0x58, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[5] = new JoystickSwitchBinding(L"Key F6", 4, 0x59, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[6] = new JoystickSwitchBinding(L"Key F7", 4, 0x5a, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[7] = new JoystickSwitchBinding(L"Key F8", 4, 0x5b, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[8] = new JoystickSwitchBinding(L"Key F9", 4, 0x5c, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[9] = new JoystickSwitchBinding(L"Key F10", 4, 0x5d, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[10] = new JoystickSwitchBinding(L"Key F11", 4, 0x6e, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[11] = new JoystickSwitchBinding(L"Key F12", 4, 0x6f, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
    m_fixedKeys[kEscapeKey] = new JoystickSwitchBinding(L"Key Esc", 4, 0x1a, 0.3f, 0.95f, 1.0f, 0.6f, 0.6f);
}

// FUNCTION: 00798b40 ?SetPlayer@ControlsManager@sr@@QAEXPAVhumanPlayer@2@@Z
void ControlsManager::SetPlayer(humanPlayer* player) { m_player = player; }

// Tells the profile whether the selection wheel is open, because the buttons do other things then.
// FUNCTION: 00798b60 ?OnWheelChanged@ControlsManager@sr@@QAEX_N@Z
void ControlsManager::OnWheelChanged(bool isOpen) { m_profile.LookUp()->OnWheelChanged(isOpen); }

// FUNCTION: 0079a210 ??1ControlsManager@sr@@UAE@XZ
ControlsManager::~ControlsManager()
{
    delete m_fixedKeys[0];
    delete m_fixedKeys[1];
    delete m_fixedKeys[2];
    delete m_fixedKeys[3];
    delete m_fixedKeys[4];
    delete m_fixedKeys[5];
    delete m_fixedKeys[6];
    delete m_fixedKeys[7];
    delete m_fixedKeys[8];
    delete m_fixedKeys[9];
    delete m_fixedKeys[10];
    delete m_fixedKeys[11];
    delete m_fixedKeys[kEscapeKey];
    if (m_profile.LookUp())
        m_profile.Get()->Release();
    m_lookCurve->Release();
    m_accelerationCurve->Release();
    m_moveCurve->Release();
}

// FUNCTION: 0079a4b0 ?GetFileName@ControlsManager@sr@@UAE?AVSharedString@@XZ
SharedString ControlsManager::GetFileName() { return m_fileName; }

// Older files hold some values that are not used any more, and may lack the last commands.
// FUNCTION: 0079aab0 ?Load@ControlsManager@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ControlsManager::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_fileName = ((IO::Resource*)stream)->GetName();
    if (!key.IsFromVersion(11))
    {
        int unused;
        IO::Read(stream, unused);
    }
    m_lookCurve = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
    IO::Read(stream, m_stickRanges[0].m_smallest);
    IO::Read(stream, m_stickRanges[0].m_full);
    IO::Read(stream, m_fullFactorX);
    IO::Read(stream, m_fullTimeX);
    IO::Read(stream, m_unknown18C);
    IO::Read(stream, m_unknown190);
    IO::Read(stream, m_unknown194);
    if (key.IsFromVersion(10))
    {
        IO::Read(stream, m_unknown198);
        IO::Read(stream, m_unknown19C);
        IO::Read(stream, m_unknown1A0);
    }
    if (!key.IsFromVersion(12))
    {
        ResourceId unused;
        IO::Read(stream, unused);
    }
    IO::ReadValue(stream, m_layouts);
    IO::Read(stream, m_stickRanges[1].m_smallest);
    IO::Read(stream, m_stickRanges[1].m_full);
    IO::Read(stream, m_stickRanges[2].m_smallest);
    IO::Read(stream, m_stickRanges[2].m_full);
    if (key.IsFromVersion(8))
    {
        IO::Read(stream, m_stickRanges[3].m_smallest);
        IO::Read(stream, m_stickRanges[3].m_full);
    }
    IO::ReadValue(stream, m_commands);
    int numCommands = m_commands.GetSize();
    if (numCommands < kNumCommands)
    {
        m_commands.Resize(kNumCommands);
        for (int i = numCommands; i < kNumCommands; ++i)
        {
            m_commands[i].m_trigger = kTriggerPress;
            m_commands[i].m_time = 0.0f;
            m_commands[i].m_otherLimits.m_rise = 0.6f;
            m_commands[i].m_otherLimits.m_fall = 0.6f;
            m_commands[i].m_secondLimits.m_rise = 0.2f;
            m_commands[i].m_secondLimits.m_fall = 0.2f;
            m_commands[i].m_firstLimits.m_rise = 0.6f;
            m_commands[i].m_firstLimits.m_fall = 0.6f;
        }
    }
    m_moveCurve = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
    IO::Read(stream, m_fullFactorY);
    IO::Read(stream, m_fullTimeY);
    m_accelerationCurve = (PixelStorm::Curve*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
    for (int i = 0; i < kNumSensitivities; ++i)
    {
        IO::Read(stream, m_stickSpeeds.m_x[i]);
        IO::Read(stream, m_stickSpeeds.m_y[i]);
        if (!key.IsFromVersion(11))
        {
            float unused;
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
    }
    if (key.IsFromVersion(11))
    {
        IO::Read(stream, m_smallestMouseSpeed);
        IO::Read(stream, m_fullMouseSpeed);
        IO::Read(stream, m_walkFactor);
        IO::Read(stream, m_crouchFactor);
    }
}

// Loads all layouts for a moment to read their names for the menu.
// FUNCTION: 0079b040 ?LoadLayoutNames@ControlsManager@sr@@QAEXXZ
void ControlsManager::LoadLayoutNames()
{
    int numLayouts = m_layouts.GetSize();
    m_layoutNames.Resize(numLayouts);
    ErrorList errors;
    for (int i = 0; i < numLayouts; i++)
    {
        ControllerProfile* layout = (ControllerProfile*)CreateFromFile(m_layouts[i], &errors, (HandlePool)4, ControllerProfile::s_class);
        m_layoutNames[i] = SharedWString(layout->m_name.GetText());
        layout->Release();
    }
}

// The buttons of the layout also go into the profile of the player.
// FUNCTION: 0079b320 ?SelectLayout@ControlsManager@sr@@UAEXH@Z
void ControlsManager::SelectLayout(int layout)
{
    humanPlayer* player = m_player.LookUp();
    if (!player || m_layout == layout)
        return;
    m_layout = layout;
    if (ControllerProfile* old = m_profile.Get())
    {
        old->Release();
        m_profile = 0;
    }
    ErrorList errors;
    ControllerProfile* source = (ControllerProfile*)CreateFromFile(m_layouts[layout], &errors, (HandlePool)4, ControllerProfile::s_class);
    ControllerProfile* profile = (ControllerProfile*)ControllerProfile::Create((HandlePool)4);
    m_profile = profile;
    profile->SetCommands(source->m_commands, source->UsesMouse());
    m_usesMouse = source->UsesMouse();
    Netlib::LocalUserIndex user(player->GetNumber());
    if (Netlib::LocalUser::s_users[user.m_value])
    {
        if (m_usesMouse)
            g_playerProfiles.SetKeyboardButtons(user, source->m_commands);
        else
            g_playerProfiles.SetControllerButtons(user, source->m_commands);
    }
    ControllerProfile* current = m_profile.Get();
    source->Release();
    current->CreateBindings(this, player->Vf16());
    player->SetUpScreen();
}

__forceinline void StickSpeeds::SetDefaults()
{
    // From 80 to 260 degrees in a second, and half of that for up and down.
    m_x[0] = 1.3962634f;
    m_y[0] = 0.6981317f;
    m_x[1] = 1.7453293f;
    m_y[1] = 0.87266463f;
    m_x[2] = 2.0943952f;
    m_y[2] = 1.0471976f;
    m_x[3] = 2.443461f;
    m_y[3] = 1.2217305f;
    m_x[4] = 2.7925267f;
    m_y[4] = 1.3962634f;
    m_x[5] = 3.1415927f;
    m_y[5] = 1.5707964f;
    m_x[6] = 3.4906585f;
    m_y[6] = 1.7453293f;
    m_x[7] = 3.8397243f;
    m_y[7] = 1.9198622f;
    m_x[8] = 4.1887903f;
    m_y[8] = 2.0943952f;
    m_x[9] = 4.537856f;
    m_y[9] = 2.268928f;
}

// FUNCTION: 0079c340 ??0ControlsManager@sr@@QAE@PAVClassData@@@Z
ControlsManager::ControlsManager(ClassData* classData) : Node(classData), m_mouseX(2, 0.0f), m_mouseY(2, 0.0f)
{
    m_idleTime = 0.0f;
    m_isDisabled = false;
    m_freeCameraMode = kFreeCameraOff;
    m_stickSignsInOtherView = Vec3(1.0f, 1.0f, 1.0f);
    m_stickSigns = Vec3(1.0f, 1.0f, 1.0f);
    m_mouseSignsInOtherView = Vec3(1.0f, 1.0f, 1.0f);
    m_mouseSigns = Vec3(1.0f, 1.0f, 1.0f);
    m_unknown1B4 = 0;
    m_smoothsMouse = true;
    m_unknown91 = false;
    m_usesMouse = false;
    m_unknownEE = false;
    m_moveCurve = 0;
    m_lookCurve = 0;
    m_accelerationCurve = 0;
    m_fixedKeys[0] = 0;
    m_fixedKeys[1] = 0;
    m_fixedKeys[2] = 0;
    m_fixedKeys[3] = 0;
    m_fixedKeys[4] = 0;
    m_fixedKeys[5] = 0;
    m_fixedKeys[6] = 0;
    m_fixedKeys[7] = 0;
    m_fixedKeys[8] = 0;
    m_fixedKeys[9] = 0;
    m_fixedKeys[10] = 0;
    m_fixedKeys[11] = 0;
    m_fixedKeys[kEscapeKey] = 0;
    m_stickRanges.Resize(4);
    m_stickRanges[0].m_smallest = 0.3f;
    m_stickRanges[0].m_full = 0.9f;
    m_stickRanges[1].m_smallest = 0.3f;
    m_stickRanges[1].m_full = 0.9f;
    // ORIGINAL BUG: this was surely meant for the third one, which gets no values here.
    m_stickRanges[1].m_smallest = 0.1f;
    m_stickRanges[1].m_full = 0.9f;
    m_stickRanges[3].m_smallest = 0.0f;
    m_stickRanges[3].m_full = 0.4f;
    Array<CommandSettings>& commands = m_commands;
    commands.Resize(kNumCommands);
    for (int i = 0; i < kNumCommands; i++)
    {
        commands[i].m_trigger = kTriggerPress;
        commands[i].m_time = 0.0f;
        commands[i].m_otherLimits.m_rise = 0.6f;
        commands[i].m_otherLimits.m_fall = 0.6f;
        commands[i].m_secondLimits.m_rise = 0.2f;
        commands[i].m_secondLimits.m_fall = 0.2f;
        commands[i].m_firstLimits.m_rise = 0.6f;
        commands[i].m_firstLimits.m_fall = 0.6f;
    }
    m_fullFactorX = 3.0f;
    m_fullTimeX = 2.0f;
    m_fullFactorY = 3.0f;
    m_fullTimeY = 1.0f;
    m_heldTimeX = 0.0f;
    m_directionX = 0.0f;
    m_isMoving = false;
    m_moveTime = 0.0f;
    m_heldTimeY = 0.0f;
    m_lookFactors.Resize(2);
    m_lookFactors[0] = 1.0f;
    m_lookFactors[1] = 1.0f;
    m_unknown194 = 1.0f;
    m_unknown198 = 1.0f;
    m_unknown1A0 = 0.25f;
    m_unknown18C = 0.6f;
    m_unknown190 = 0.7f;
    m_unknown19C = 0.5f;
    m_zoomLevel = 0;
    m_hasSwitchedView = false;
    m_unknownED = false;
    m_isMenuOpen = false;
    m_unknown1B0 = 0.0f;
    m_layout = -1;
    m_controller = -1;
    m_stickSpeeds.SetDefaults();
    m_smallestMouseSpeed = 10.0f;
    m_mouseSensitivityX = 50;
    m_mouseSensitivityY = 50;
    m_fullMouseSpeed = 55.0f;
    m_walkFactor = 0.5f;
    m_crouchFactor = 0.5f;
    m_stickSensitivityX = 2;
    m_stickSensitivityY = 2;
    m_lookIdleTime = 0.0f;
    m_isWalking = false;
}

// FUNCTION: 0079caf0 ?Save@ControlsManager@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ControlsManager::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    m_lookCurve->SaveWithLength(stream, errors);
    IO::Write(stream, m_stickRanges[0].m_smallest);
    IO::Write(stream, m_stickRanges[0].m_full);
    IO::Write(stream, m_fullFactorX);
    IO::Write(stream, m_fullTimeX);
    IO::Write(stream, m_unknown18C);
    IO::Write(stream, m_unknown190);
    IO::Write(stream, m_unknown194);
    IO::Write(stream, m_unknown198);
    IO::Write(stream, m_unknown19C);
    IO::Write(stream, m_unknown1A0);
    IO::WriteValue(stream, m_layouts);
    IO::Write(stream, m_stickRanges[1].m_smallest);
    IO::Write(stream, m_stickRanges[1].m_full);
    IO::Write(stream, m_stickRanges[2].m_smallest);
    IO::Write(stream, m_stickRanges[2].m_full);
    IO::Write(stream, m_stickRanges[3].m_smallest);
    IO::Write(stream, m_stickRanges[3].m_full);
    IO::WriteValue(stream, m_commands);
    m_moveCurve->SaveWithLength(stream, errors);
    IO::Write(stream, m_fullFactorY);
    IO::Write(stream, m_fullTimeY);
    m_accelerationCurve->SaveWithLength(stream, errors);
    for (int i = 0; i < kNumSensitivities; ++i)
    {
        IO::Write(stream, m_stickSpeeds.m_x[i]);
        IO::Write(stream, m_stickSpeeds.m_y[i]);
    }
    IO::Write(stream, m_smallestMouseSpeed);
    IO::Write(stream, m_fullMouseSpeed);
    IO::Write(stream, m_walkFactor);
    IO::Write(stream, m_crouchFactor);
}

// FUNCTION: 0079cd40 ?Create@ControlsManager@sr@@SAPAXW4HandlePool@@@Z
void* ControlsManager::Create(HandlePool pool) { return new (pool) ControlsManager(s_class); }

// FUNCTION: 0079cd70 ?RegisterClass@ControlsManager@sr@@SAXXZ
void ControlsManager::RegisterClass()
{
    s_class = new NodeClassData(L"sr::ControlsManager", Node::s_class, kClassGroupShadowrun, 9, 12, s_versions, Create);
}
}

// The copies of the small functions of the containers and handles that belong to this file.
// INLINE: 00797710 ??A?$Array@UStickRange@sr@@@@QAEAAUStickRange@sr@@H@Z
// INLINE: 00797720 ??A?$Array@UCommandSettings@sr@@@@QAEAAUCommandSettings@sr@@H@Z
// INLINE: 00797730 ?GetSize@?$Array@UCommandSettings@sr@@@@QBEHXZ
// INLINE: 00797780 ??$Read@W4ButtonTrigger@sr@@@IO@@YAPAVStream@0@PAV10@AAW4ButtonTrigger@sr@@@Z
// INLINE: 007977a0 ??$Write@W4ButtonTrigger@sr@@@IO@@YAPAVStream@0@PAV10@ABW4ButtonTrigger@sr@@@Z
// INLINE: 007977c0 ?GetData@?$Array@UCommandSettings@sr@@@@QAEPAUCommandSettings@sr@@XZ
// INLINE: 007977d0 ?GetNumBytes@?$Array@UCommandSettings@sr@@@@QBEHXZ
// INLINE: 00797df0 ??0?$ObjectHandle@VControllerProfile@sr@@@@QAE@XZ
// INLINE: 00797e00 ??4?$ObjectHandle@VControllerProfile@sr@@@@QAEAAV0@PBVControllerProfile@sr@@@Z
// INLINE: 00797e20 ??0?$Array@UStickRange@sr@@@@QAE@XZ
// INLINE: 00797e30 ??1?$Array@UStickRange@sr@@@@QAE@XZ
// INLINE: 00797e50 ??0?$Array@UCommandSettings@sr@@@@QAE@XZ
// INLINE: 00797e60 ??1?$Array@UCommandSettings@sr@@@@QAE@XZ
// INLINE: 00797e80 ?Resize@?$Array@UStickRange@sr@@@@QAEXH@Z
// INLINE: 00797f20 ?Resize@?$Array@UCommandSettings@sr@@@@QAEXH@Z
// INLINE: 0079a990 ??0?$Array@M@@QAE@ABMH@Z
// INLINE: 0079aa80 ??_GControlsManager@sr@@UAEPAXI@Z
