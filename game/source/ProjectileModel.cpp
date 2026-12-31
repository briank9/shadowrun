// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ProjectileModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of something that flies: a rocket, a grenade, a thrown weapon.
// The functions are at 0x007e6c90-0x007e7878 in the exe.
// Not here: the empty 0x007e6cb0 and four copies of IO::Read and IO::Write for 24 bytes.
#include "ProjectileModel.h"
#include "ErrorList.h"
#include "SrObjectKinds.h"
#include "Stream.h"

namespace sr
{
Adept::EntityModelClassData* ProjectileModel::s_class;

static const unsigned short s_versions[] = { 0, 9, 10, 12, 13, 15, 16, 17, 19, 25, 27, 28, 32, 33, 34, 36, 37, 38, 39 };   // 0x00f4d47c

// FUNCTION: 007e6c90 ?UnregisterClass@ProjectileModel@sr@@SAXXZ
void ProjectileModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007e6d40 ??1ProjectileModel@sr@@UAE@XZ
// FUNCTION: 007e6de0 ??_GProjectileModel@sr@@UAEPAXI@Z
ProjectileModel::~ProjectileModel()
{
    if (m_curve)
        m_curve->Release();
}

// Sets the standard values of all settings.
// FUNCTION: 007e6e10 ??0ProjectileModel@sr@@QAE@PAVClassData@@@Z
ProjectileModel::ProjectileModel(ClassData* classData) : ObjectModel(classData)
{
    m_drag = g_noMotion;
    m_startMotion = g_noMotion;
    m_acceleration = g_noMotion;
    m_unknown3D8 = 1000.0f;
    m_unknown3DC = 0.0f;
    m_unknown338 = g_noResource;
    m_unknown340 = g_noResource;
    m_unknown348 = g_noResource;
    m_unknown350 = g_noResource;
    m_unknown3E4 = -1.0f;
    m_unknown403 = false;
    m_unknown3E0 = 0.0f;
    m_unknown3FD = false;
    m_unknown3C4 = Vec3(0.0f, 1.0f, 10.0f);
    m_unknown3D0 = 0.0f;
    m_unknown3D4 = 80.0f;
    m_unknown3FC = false;
    m_unknown3FE = true;
    m_unknown3B8 = Vec3(0.0f, 0.0f, 1.0f);
    m_unknown3FF = true;
    AddSettings(1);
    m_unknown400 = true;
    m_unknown3EC = 1;
    m_isMovable = true;
    m_unknown3E8 = 10.0f;
    m_unknown401 = false;
    m_unknown402 = false;
    m_unknown3F4 = 2;
    m_curve = 0;
    m_unknown404 = false;
}

// FUNCTION: 007e7060 ?Create@ProjectileModel@sr@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* ProjectileModel::Create(HandlePool pool) { return new (pool) ProjectileModel(s_class); }

// FUNCTION: 007e7090 ?RegisterClass@ProjectileModel@sr@@SAXXZ
void ProjectileModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"sr::Projectile::Model", ObjectModel::s_class, kClassGroupShadowrun, 44, 42,
                                              s_versions, Create, Projectile::s_class);
}

// Reads the settings of this kind of projectile. Files of older versions do not have all of them.
// FUNCTION: 007e7190 ?Load@ProjectileModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ProjectileModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ObjectModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(37))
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
        if (key.IsFromVersion(28))
            IO::Read(stream, m_unknown36C);
        else
            m_unknown36C = 6;
        IO::Read(stream, m_unknown3FC);
        IO::Read(stream, m_unknown3FD);
        IO::Read(stream, m_unknown3C4);
        IO::Read(stream, m_unknown3D0);
        IO::Read(stream, m_unknown3D4);
        IO::Read(IO::Read(IO::Read(IO::Read(stream, m_drag), m_startMotion), m_acceleration), m_unknown3D8);
        IO::Read(stream, m_unknown3DC);
        IO::Read(IO::Read(stream, m_unknown338), m_unknown340);
        IO::Read(stream, m_unknown348);
        if (!key.IsFromVersion(36))
        {
            float unused;
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
        IO::Read(stream, m_unknown3E4);
        IO::Read(stream, m_unknown3FE);
        if (key.IsFromVersion(25))
            IO::Read(stream, m_unknown3B8);
        IO::Read(stream, m_unknown3FF);
        if (!key.IsFromVersion(33))
        {
            ResourceId unused;
            IO::Read(stream, unused);
        }
        IO::Read(stream, m_unknown400);
        IO::Read(stream, m_unknown3EC);
        IO::Read(stream, m_unknown3E8);
        IO::Read(stream, m_unknown358);
        IO::Read(stream, m_unknown401);
        if (key.IsFromVersion(36))
            IO::Read(stream, m_unknown3E0);
        IO::Read(stream, m_unknown402);
        if (key.IsFromVersion(27))
            IO::Read(stream, m_unknown3F4);
        if (key.IsFromVersion(32))
        {
            m_curve = PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Curve::s_class);
        }
        else
        {
            PixelStorm::ConstantCurve* curve = (PixelStorm::ConstantCurve*)PixelStorm::ConstantCurve::Create();
            curve->SetValue(1.0f);
            m_curve = curve;
        }
        if (key.IsFromVersion(34))
            IO::Read(stream, m_name2);
        m_name2.Load(m_names);
        if (key.IsFromVersion(38))
        {
            IO::Read(stream, m_unknown350);
            IO::Read(stream, m_unknown403);
        }
        if (key.IsFromVersion(39))
            IO::Read(stream, m_unknown404);
    }
}

// Writes the settings of this kind of projectile in the order in which Load reads them.
// FUNCTION: 007e7610 ?Save@ProjectileModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ProjectileModel::Save(IO::Stream* stream, ErrorList* errors)
{
    ObjectModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_names);
        IO::Write(stream, m_name);
        IO::Write(stream, m_unknown36C);
        IO::Write(stream, m_unknown3FC);
        IO::Write(stream, m_unknown3FD);
        IO::Write(stream, m_unknown3C4);
        IO::Write(stream, m_unknown3D0);
        IO::Write(stream, m_unknown3D4);
        IO::Write(IO::Write(IO::Write(IO::Write(IO::Write(stream, m_drag), m_startMotion), m_acceleration), m_unknown3D8), m_unknown3DC);
        IO::Write(IO::Write(stream, m_unknown338), m_unknown340);
        IO::Write(stream, m_unknown348);
        IO::Write(stream, m_unknown3E4);
        IO::Write(stream, m_unknown3FE);
        IO::Write(stream, m_unknown3B8);
        IO::Write(stream, m_unknown3FF);
        IO::Write(stream, m_unknown400);
        IO::Write(stream, m_unknown3EC);
        IO::Write(stream, m_unknown3E8);
        IO::Write(stream, m_unknown358);
        IO::Write(stream, m_unknown401);
        IO::Write(stream, m_unknown3E0);
        IO::Write(stream, m_unknown402);
        IO::Write(stream, m_unknown3F4);
        m_curve->SaveWithLength(stream, errors);
        IO::Write(stream, m_name2);
        IO::Write(stream, m_unknown350);
        IO::Write(stream, m_unknown403);
        IO::Write(stream, m_unknown404);
    }
}
}
