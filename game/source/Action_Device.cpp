// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Device.cpp - the name is ours, the exe does not give the original one away.
// Script action: brings a device, such as a door or a lift, into one of its two end states.
// The functions are at 0x0082c840-0x0082cb0e in the exe.
#include "Action_Device.h"
#include "ErrorList.h"
#include "SrDevice.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Device::s_class;

static unsigned short s_versions[2];                                   // 0x0195965c

// FUNCTION: 0082c840 ?UnregisterClass@Action_Device@sr@@SAXXZ
void Action_Device::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0082c860 ??0Action_Device@sr@@QAE@PAVClassData@@@Z
Action_Device::Action_Device(ClassData* classData) : gaia::Action(classData) {}

// FUNCTION: 0082c8a0 ??1Action_Device@sr@@UAE@XZ
// FUNCTION: 0082c910 ??_GAction_Device@sr@@UAEPAXI@Z
Action_Device::~Action_Device() {}

// FUNCTION: 0082c8d0 ?Create@Action_Device@sr@@SAPAXW4HandlePool@@@Z
void* Action_Device::Create(HandlePool pool) { return new (pool) Action_Device(s_class); }

// Mission script action that brings a device into one of its two end states and waits until it is there.
// FUNCTION: 0082c940 ?FinishStep@Action_Device@sr@@UAEXXZ
void Action_Device::FinishStep()
{
    Action::FinishStep();
    if (!m_isDone)
    {
        Device* device = (Device*)GetTarget();
        if (m_isOn)
            m_isDone = device->SetState(Device::kOn, 0) == Device::kOn;
        else
            m_isDone = device->SetState(Device::kOff, 0) == Device::kOff;
    }
}

// FUNCTION: 0082c990 ?RegisterClass@Action_Device@sr@@SAXXZ
void Action_Device::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Device", Action::s_class, kClassGroupShadowrun, 321, 1, s_versions, Create, 0, 0);
}

// Loads the settings of the script action that moves a device.
// FUNCTION: 0082ca90 ?Load@Action_Device@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Device::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_isOn);
}

// Saves the settings of the script action that moves a device.
// FUNCTION: 0082cae0 ?Save@Action_Device@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Device::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_isOn);
}
}
