// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CameraPath.cpp - the name is ours, the exe does not give the original one away.
// A way for a camera, from a file. The functions are at 0x008b2c60-0x008b3e9c in the exe.
// Not here: 0x008b2c80 (empty) and three functions that do not match yet:
// - 0x008b2ef0 SetPlace and 0x008b3080 CameraApplyCallback::Apply, which copy the position and the rotation out of a pose (32%: other
//   registers), and 0x008b3370 AdvanceByTime (32%: the exe keeps the answer of Move in a register and tests it again).
#include "CameraPath.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* CameraPath::s_class;

static const unsigned short s_versions[] = { 0, 2 };                   // 0x00f5b0e0

// FUNCTION: 008b2c60 ?UnregisterClass@CameraPath@sr@@SAXXZ
void CameraPath::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Sets the position of the animation that moves the camera.
// FUNCTION: 008b2e20 ?SetPosition@CameraPath@sr@@QAEXM@Z
void CameraPath::SetPosition(float position)
{
    if (m_player)
        m_player->SetPosition(position);
}

// FUNCTION: 008b2e50 ?SetTime@CameraPath@sr@@QAEXM@Z
void CameraPath::SetTime(float time)
{
    if (m_player)
        m_player->SetTime(time);
}

// Where the camera is and where it looks at the present position.
// FUNCTION: 008b2e70 ?GetPlace@CameraPath@sr@@QAEXAAUVec3@@AAUQuaternion@@@Z
void CameraPath::GetPlace(Vec3& position, Quaternion& rotation)
{
    if (m_poseTree)
    {
        m_poseTree->BeginChannel(1.0f);
        m_poseTree->AddPlayer(1.0f, m_player);
        m_poseTree->EndChannel();
        m_poseTree->Apply();
        m_poseTree->Clear();
        position = m_position;
        rotation = m_rotation;
    }
}

// FUNCTION: 008b3050 ?Save@CameraPath@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void CameraPath::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_file);
}

// Moves on by a part of the whole path.
// FUNCTION: 008b32e0 ?AdvanceByPart@CameraPath@sr@@QAEXM_N@Z
void CameraPath::AdvanceByPart(float part, bool startsAgain)
{
    if (m_player && m_player->AdvancePosition(part) && startsAgain)
    {
        FasaAnim::AnimPlayer* player = m_player;
        float rest = player->GetPositionBehindEnd();
        player->SetTime(0.0f);
        m_player->AdvancePosition(rest);
    }
}

// FUNCTION: 008b34b0 ??1CameraPath@sr@@UAE@XZ
// FUNCTION: 008b3760 ??_GCameraPath@sr@@UAEPAXI@Z
CameraPath::~CameraPath()
{
    delete m_player;
    delete m_poseTree;
}

// FUNCTION: 008b3710 ??0CameraPath@sr@@QAE@PAVClassData@@@Z
CameraPath::CameraPath(ClassData* classData) : Node(classData), m_callback(this)
{
    m_player = 0;
    m_poseTree = 0;
}

// FUNCTION: 008b3940 ?Create@CameraPath@sr@@SAPAXW4HandlePool@@@Z
void* CameraPath::Create(HandlePool pool) { return new (pool) CameraPath(s_class); }

// Loads the animation too and gets it ready for a skeleton that has only the camera.
// FUNCTION: 008b3970 ?Load@CameraPath@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CameraPath::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_file);
    if (key.IsFromVersion(2) && m_file != g_noResource)
    {
        ErrorList animationErrors;
        FasaAnim::CachableAnim* animation = (FasaAnim::CachableAnim*)IO::GetCachable(m_file, &animationErrors);
        if (!animationErrors.HasErrors())
        {
            m_animation = animation;
            FasaAnim::Rig* rig = (FasaAnim::Rig*)IO::GetCachable(animation->GetClip(0)->m_rigId, &animationErrors);
            m_rig = rig;
            m_entries.Resize(1);
            FasaAnim::RedirectionEntry& entry = m_entries[0];
            entry.m_from = rig;
            entry.m_to = rig;
            m_rigs.SetSize(1);
            m_rigs[0].Set(rig, &m_callback);
            m_player = new FasaAnim::AnimPlayer(animation, &m_rigs, &m_entries);
            m_poseTree = new FasaAnim::PoseTree(&m_rigs);
        }
    }
}

// FUNCTION: 008b3da0 ?RegisterClass@CameraPath@sr@@SAXXZ
void CameraPath::RegisterClass()
{
    s_class = new NodeClassData(L"sr::CameraPath", Node::s_class, kClassGroupShadowrun, 305, 2, s_versions, Create);
}
}

// INLINE: 008b2c90 ?GetSize@?$Array@URedirectionEntry@FasaAnim@@@@QBEHXZ
// INLINE: 008b2ca0 ?GetSize@?$Array@URigPart@FasaAnim@@@@QBEHXZ
// INLINE: 008b2dc0 ??0?$NodeReference@VRig@FasaAnim@@@@QAE@XZ
// INLINE: 008b2df0 ??_GPoseTree@FasaAnim@@QAEPAXI@Z
// INLINE: 008b2f40 ?Resize@?$Array@URigPart@FasaAnim@@@@QAEXHH@Z
// INLINE: 008b30e0 ?SetSize@?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@QAEXH@Z
// INLINE: 008b31b0 ??4?$NodeReference@VRig@FasaAnim@@@@QAEAAV0@ABV0@@Z
// INLINE: 008b35a0 ?Resize@?$Array@URedirectionEntry@FasaAnim@@@@QAEXHH@Z
// Changes the number of entries that say which joints take over the movement of others.
// INLINE: 008b3790 ?Resize@?$SizedArray@URedirectionEntry@FasaAnim@@@FasaAnim@@QAEXH@Z
