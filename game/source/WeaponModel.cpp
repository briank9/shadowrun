// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// WeaponModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a weapon.
// The functions are at 0x007e78c0-0x007ea245 in the exe.
// Not here: the empty 0x007e78e0, copies of IO::Read and IO::Write for four bytes (0x007e78f0, 0x007e7910) and of the copying of arrays (0x007e8340, 0x007e8eb0, 0x007e8f50).
#include "WeaponModel.h"
#include "ErrorList.h"
#include "SharedString.h"
#include "SrObjectKinds.h"
#include "Stream.h"

namespace sr
{
Adept::EntityModelClassData* WeaponModel::s_class;

static const unsigned short s_versions[] = { 0, 16, 19, 20, 21, 22, 24, 25, 26, 28, 29, 30, 32, 33, 34, 35, 36, 38, 39, 40, 41, 42, 43, 44, 45, 47, 48, 49, 52, 53 };   // 0x00f4d51c

// FUNCTION: 007e78c0 ?UnregisterClass@WeaponModel@sr@@SAXXZ
void WeaponModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007e7970 ??1WeaponModel@sr@@UAE@XZ
// FUNCTION: 007e7b30 ??_GWeaponModel@sr@@UAEPAXI@Z
WeaponModel::~WeaponModel()
{
    if (m_curve)
        m_curve->Release();
    if (m_curve4)
        m_curve4->Release();
    if (m_curve5)
        m_curve5->Release();
    if (m_curve2)
        m_curve2->Release();
    if (m_curve3)
        m_curve3->Release();
    if (m_curve6)
        m_curve6->Release();
}

// Sets the standard values of all settings.
// FUNCTION: 007e7b60 ??0WeaponModel@sr@@QAE@PAVClassData@@@Z
WeaponModel::WeaponModel(ClassData* classData) : ObjectModel(classData), m_unknown370(0.1f, 0.1f)
{
    m_unknown4B0 = g_noResource;
    m_unknown4B8 = g_noResource;
    m_unknown398 = g_noResource;
    m_unknown458 = g_noResource;
    m_unknown460 = g_noResource;
    m_unknown468 = g_noResource;
    m_unknown470 = g_noResource;
    m_unknown478 = g_noResource;
    m_unknown354 = 0;
    m_unknown358 = 0;
    m_unknown35C = 0;
    m_unknown360 = 0;
    m_unknown364 = 0;
    m_unknown368 = 2;
    m_unknown3AC = 0.02617994f;
    m_unknown3B0 = 20.0f;
    m_unknown3B4 = 3.0f;
    m_unknown3B8 = 2.0f;
    m_unknown3BC = 0.05235988f;
    m_unknown3C0 = 20.0f;
    m_unknown3C4 = 2.0f;
    m_unknown3C8 = 2.0f;
    m_unknown480 = g_noResource;
    m_unknown36C = kKind0;
    m_unknown378 = 0.0f;
    m_unknown37C = 0.0f;
    m_unknown380 = 0.0f;
    m_unknown388 = 1;
    m_unknown38C = kKind2_0;
    m_unknown3A0 = 1;
    m_kind = (WeaponKind)1;
    m_unknown345 = true;
    m_unknown390 = 0;
    m_unknown3A4 = 1.0f;
    m_unknown3A8 = 1.0f;
    m_unknown346 = false;
    m_unknown3FC = 50.0f;
    m_unknown400 = -100.0f;
    m_unknown410 = -10.0f;
    m_unknown408 = -100.0f;
    m_unknown430 = 0.6f;
    m_unknown404 = -50.0f;
    m_unknown434 = 0.6f;
    m_unknown40C = 0.0f;
    m_unknown4D4 = 0.0f;
    m_unknown4D8 = 0.0f;
    m_unknown4DC = 0.5f;
    m_unknown518 = g_noResource;
    m_unknown520 = g_noResource;
    m_unknown528 = g_noResource;
    m_unknown34D = true;
    m_unknown34F = true;
    m_unknown4CC = false;
    m_unknown4CD = false;
    m_unknown4CE = false;
    m_unknown4E0 = 1.0471976f;
    m_unknown4E4 = 5.0f;
    m_unknown34E = false;
    m_unknown4D0 = false;
    m_unknown4C0 = g_noResource;
    AddSettings(1);
    AddSettings(4);
    m_unknown4C8 = 0;
    m_curve = 0;
    m_curve4 = 0;
    m_curve5 = 0;
    m_curve2 = 0;
    m_curve3 = 0;
    m_curve6 = 0;
    m_unknown500 = 0.0f;
    m_unknown504 = 0.0f;
    m_unknown530 = g_noResource;
    m_unknown538 = g_noResource;
    m_unknown540 = g_noResource;
    m_unknown50C = -1;
    m_unknown510 = -1;
    m_unknown514 = -1;
    m_unknown508 = 0.0f;
    m_unknown598 = -1;
    m_unknown59C = -1;
    m_unknown5A0 = -1;
    m_unknown5A4 = -1;
    m_unknown5A8 = -1;
    m_unknown5BC = -1;
    m_unknown5C0 = -1;
    m_unknown5C4 = -1;
    m_unknown5C8 = -1;
    m_unknown5DC = -1;
    m_unknown5E0 = -1;
    m_unknown5E4 = -1;
    m_unknown5E8 = -1;
    m_unknown5EC = -1;
    m_unknown4CF = false;
    m_unknown5F0 = 0;
    m_unknown548.m_unknown20.m_low = 20.0f;
    m_unknown548.m_unknown20.m_high = 100.0f;
    m_unknown548.m_unknown28.m_low = 0.25f;
    m_unknown548.m_unknown28.m_high = 0.5f;
    m_unknown548.m_unknown30.m_low = 0.75f;
    m_unknown548.m_unknown30.m_high = 0.75f;
    m_unknown548.m_unknown38.m_low = 0.1f;
    m_unknown548.m_unknown38.m_high = 0.25f;
    m_unknown548.m_unknown10 = 8.0f;
    m_unknown347 = false;
    m_unknown4A0 = g_noResource;
    m_unknown4A8 = g_noResource;
    m_unknown348 = true;
    m_unknown349 = false;
    m_unknown43C = 1.0f;
    m_unknown34A = false;
    m_unknown440 = 1.0f;
    m_unknown34B = false;
    m_unknown448 = 1.0f;
    m_unknown34C = false;
    m_unknown44C = 1.0f;
    m_unknown444 = 1.0f;
    m_unknown450 = 1.0f;
    m_unknown42C = 0.2f;
    m_unknown384 = 4;
    m_isMovable = true;
}

// FUNCTION: 007e8310 ?Create@WeaponModel@sr@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* WeaponModel::Create(HandlePool pool) { return new (pool) WeaponModel(s_class); }

// FUNCTION: 007e83d0 ?RegisterClass@WeaponModel@sr@@SAXXZ
void WeaponModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"sr::Weapon::Model", ObjectModel::s_class, kClassGroupShadowrun, 31, 53,
                                              s_versions, Create, Weapon::s_class);
}

