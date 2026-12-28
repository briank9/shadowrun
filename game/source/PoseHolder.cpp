// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PoseHolder.cpp - the name is ours, the exe does not give the original one away.
// A single frame of an animation. The functions are at 0x004b4380-0x004b47b0.
#include "PoseHolder.h"
#include "ErrorList.h"
#include "MathHelpers.h"
#include "Stream.h"

namespace Anim
{
NodeLiteClassData* PoseHolder::s_class;

static const unsigned short s_versions[] = { 0, 7 };                   // 0x00f1e1f4

// FUNCTION: 004b4380 ?UnregisterClass@PoseHolder@Anim@@SAXXZ
void PoseHolder::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004b43e0 ?Advance@PoseHolder@Anim@@UAE_NM_N@Z
bool PoseHolder::Advance(float deltaTime, bool isLoop) { return true; }

// FUNCTION: 004b43f0 ?SetPosition@PoseHolder@Anim@@UAEXM_N@Z
void PoseHolder::SetPosition(float position, bool isStart) {}

// FUNCTION: 004b4400 ?Reset@PoseHolder@Anim@@UAEXXZ
void PoseHolder::Reset() {}

// Returns -1 as the length: a fixed pose has none.
// FUNCTION: 004b4410 ?GetLength@PoseHolder@Anim@@UAEMXZ
float PoseHolder::GetLength() { return -1.0f; }

// FUNCTION: 004b4460 ?Create@PoseHolder@Anim@@SAPAVNodeLite@@XZ
NodeLite* PoseHolder::Create() { return new PoseHolder(s_class); }

// Loads an animation and picks the frame that is shown as a still pose.
// FUNCTION: 004b4540 ?Prepare@PoseHolder@Anim@@UAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void PoseHolder::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                         FasaAnim::RedirectionEntries* partEntries)
{
    AnimHolder::Prepare(rigs, bodyEntries, partEntries);
    m_frame = Clamp(m_frame, 0, m_player->GetNumFrames() - 1);
    m_player->SetFrame(m_frame);
}

// Takes a loaded animation and picks the frame that is shown as a still pose.
// FUNCTION: 004b4590 ?PrepareLoaded@PoseHolder@Anim@@UAEXPAVCachableAnim@FasaAnim@@PAU?$SizedArray@URigPart@FasaAnim@@@4@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@2@Z
void PoseHolder::PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries)
{
    AnimHolder::PrepareLoaded(animation, rigs, bodyEntries, partEntries);
    m_frame = Clamp(m_frame, 0, m_player->GetNumFrames() - 1);
    m_player->SetFrame(m_frame);
}

// FUNCTION: 004b45f0 ?RegisterClass@PoseHolder@Anim@@SAXXZ
void PoseHolder::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::PoseHolder", AnimHolder::s_class, kClassGroupAnimation, 2, 8, s_versions, Create);
}

// Loads the holder of one still pose from a file.
// FUNCTION: 004b46f0 ?Load@PoseHolder@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void PoseHolder::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimHolder::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_frame);
        if (key.IsFromVersion(7))
            IO::Read(stream, m_unknown84);
    }
}

// Saves the holder of one still pose to a file.
// FUNCTION: 004b4760 ?Save@PoseHolder@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void PoseHolder::Save(IO::Stream* stream, ErrorList* errors)
{
    AnimHolder::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_frame);
        IO::Write(stream, m_unknown84);
    }
}
}
