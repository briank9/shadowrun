// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DampenedAnimHolder.cpp - the name is ours, the exe does not give the original one away.
// An animation that is mixed with one of its own frames. The functions are at 0x004b3e20-0x004b4380.
#include "DampenedAnimHolder.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Anim
{
NodeLiteClassData* DampenedAnimHolder::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f1e12c

// FUNCTION: 004b3e20 ?UnregisterClass@DampenedAnimHolder@Anim@@SAXXZ
void DampenedAnimHolder::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Lets go of the given animation clips in both players of the damped animation.
// FUNCTION: 004b3e80 ?ReleaseClipsOf@DampenedAnimHolder@Anim@@UAEXPAVRig@FasaAnim@@@Z
void DampenedAnimHolder::ReleaseClipsOf(FasaAnim::Rig* rig)
{
    AnimHolder::ReleaseClipsOf(rig);
    if (m_stillPlayer)
        m_stillPlayer->ReleaseClipsOf(rig);
}

// Creates an animation that is mixed with a still pose to weaken it.
// FUNCTION: 004b3eb0 ?Create@DampenedAnimHolder@Anim@@SAPAVNodeLite@@XZ
NodeLite* DampenedAnimHolder::Create() { return new DampenedAnimHolder(s_class); }

// ORIGINAL BUG: the weight is not used, so the animation always counts in full.
// FUNCTION: 004b3f60 ?AddPose@DampenedAnimHolder@Anim@@UAEXPAVPoseTree@FasaAnim@@M@Z
void DampenedAnimHolder::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    poses->OpenNode(1.0f);

    poses->OpenNode(*m_strength);
    poses->AddPlayer(1.0f, m_player);
    poses->CloseNode();

    poses->OpenNode(1.0 - *m_strength);
    poses->AddPlayer(1.0f, m_stillPlayer);
    poses->CloseNode();

    poses->CloseNode();
}

// FUNCTION: 004b4000 ?RegisterClass@DampenedAnimHolder@Anim@@SAXXZ
void DampenedAnimHolder::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::DampenedAnimHolder", AnimHolder::s_class, kClassGroupAnimation, 3, 7, s_versions,
                                    Create);
}

// Loads an animation that is mixed with a still pose to weaken it from a file.
// FUNCTION: 004b4120 ?Load@DampenedAnimHolder@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DampenedAnimHolder::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimHolder::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_stillPosition);
}

// Saves an animation that is mixed with a still pose to weaken it to a file.
// FUNCTION: 004b4170 ?Save@DampenedAnimHolder@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DampenedAnimHolder::Save(IO::Stream* stream, ErrorList* errors)
{
    AnimHolder::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_stillPosition);
}

// Removes an animation that is mixed with a still pose to weaken it.
// FUNCTION: 004b41b0 ??1DampenedAnimHolder@Anim@@UAE@XZ
// FUNCTION: 004b4330 ??_GDampenedAnimHolder@Anim@@UAEPAXI@Z
DampenedAnimHolder::~DampenedAnimHolder() { delete m_stillPlayer; }

// Prepares an animation and the still pose that weakens it.
// FUNCTION: 004b41e0 ?Prepare@DampenedAnimHolder@Anim@@UAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void DampenedAnimHolder::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                                 FasaAnim::RedirectionEntries* partEntries)
{
    AnimHolder::Prepare(rigs, bodyEntries, partEntries);
    if (!m_stillPlayer)
        m_stillPlayer = new FasaAnim::AnimPlayer(m_animation.Get(), rigs, bodyEntries, partEntries);
    else
        m_stillPlayer->Bind(m_animation.Get(), rigs, bodyEntries, partEntries);
    m_stillPlayer->SetForward(m_isForward);
    m_strength = 0;
    m_stillPlayer->GoToStart(true);
    m_stillPlayer->SetPosition(m_stillPosition);
}
}