// Writes the settings of this kind of weapon in the order in which Load reads them.
// FUNCTION: 007e84d0 ?Save@WeaponModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void WeaponModel::Save(IO::Stream* stream, ErrorList* errors)
{
    ObjectModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown4B0);
        IO::Write(IO::Write(IO::Write(stream, m_unknown458), m_unknown470), m_unknown478);
        IO::Write(stream, m_unknown488);
        IO::Write(stream, m_unknown490);
        IO::Write(stream, m_unknown498);
        IO::Write(stream, m_unknown3AC);
        IO::Write(stream, m_unknown3B0);
        IO::Write(stream, m_unknown3B8);
        IO::Write(stream, m_unknown3BC);
        IO::Write(stream, m_unknown3C0);
        IO::Write(stream, m_unknown398);
        IO::Write(stream, m_unknown3C4);
        IO::Write(stream, m_unknown3C8);
        IO::Write(stream, m_unknown3B4);
        IO::Write(stream, m_unknown480);
        int kind = m_unknown36C;
        IO::Write(stream, kind);
        IO::Write(stream, m_unknown370);
        IO::Write(stream, m_unknown378);
        IO::Write(stream, m_unknown37C);
        IO::Write(stream, m_unknown388);
        kind = m_unknown38C;
        IO::Write(stream, kind);
        IO::Write(stream, m_unknown390);
        IO::Write(stream, m_unknown3A0);
        IO::Write(stream, m_unknown3A4);
        IO::Write(stream, m_unknown3A8);
        IO::Write(stream, m_unknown3CC);
        int weaponKind = m_kind;
        IO::Write(stream, weaponKind);
        IO::Write(stream, m_unknown3D4);
        IO::Write(stream, m_names);
        IO::Write(stream, m_name);
        IO::Write(stream, m_unknown3DC);
        IO::Write(stream, m_unknown3E4);
        IO::Write(stream, m_unknown3EC);
        IO::Write(stream, m_unknown3F4);
        IO::Write(stream, m_unknown3FC);
        IO::Write(stream, m_unknown400);
        IO::Write(stream, m_unknown410);
        IO::Write(stream, m_unknown430);
        IO::Write(stream, m_unknown434);
        IO::Write(stream, m_unknown4D4);
        IO::Write(stream, m_unknown4D8);
        IO::Write(stream, m_unknown4DC);
        IO::Write(stream, m_unknown4CC);
        IO::Write(stream, m_unknown4CD);
        IO::Write(stream, m_unknown4E4);
        IO::Write(stream, m_unknown4E8);
        IO::Write(stream, m_unknown4F0);
        IO::Write(stream, m_unknown4F8);
        IO::Write(stream, m_unknown34D);
        IO::Write(stream, m_unknown4C0);
        IO::Write(stream, m_unknown34E);
        IO::Write(stream, m_unknown4D0);
        IO::Write(stream, m_unknown4C8);
        IO::Write(stream, m_unknown4CE);
        IO::Write(stream, m_unknown380);
        IO::Write(stream, m_unknown4E0);
        IO::Write(stream, m_unknown40C);
        m_curve->SaveWithLength(stream, errors);
        m_curve4->SaveWithLength(stream, errors);
        m_curve5->SaveWithLength(stream, errors);
        m_curve6->SaveWithLength(stream, errors);
        IO::Write(stream, m_unknown460);
        m_curve2->SaveWithLength(stream, errors);
        m_curve3->SaveWithLength(stream, errors);
        IO::Write(stream, m_unknown500);
        IO::Write(stream, m_unknown504);
        IO::Write(stream, m_unknown530);
        IO::Write(stream, m_unknown538);
        IO::Write(stream, m_unknown540);
        IO::Write(stream, m_unknown50C);
        IO::Write(stream, m_unknown510);
        IO::Write(stream, m_unknown514);
        IO::Write(stream, m_unknown508);
        IO::Write(stream, m_unknown4CF);
        IO::Write(stream, m_unknown518);
        IO::Write(stream, m_unknown520);
        IO::Write(stream, m_unknown528);
        IO::Write(stream, m_unknown588);
        IO::Write(stream, m_unknown590);
        IO::Write(stream, m_unknown598);
        IO::Write(stream, m_unknown59C);
        IO::Write(stream, m_unknown5A0);
        IO::Write(stream, m_unknown5A4);
        IO::Write(stream, m_unknown5A8);
        IO::Write(stream, m_unknown5EC);
        IO::Write(stream, m_unknown5F0);
        IO::Write(stream, m_unknown5AC);
        IO::Write(stream, m_unknown5B4);
        IO::Write(stream, m_unknown5BC);
        IO::Write(stream, m_unknown5C0);
        IO::Write(stream, m_unknown5C4);
        IO::Write(stream, m_unknown5C8);
        IO::Write(stream, m_unknown5CC);
        IO::Write(stream, m_unknown5D4);
        IO::Write(stream, m_unknown5DC);
        IO::Write(stream, m_unknown5E0);
        IO::Write(stream, m_unknown5E4);
        IO::Write(stream, m_unknown5E8);
        IO::Write(stream, m_unknown548.m_unknown00);
        IO::Write(stream, m_unknown548.m_unknown18);
        IO::Write(stream, m_unknown548.m_unknown08);
        IO::Write(stream, m_unknown548.m_unknown0C);
        IO::Write(stream, m_unknown548.m_unknown14);
        IO::Write(stream, m_unknown548.m_unknown28);
        IO::Write(stream, m_unknown548.m_unknown30);
        IO::Write(stream, m_unknown548.m_unknown38);
        IO::Write(stream, m_unknown548.m_unknown20);
        IO::Write(stream, m_unknown548.m_unknown04);
        IO::Write(stream, m_unknown548.m_unknown10);
        IO::Write(stream, m_unknown34F);
        IO::Write(stream, m_unknown346);
        IO::Write(stream, m_unknown404);
        IO::Write(stream, m_unknown408);
        IO::Write(stream, m_unknown345);
        IO::Write(stream, m_unknown347);
        IO::Write(stream, m_unknown4A0);
        IO::Write(stream, m_unknown4A8);
        IO::Write(stream, m_unknown350);
        IO::Write(stream, m_unknown344);
        IO::Write(stream, m_unknown394);
        IO::Write(stream, m_unknown354);
        IO::Write(stream, m_unknown358);
        IO::Write(stream, m_unknown35C);
        IO::Write(stream, m_unknown360);
        IO::Write(stream, m_unknown364);
        IO::Write(stream, m_unknown368);
        IO::Write(stream, m_unknown468);
        IO::Write(stream, m_unknown4B8);
        IO::Write(stream, m_unknown348);
        IO::Write(stream, m_unknown349);
        IO::Write(stream, m_unknown43C);
        IO::Write(stream, m_unknown34A);
        IO::Write(stream, m_unknown440);
        IO::Write(stream, m_unknown34B);
        IO::Write(stream, m_unknown448);
        IO::Write(stream, m_unknown34C);
        IO::Write(stream, m_unknown44C);
        IO::Write(stream, m_unknown42C);
        IO::Write(stream, m_unknown444);
        IO::Write(stream, m_unknown450);
        IO::Write(stream, m_unknown384);
    }
}

