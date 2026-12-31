// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// UserConstants.cpp - the name follows from the class gaia::UserConstants. The functions are at 0x005cc880-0x005cd2d0 in the exe.
#include "UserConstants.h"
#include "ErrorList.h"
#include "Stream.h"

namespace gaia
{
NodeClassData* UserConstants::s_class;
UserConstants* g_userConstants;

static const unsigned short s_versions[] = { 0, 1, 2, 3, 4, 5 };       // 0x00f2d9bc

// FUNCTION: 005cc880 ?UnregisterClass@UserConstants@gaia@@SAXXZ
void UserConstants::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005cc8a0 ?GetSoundRange@UserConstants@gaia@@QAEMH@Z
float UserConstants::GetSoundRange(int loudness)
{
    switch (loudness)
    {
    case 5:
        return m_soundRange5;
    case 4:
        return m_soundRange4;
    case 3:
        return m_soundRange3;
    case 2:
        return m_soundRange2;
    case 1:
        return m_soundRange1;
    case 0:
        return 0.0f;
    default:
        return 0.0f;
    }
}

// There is only one, g_userConstants. These are the values until Load.
// FUNCTION: 005cc9f0 ??0UserConstants@gaia@@QAE@PAVClassData@@@Z
UserConstants::UserConstants(ClassData* classData) : Node(classData)
{
    g_userConstants = this;
    m_soundRange5 = 800.0f;
    m_soundRange4 = 200.0f;
    m_soundRange3 = 50.0f;
    m_soundRange2 = 12.0f;
    m_soundRange1 = 3.0f;
    m_unknown14 = 50.0f;
    m_unknown18 = 100.0f;
    m_closeDistance = 10.0f;
    m_unknown10 = 25.0f;
    m_mediumWeight = 100.0f;
    m_heavyWeight = 500.0f;
    m_lightWeight = 25.0f;
    m_noticeDelay = 1.0f;
}

// FUNCTION: 005ccad0 ?Create@UserConstants@gaia@@SAPAXW4HandlePool@@@Z
void* UserConstants::Create(HandlePool pool) { return new (pool) UserConstants(s_class); }

// FUNCTION: 005ccb00 ?Save@UserConstants@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void UserConstants::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_soundRange5);
    IO::Write(stream, m_soundRange4);
    IO::Write(stream, m_soundRange3);
    IO::Write(stream, m_soundRange2);
    IO::Write(stream, m_soundRange1);
    IO::Write(stream, m_closeDistance);
    IO::Write(stream, m_unknown10);
    IO::Write(stream, m_unknown14);
    IO::Write(stream, m_unknown18);
    IO::Write(stream, m_noticeDelay);
    IO::Write(stream, m_lightWeight);
    IO::Write(stream, m_mediumWeight);
    IO::Write(stream, m_heavyWeight);
    IO::Write(stream, m_difficulties[0]);
    IO::Write(stream, m_difficulties[1]);
    IO::Write(stream, m_difficulties[2]);
    IO::Write(stream, m_difficulties[3]);
    IO::Write(stream, m_difficulties[4]);
    IO::Write(stream, m_difficulties[5]);
    int count = m_objects.GetSize();
    IO::Write(stream, count);
    for (int i = 0; i < count; ++i)
    {
        Node* object = m_objects[i].LookUp();
        if (object)
        {
            bool isThere = true;
            IO::Write(stream, isThere);
            object->SaveWithLength(stream, errors);
        }
        else
        {
            bool isThere = false;
            IO::Write(stream, isThere);
        }
    }
}

// FUNCTION: 005ccdb0 ?RegisterClass@UserConstants@gaia@@SAXXZ
void UserConstants::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::UserConstants", Node::s_class, kClassGroupGaia, 45, 5, s_versions, Create);
}

// FUNCTION: 005cceb0 ??1UserConstants@gaia@@UAE@XZ
// FUNCTION: 005cd2b0 ??_GUserConstants@gaia@@UAEPAXI@Z
UserConstants::~UserConstants()
{
    g_userConstants = 0;
    int count = m_objects.GetSize();
    for (int i = 0; i < count; ++i)
    {
        Node* object = m_objects[i].LookUp();
        if (object)
            object->Release();
    }
    m_objects.Clear();
}

// FUNCTION: 005ccfb0 ?Load@UserConstants@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void UserConstants::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_soundRange5);
        IO::Read(stream, m_soundRange4);
        IO::Read(stream, m_soundRange3);
        IO::Read(stream, m_soundRange2);
        IO::Read(stream, m_soundRange1);
        IO::Read(stream, m_closeDistance);
        IO::Read(stream, m_unknown10);
        IO::Read(stream, m_unknown14);
        IO::Read(stream, m_unknown18);
        IO::Read(stream, m_noticeDelay);
        if (key.GetVersion() >= 1)
        {
            IO::Read(stream, m_lightWeight);
            IO::Read(stream, m_mediumWeight);
            IO::Read(stream, m_heavyWeight);
        }
        if (key.GetVersion() >= 5)
            IO::Read(stream, m_difficulties[0]);
        if (key.GetVersion() >= 4)
        {
            IO::Read(stream, m_difficulties[1]);
            IO::Read(stream, m_difficulties[2]);
            IO::Read(stream, m_difficulties[3]);
            IO::Read(stream, m_difficulties[4]);
            IO::Read(stream, m_difficulties[5]);
        }
        if (key.GetVersion() >= 2 && key.GetVersion() < 3)
        {
            int unused;
            IO::Read(stream, unused);
            IO::Read(stream, unused);
            IO::Read(stream, unused);
            IO::Read(stream, unused);
        }
        if (key.GetVersion() >= 3)
        {
            int count;
            IO::Read(stream, count);
            m_objects.Resize(count);
            for (int i = 0; i < count; ++i)
            {
                bool isThere;
                IO::Read(stream, isThere);
                if (isThere)
                    m_objects[i] = (Node*)CreateFromStream(stream, errors, (HandlePool)4, Node::s_class);
            }
        }
    }
}
}

// INLINE: 005cc920 ??$IsA@VUserConstants@gaia@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<gaia::UserConstants>() const;
// INLINE: 005cc9d0 ??0?$ObjectHandle@VNode@@@@QAE@XZ
// INLINE: 005cc8f0 ??A?$Array@V?$ObjectHandle@VNode@@@@@@QAEAAV?$ObjectHandle@VNode@@@@H@Z
// INLINE: 005cc900 ?GetSize@?$Array@V?$ObjectHandle@VNode@@@@@@QBEHXZ
// INLINE: 005cc930 ??0?$Array@V?$ObjectHandle@VNode@@@@@@QAE@XZ
// INLINE: 005cc940 ??1?$Array@V?$ObjectHandle@VNode@@@@@@QAE@XZ
// INLINE: 005cc960 ??4?$ObjectHandle@VNode@@@@QAEAAV0@PBVNode@@@Z
// INLINE: 005cc980 ?LookUp@?$ObjectHandle@VNode@@@@QBEPAVNode@@XZ
// INLINE: 005ccd00 ?Resize@?$Array@V?$ObjectHandle@VNode@@@@@@QAEXH@Z
