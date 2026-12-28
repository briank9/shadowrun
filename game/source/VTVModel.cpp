// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// VTVModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a VTV, the flying vehicle.
// The functions are at 0x007dbe60-0x007dc80f in the exe.
// Not here: the empty 0x007dbe80.
#include "VTVModel.h"
#include "ErrorList.h"
#include "SrObjectKinds.h"
#include "Stream.h"

namespace sr
{
Adept::EntityModelClassData* VTVModel::s_class;

static const unsigned short s_versions[] = { 0, 0 };   // 0x00f4c548

float g_vtvUnknown1101258 = 16.0f;                                     // 0x01101258  nothing changes it

// FUNCTION: 007dbe60 ?UnregisterClass@VTVModel@sr@@SAXXZ
void VTVModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007dbe90 ??1VTVModel@sr@@UAE@XZ
// FUNCTION: 007dc1c0 ??_GVTVModel@sr@@UAEPAXI@Z
VTVModel::~VTVModel() {}

// Writes what a new object of the kind VTV with these settings would read.
// FUNCTION: 007dbea0 ?SaveNewEntity@VTVModel@sr@@UAEXPAVStream@IO@@@Z
void VTVModel::SaveNewEntity(IO::Stream* stream) { VTV::SaveNew(stream, this); }

// Sets the standard values of all settings.
// FUNCTION: 007dbec0 ??0VTVModel@sr@@QAE@PAVClassData@@@Z
VTVModel::VTVModel(ClassData* classData) : ObjectModel(classData)
{
    m_unknown338 = g_noResource;
    m_unknown340 = g_noResource;
    m_unknown348 = g_noResource;
    m_unknown350 = g_noResource;
    m_unknown358 = g_noResource;
    m_unknown360 = g_noResource;
    m_unknown368 = g_noResource;
    m_unknown370 = g_noResource;
    m_unknown378.x = g_vtvUnknown1101258;
    m_unknown378.y = g_vtvUnknown1101258 * 0.9f;
    m_unknown378.z = g_vtvUnknown1101258;
    m_unknown384.x = m_unknown378.x / 20.0;
    m_unknown384.y = 0.3f;
    m_unknown384.z = m_unknown378.z / 100.0;
    m_unknown390 = 0.2f;
    m_unknown394 = 0.7853982f;
    m_unknown398 = m_unknown384.z * 987.0 - m_unknown378.z;
    m_unknown39C = 8.0f;
    m_unknown3A0 = 0.14f;
    m_unknown3A4 = 0.1f;
    m_unknown3A8 = 17.5f;
    m_unknown3AC = 0.2f;
    m_unknown3B0 = 907.0295f;
    m_unknown3B4 = 36281.18f;
    m_unknown3B8 = 33089886.0f;
    m_unknown3BC = 132359.55f;
    m_unknown3C0 = 0.1f;
    m_unknown3C4 = 0.8f;
    m_unknown3C8 = 0.7853982f;
    m_unknown3CC = m_unknown3C8 * 0.3f;
    m_unknown3D0 = 0.7853982f;
    m_unknown3D4 = -1;
    m_unknown3E0 = -1;
    m_unknown3E8 = -1;
    m_unknown3D8 = 2;
    m_unknown3DC = 6;
    m_unknown3E4 = 3;
}

// FUNCTION: 007dc1f0 ?Create@VTVModel@sr@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* VTVModel::Create(HandlePool pool) { return new (pool) VTVModel(s_class); }

// Reads the settings of this kind of VTV.
// FUNCTION: 007dc220 ?Load@VTVModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void VTVModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObjectModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown338);
        IO::Read(IO::Read(stream, m_unknown340), m_unknown348);
        IO::Read(IO::Read(stream, m_unknown350), m_unknown358);
        IO::Read(IO::Read(stream, m_unknown360), m_unknown368);
        IO::Read(stream, m_unknown370);
        IO::Read(IO::Read(IO::Read(IO::Read(IO::Read(IO::Read(IO::Read(stream, m_unknown378), m_unknown384), m_unknown3C8),
            m_unknown3CC), m_unknown394), m_unknown3D0), m_unknown3D4);
        IO::Read(IO::Read(IO::Read(IO::Read(stream, m_unknown398), m_unknown39C), m_unknown3D8), m_unknown3DC);
        IO::Read(IO::Read(IO::Read(stream, m_unknown3A4), m_unknown3A8), m_unknown3AC);
        IO::Read(IO::Read(IO::Read(stream, m_unknown3E4), m_unknown3E8), m_unknown3A0);
        IO::Read(IO::Read(IO::Read(IO::Read(IO::Read(IO::Read(IO::Read(stream, m_unknown3B0), m_unknown390), m_unknown3B4),
            m_unknown3B8), m_unknown3C0), m_unknown3C4), m_unknown3BC);
    }
}

// Writes the settings of this kind of VTV in the order in which Load reads them.
// FUNCTION: 007dc4a0 ?Save@VTVModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void VTVModel::Save(IO::Stream* stream, ErrorList* errors)
{
    ObjectModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown338);
        IO::Write(IO::Write(stream, m_unknown340), m_unknown348);
        IO::Write(IO::Write(stream, m_unknown350), m_unknown358);
        IO::Write(IO::Write(stream, m_unknown360), m_unknown368);
        IO::Write(stream, m_unknown370);
        IO::Write(IO::Write(IO::Write(IO::Write(IO::Write(IO::Write(IO::Write(stream, m_unknown378), m_unknown384), m_unknown3C8),
            m_unknown3CC), m_unknown394), m_unknown3D0), m_unknown3D4);
        IO::Write(IO::Write(IO::Write(IO::Write(stream, m_unknown398), m_unknown39C), m_unknown3D8), m_unknown3DC);
        IO::Write(IO::Write(IO::Write(stream, m_unknown3A4), m_unknown3A8), m_unknown3AC);
        IO::Write(IO::Write(IO::Write(stream, m_unknown3E4), m_unknown3E8), m_unknown3A0);
        IO::Write(IO::Write(IO::Write(IO::Write(IO::Write(IO::Write(IO::Write(stream, m_unknown3B0), m_unknown390), m_unknown3B4),
            m_unknown3B8), m_unknown3C0), m_unknown3C4), m_unknown3BC);
    }
}

// FUNCTION: 007dc710 ?RegisterClass@VTVModel@sr@@SAXXZ
void VTVModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"sr::VTV::Model", ObjectModel::s_class, kClassGroupShadowrun, 99, 24,
                                              s_versions, Create, VTV::s_class);
}
}