// Reads the settings of this kind of weapon. Files of older versions do not have all of them.
// FUNCTION: 007e8ff0 ?Load@WeaponModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void WeaponModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObjectModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown4B0);
        IO::Read(IO::Read(IO::Read(stream, m_unknown458), m_unknown470), m_unknown478);
        IO::Read(stream, m_unknown488);
        IO::Read(stream, m_unknown490);
        IO::Read(stream, m_unknown498);
        IO::Read(stream, m_unknown3AC);
        IO::Read(stream, m_unknown3B0);
        IO::Read(stream, m_unknown3B8);
        IO::Read(stream, m_unknown3BC);
        IO::Read(stream, m_unknown3C0);
        IO::Read(stream, m_unknown398);
        IO::Read(stream, m_unknown3C4);
        IO::Read(stream, m_unknown3C8);
        IO::Read(stream, m_unknown3B4);
        m_unknown3B4 = m_unknown3B0 < m_unknown3B4 ? m_unknown3B0 : m_unknown3B4;
        m_unknown3C4 = m_unknown3C0 < m_unknown3C4 ? m_unknown3C0 : m_unknown3C4;
        IO::Read(stream, m_unknown480);
        int kind;
        IO::Read(stream, kind);
        m_unknown36C = (Kind)kind;
        IO::Read(stream, m_unknown370);
        IO::Read(stream, m_unknown378);
        IO::Read(stream, m_unknown37C);
        IO::Read(stream, m_unknown388);
        IO::Read(stream, kind);
        m_unknown38C = (Kind2)kind;
        IO::Read(stream, m_unknown390);
        IO::Read(stream, m_unknown3A0);
        IO::Read(stream, m_unknown3A4);
        if (key.IsFromVersion(19))
            IO::Read(stream, m_unknown3A8);
        else
            m_unknown3A8 = m_unknown3A4;
        IO::Read(stream, m_unknown3CC);
        int weaponKind;
        IO::Read(stream, weaponKind);
        m_kind = (WeaponKind)weaponKind;
        if (!key.IsFromVersion(34))
        {
            int unused1, unused2;
            IO::Read(stream, unused1);
            IO::Read(stream, unused2);
        }
        IO::Read(stream, m_unknown3D4);
        if (key.IsFromVersion(42))
        {
            IO::Read(stream, m_names);
        }
        else
        {
            m_names.Resize(11);
            IO::Read(stream, m_names[0]);
        }
        IO::Read(stream, m_name);
        m_name.Load(m_names);
        IO::Read(stream, m_unknown3DC);
        IO::Read(stream, m_unknown3E4);
        IO::Read(stream, m_unknown3EC);
        IO::Read(stream, m_unknown3F4);
        IO::Read(stream, m_unknown3FC);
        if (!key.IsFromVersion(30))
        {
            float unused;
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
        IO::Read(stream, m_unknown400);
        IO::Read(stream, m_unknown410);
        IO::Read(stream, m_unknown430);
        IO::Read(stream, m_unknown434);
        IO::Read(stream, m_unknown4D4);
        IO::Read(stream, m_unknown4D8);
        IO::Read(stream, m_unknown4DC);
        IO::Read(stream, m_unknown4CC);
        IO::Read(stream, m_unknown4CD);
        IO::Read(stream, m_unknown4E4);
        IO::Read(stream, m_unknown4E8);
        IO::Read(stream, m_unknown4F0);
        IO::Read(stream, m_unknown4F8);
        IO::Read(stream, m_unknown34D);
        if (key.GetVersion() >= 43)
        {
            if (key.GetVersion() < 44)
            {
                bool unused;
                IO::Read(stream, unused);
            }
            IO::Read(stream, m_unknown4C0);
        }
        if (key.IsFromVersion(20))
            IO::Read(stream, m_unknown34E);
        if (!key.IsFromVersion(21))
        {
            bool isOff, unused1, unused2;
            IO::Read(stream, isOff);
            IO::Read(stream, unused1);
            IO::Read(stream, unused2);
            m_unknown4D0 = !isOff;
        }
        else
            IO::Read(stream, m_unknown4D0);
        IO::Read(stream, m_unknown4C8);
        IO::Read(stream, m_unknown4CE);
        IO::Read(stream, m_unknown380);
        IO::Read(stream, m_unknown4E0);
        IO::Read(stream, m_unknown40C);
        m_curve = PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
        if (key.IsFromVersion(30))
        {
            m_curve4 = PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
            m_curve5 = PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
        }
        if (key.IsFromVersion(40))
            m_curve6 = PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
        IO::Read(stream, m_unknown460);
        m_curve2 = PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
        m_curve3 = PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
        IO::Read(stream, m_unknown500);
        IO::Read(stream, m_unknown504);
        IO::Read(stream, m_unknown530);
        if (key.IsFromVersion(53))
            IO::Read(stream, m_unknown538);
        IO::Read(stream, m_unknown540);
        if (!key.IsFromVersion(29))
        {
            SharedString unused;
            IO::Read(stream, unused);
        }
        else
        {
            IO::Read(stream, m_unknown50C);
            IO::Read(stream, m_unknown510);
            IO::Read(stream, m_unknown514);
        }
        IO::Read(stream, m_unknown508);
        IO::Read(stream, m_unknown4CF);
        IO::Read(stream, m_unknown518);
        IO::Read(stream, m_unknown520);
        IO::Read(stream, m_unknown528);
        IO::Read(stream, m_unknown588);
        IO::Read(stream, m_unknown590);
        IO::Read(stream, m_unknown598);
        IO::Read(stream, m_unknown59C);
        IO::Read(stream, m_unknown5A0);
        IO::Read(stream, m_unknown5A4);
        if (key.IsFromVersion(44))
        {
            IO::Read(stream, m_unknown5A8);
            IO::Read(stream, m_unknown5EC);
            IO::Read(stream, m_unknown5F0);
        }
        if (key.IsFromVersion(28))
        {
            IO::Read(stream, m_unknown5AC);
            IO::Read(stream, m_unknown5B4);
            IO::Read(stream, m_unknown5BC);
            IO::Read(stream, m_unknown5C0);
            IO::Read(stream, m_unknown5C4);
            IO::Read(stream, m_unknown5C8);
            IO::Read(stream, m_unknown5CC);
            IO::Read(stream, m_unknown5D4);
            IO::Read(stream, m_unknown5DC);
            IO::Read(stream, m_unknown5E0);
            IO::Read(stream, m_unknown5E4);
            IO::Read(stream, m_unknown5E8);
        }
        IO::Read(stream, m_unknown548.m_unknown00);
        IO::Read(stream, m_unknown548.m_unknown18);
        IO::Read(stream, m_unknown548.m_unknown08);
        IO::Read(stream, m_unknown548.m_unknown0C);
        IO::Read(stream, m_unknown548.m_unknown14);
        if (key.IsFromVersion(16))
        {
            IO::Read(stream, m_unknown548.m_unknown28);
            IO::Read(stream, m_unknown548.m_unknown30);
            IO::Read(stream, m_unknown548.m_unknown38);
            IO::Read(stream, m_unknown548.m_unknown20);
        }
        if (key.IsFromVersion(41))
            IO::Read(stream, m_unknown548.m_unknown04);
        if (key.IsFromVersion(52))
            IO::Read(stream, m_unknown548.m_unknown10);
        if (key.IsFromVersion(22))
            IO::Read(stream, m_unknown34F);
        if (key.IsFromVersion(24))
        {
            IO::Read(stream, m_unknown346);
            IO::Read(stream, m_unknown404);
            IO::Read(stream, m_unknown408);
        }
        if (key.IsFromVersion(25))
            IO::Read(stream, m_unknown345);
        if (key.IsFromVersion(26))
            IO::Read(stream, m_unknown347);
        if (key.IsFromVersion(28))
        {
            IO::Read(stream, m_unknown4A0);
            IO::Read(stream, m_unknown4A8);
        }
        if (m_unknown4A0 == g_noResource)
        {
            m_unknown4A0 = GetElementId();
            m_unknown5CC = m_unknown588;
            m_unknown5D4 = m_unknown590;
            m_unknown5DC = m_unknown598;
            m_unknown5E0 = m_unknown59C;
            m_unknown5E4 = m_unknown5A0;
            m_unknown5E8 = m_unknown5A4;
            m_unknown514 = m_unknown50C;
            m_unknown5EC = m_unknown5A8;
        }
        if (m_unknown4A8 == g_noResource)
        {
            m_unknown4A8 = GetElementId();
            m_unknown5AC = m_unknown588;
            m_unknown5B4 = m_unknown590;
            m_unknown5BC = m_unknown598;
            m_unknown5C0 = m_unknown59C;
            m_unknown5C4 = m_unknown5A0;
            m_unknown5C8 = m_unknown5A4;
            m_unknown510 = m_unknown50C;
        }
        if (key.IsFromVersion(32))
            IO::Read(stream, m_unknown350);
        else
            m_unknown350 = false;
        if (key.IsFromVersion(33))
            IO::Read(stream, m_unknown344);
        else
            m_unknown344 = false;
        if (key.IsFromVersion(35))
            IO::Read(stream, m_unknown394);
        else
            m_unknown394 = 0.0f;
        if (key.IsFromVersion(36))
        {
            IO::Read(stream, m_unknown354);
            IO::Read(stream, m_unknown358);
            IO::Read(stream, m_unknown35C);
            IO::Read(stream, m_unknown360);
            IO::Read(stream, m_unknown364);
        }
        else
        {
            m_unknown354 = 0;
            m_unknown358 = 0;
            m_unknown35C = 0;
            m_unknown360 = 0;
            m_unknown364 = 0;
        }
        if (key.IsFromVersion(48))
            IO::Read(stream, m_unknown368);
        else
            m_unknown368 = 2;
        if (key.IsFromVersion(38))
            IO::Read(stream, m_unknown468);
        else
            m_unknown468 = g_noResource;
        if (key.IsFromVersion(39))
            IO::Read(stream, m_unknown4B8);
        if (key.IsFromVersion(45))
        {
            IO::Read(stream, m_unknown348);
            IO::Read(stream, m_unknown349);
            IO::Read(stream, m_unknown43C);
            IO::Read(stream, m_unknown34A);
            IO::Read(stream, m_unknown440);
            IO::Read(stream, m_unknown34B);
            IO::Read(stream, m_unknown448);
            IO::Read(stream, m_unknown34C);
            IO::Read(stream, m_unknown44C);
            IO::Read(stream, m_unknown42C);
        }
        if (key.IsFromVersion(47))
        {
            IO::Read(stream, m_unknown444);
            IO::Read(stream, m_unknown450);
        }
        else
        {
            m_unknown444 = m_unknown440;
            m_unknown450 = m_unknown44C;
        }
        if (key.IsFromVersion(49))
            IO::Read(stream, m_unknown384);
    }
}
}
