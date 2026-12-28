// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptCinema.cpp - the name is ours, the exe does not give the original one away.
// A cut scene of a mission. The functions are at 0x0051b110-0x0051b7b3 in the exe.
#include "AdeptCinema.h"
#include "AdeptMission.h"
#include "ErrorList.h"
#include "Receiver.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* Cinema::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f21560

// FUNCTION: 0051b110 ?UnregisterClass@Cinema@Adept@@SAXXZ
void Cinema::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0051b140 ?IsFinished@Cinema@Adept@@UAE_NXZ
bool Cinema::IsFinished() { return true; }

// Starts the scene by loading its objects.
// FUNCTION: 0051b150 ?Start@Cinema@Adept@@UAEXXZ
void Cinema::Start() { LoadObjects(); }

// FUNCTION: 0051b160 ?End@Cinema@Adept@@UAEXXZ
void Cinema::End() { m_isEnding = true; }

// FUNCTION: 0051b170 ?Vf17@Cinema@Adept@@UAEXXZ
void Cinema::Vf17() {}

// Runs while the scene is running: takes its objects away once it is ending and finished, and tells the mission.
// FUNCTION: 0051b180 ?Update@Cinema@Adept@@UAEXXZ
void Cinema::Update()
{
    if (m_isEnding && IsFinished())
    {
        UnloadObjects();
        g_mission->RemoveCinema(this);
        m_isEnding = false;
    }
}

// FUNCTION: 0051b1f0 ?RegisterClass@Cinema@Adept@@SAXXZ
void Cinema::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Cinema", Node::s_class, kClassGroupAdept, 147, 1, s_versions, 0);
}

// FUNCTION: 0051b2f0 ??1Cinema@Adept@@UAE@XZ
// FUNCTION: 0051b5b0 ??_GCinema@Adept@@UAEPAXI@Z
Cinema::~Cinema() {}

// FUNCTION: 0051b390 ?GetName@Cinema@Adept@@UAEPBVSharedWString@@XZ
const SharedWString* Cinema::GetName() { return &m_name; }

// Whether an object takes part in the scene.
// FUNCTION: 0051b3a0 ?Contains@Cinema@Adept@@UAE_NPAVReceiver@2@@Z
bool Cinema::Contains(Receiver* object) { return m_objects.Contains(object); }

// FUNCTION: 0051b3b0 ?Close@Cinema@Adept@@UAEXXZ
void Cinema::Close() {}

// FUNCTION: 0051b3c0 ?OnPlayerMoved@Cinema@Adept@@UAEXABUVec3@@ABUAngles@@@Z
void Cinema::OnPlayerMoved(const Vec3& place, const Angles& direction) {}

// Loads a cut scene with the ids of its object files.
// FUNCTION: 0051b3d0 ?Load@Cinema@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Cinema::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_name);
    int num;
    IO::ReadValue(stream, num);
    m_objectFiles.Resize(num);
    for (int i = 0; i < num; ++i)
        IO::ReadValue(stream, m_objectFiles[i]);
    IO::ReadValue(stream, m_isMain);
}

// Saves a cut scene with the ids of its object files.
// FUNCTION: 0051b520 ?Save@Cinema@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Cinema::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_name);
        int num = m_objectFiles.GetSize();
        IO::WriteValue(stream, num);
        for (int i = 0; i < num; ++i)
            IO::WriteValue(stream, m_objectFiles[i]);
        IO::WriteValue(stream, m_isMain);
    }
}

// Takes an object out of the list of those that take part in the cut scene.
// FUNCTION: 0051b5a0 ?RemoveObject@Cinema@Adept@@UAEXPAVReceiver@2@@Z
void Cinema::RemoveObject(Receiver* object) { m_objects -= object; }

// FUNCTION: 0051b6c0 ??0Cinema@Adept@@QAE@PAVClassData@@@Z
Cinema::Cinema(ClassData* classData) : Node(classData)
{
    m_isEnding = false;
    m_isMain = true;
}

// Adds an object to those that take part in the cut scene.
// FUNCTION: 0051b750 ?AddObject@Cinema@Adept@@UAEXPAVReceiver@2@@Z
void Cinema::AddObject(Receiver* object) { m_objects += object; }
}

// Functions of the C++ library and of templates that belong to this file.
// INLINE: 0051b1d0 ??Z?$ObjectList@VReceiver@Adept@@@@QAEAAV0@PBVReceiver@Adept@@@Z
// INLINE: 0051b5e0 ??0ObjectListBase@@QAE@XZ
// INLINE: 0051b650 ??0?$ObjectList@VReceiver@Adept@@@@QAE@XZ
// INLINE: 0051b670 ??Y?$ObjectList@VReceiver@Adept@@@@QAEAAV0@PBVReceiver@Adept@@@Z
