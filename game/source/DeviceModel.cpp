// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DeviceModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a device, an object of the map that can be switched, such as a door or a lift.
// The functions are at 0x007e6940-0x007e6c88 in the exe.
// Not here: the empty 0x007e6960.
#include "DeviceModel.h"
#include "ErrorList.h"
#include "SrObjects.h"
#include "Stream.h"

namespace sr
{
Adept::EntityModelClassData* DeviceModel::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f4d40c

// FUNCTION: 007e6940 ?UnregisterClass@DeviceModel@sr@@SAXXZ
void DeviceModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007e6970 ??1DeviceModel@sr@@UAE@XZ
// FUNCTION: 007e69a0 ??_GDeviceModel@sr@@UAEPAXI@Z
DeviceModel::~DeviceModel() {}

// Writes what a new object of the kind Device with these settings would read.
// FUNCTION: 007e6980 ?SaveNewEntity@DeviceModel@sr@@UAEXPAVStream@IO@@@Z
void DeviceModel::SaveNewEntity(IO::Stream* stream) { Device::SaveNew(stream, this); }

// FUNCTION: 007e69d0 ??0DeviceModel@sr@@QAE@PAVClassData@@@Z
DeviceModel::DeviceModel(ClassData* classData) : ObjectModel(classData), m_unknown338(Vec3::Origin()),
    m_unknown348(0.0f), m_unknown34C(0.0f)
{
    m_unknown344 = 1.0f;
}

// FUNCTION: 007e6a70 ?Create@DeviceModel@sr@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* DeviceModel::Create(HandlePool pool) { return new (pool) DeviceModel(s_class); }

// FUNCTION: 007e6aa0 ?RegisterClass@DeviceModel@sr@@SAXXZ
void DeviceModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"sr::Device::Model", ObjectModel::s_class, kClassGroupShadowrun, 352, 24,
                                              s_versions, Create, Device::s_class);
}

// FUNCTION: 007e6ba0 ?Load@DeviceModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DeviceModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObjectModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown338);
        IO::Read(stream, m_unknown348);
        IO::Read(stream, m_unknown34C);
        IO::Read(stream, m_unknown344);
    }
}

// FUNCTION: 007e6c20 ?Save@DeviceModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DeviceModel::Save(IO::Stream* stream, ErrorList* errors)
{
    ObjectModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown338);
        IO::Write(stream, m_unknown348);
        IO::Write(stream, m_unknown34C);
        IO::Write(stream, m_unknown344);
    }
}
}
