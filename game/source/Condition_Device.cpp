// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_Device.cpp - the name is ours, the exe does not give the original one away.
// Script condition: a device, such as a door or a lift, is in one of its two end states.
// The functions are at 0x0089a950-0x0089abce in the exe.
#include "Condition_Device.h"
#include "ErrorList.h"
#include "SrDevice.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Condition_Device::s_class;

static unsigned short s_versions[2];                                   // 0x01959da8

// FUNCTION: 0089a950 ?UnregisterClass@Condition_Device@sr@@SAXXZ
void Condition_Device::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0089a970 ??0Condition_Device@sr@@QAE@PAVClassData@@@Z
Condition_Device::Condition_Device(ClassData* classData) : gaia::Condition(classData) { m_isOn = false; }

// FUNCTION: 0089a990 ??1Condition_Device@sr@@UAE@XZ
// FUNCTION: 0089a9f0 ??_GCondition_Device@sr@@UAEPAXI@Z
Condition_Device::~Condition_Device() {}

// Creates a new mission script condition about a device.
// FUNCTION: 0089a9b0 ?Create@Condition_Device@sr@@SAPAXW4HandlePool@@@Z
void* Condition_Device::Create(HandlePool pool) { return new (pool) Condition_Device(s_class); }

// Mission script condition: tells whether a device is in the wanted one of its two end states.
// FUNCTION: 0089aa20 ?FinishStep@Condition_Device@sr@@UAEXXZ
void Condition_Device::FinishStep()
{
    Device* device = (Device*)GetTarget();
    if (m_isOn)
        m_isMet = device->GetState() == Device::kOn;
    else
        m_isMet = device->GetState() == Device::kOff;
}

// FUNCTION: 0089aa50 ?RegisterClass@Condition_Device@sr@@SAXXZ
void Condition_Device::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Condition_Device", Condition::s_class, kClassGroupShadowrun, 339, 1, s_versions, Create, 0, 0);
}

// Loads the settings of the script condition about a device.
// FUNCTION: 0089ab50 ?Load@Condition_Device@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_Device::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_isOn);
}

// Saves the settings of the script condition about a device.
// FUNCTION: 0089aba0 ?Save@Condition_Device@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_Device::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_isOn);
}
}
