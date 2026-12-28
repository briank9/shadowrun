// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ReloadComboHolder.cpp - the name is ours, the exe does not give the original one away.
// The animation of a reload that goes on in steps. The functions are at 0x008bf540-0x008c0050.
#include "ReloadComboHolder.h"
#include "ErrorList.h"
#include "MathHelpers.h"
#include "SrAbilities.h"
#include "SrBiped.h"

namespace sr
{
NodeLiteClassData* ReloadComboHolder::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5ba44

// FUNCTION: 008bf540 ?UnregisterClass@ReloadComboHolder@sr@@SAXXZ
void ReloadComboHolder::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Moves on without holding the animations; it never says that the end is reached.
// FUNCTION: 008bf570 ?Advance@ReloadComboHolder@sr@@UAE_NM_N@Z
bool ReloadComboHolder::Advance(float deltaTime, bool isLoop) { return AdvanceOrHold(deltaTime, isLoop, false); }

inline bool ReloadComboHolder::IsNextAsked(const Biped* biped) const
{
    if (m_isSeenInside)
        return biped->m_unknown830;
    return biped->m_unknown831;
}

inline void ReloadComboHolder::SetNextAsked(Biped* biped, bool isAsked) const
{
    if (m_isSeenInside)
        biped->m_unknown830 = isAsked;
    else
        biped->m_unknown831 = isAsked;
}

// FUNCTION: 008bf6b0 ??1ReloadComboHolder@sr@@UAE@XZ
// FUNCTION: 008bfa10 ??_GReloadComboHolder@sr@@UAEPAXI@Z
ReloadComboHolder::~ReloadComboHolder()
{
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->Release();
}

// Loads the animations of all parts and connects them with the skeletons.
// FUNCTION: 008bf730 ?Prepare@ReloadComboHolder@sr@@UAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void ReloadComboHolder::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                                FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->m_animation->Prepare(rigs, bodyEntries, partEntries);
}

// The position in the present part.
// FUNCTION: 008bf770 ?GetPosition@ReloadComboHolder@sr@@UAEMXZ
float ReloadComboHolder::GetPosition()
{
    if (m_current >= 0)
        return m_parts[m_current]->m_animation->GetPosition();
    return 0.0f;
}

// The length of the present part, of the first one before the start.
// FUNCTION: 008bf790 ?GetLength@ReloadComboHolder@sr@@UAEMXZ
float ReloadComboHolder::GetLength()
{
    int part = m_current;
    if (part < 0)
        part = 0;
    return m_parts[part]->m_animation->GetLength();
}

// Adds the poses of all parts that count.
// FUNCTION: 008bf7b0 ?AddPose@ReloadComboHolder@sr@@UAEXPAVPoseTree@FasaAnim@@M@Z
void ReloadComboHolder::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    poses->OpenNode(weight);
    for (int i = 0; i < m_parts.GetSize(); ++i)
    {
        ComboSlot* part = m_parts[i];
        Anim::BlenderNodeBase* animation = part->m_animation;
        float partWeight = part->m_weight;
        if (!IsNearZero(partWeight))
            animation->AddPose(poses, partWeight);
    }
    poses->CloseNode();
    m_wasAdvanced = false;
}

// Stops the animations of all parts, not only of the present one.
// FUNCTION: 008bf850 ?Stop@ReloadComboHolder@sr@@UAEXXZ
void ReloadComboHolder::Stop()
{
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->m_animation->Stop();
}

// Every part gets the same wanted time.
// FUNCTION: 008bf880 ?SetWantedTime@ReloadComboHolder@sr@@UAEXPBM@Z
void ReloadComboHolder::SetWantedTime(const float* time)
{
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->m_animation->SetWantedTime(time);
}

// Every part plays the same section of its animation.
// FUNCTION: 008bf8c0 ?SetPart@ReloadComboHolder@sr@@UAEXMM@Z
void ReloadComboHolder::SetPart(float start, float end)
{
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->m_animation->SetPart(start, end);
}

// Connects the animations of all parts with the skeletons after loading in the background.
// FUNCTION: 008bf900 ?PrepareLoaded@ReloadComboHolder@sr@@UAEXPAVCachableAnim@FasaAnim@@PAU?$SizedArray@URigPart@FasaAnim@@@4@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@2@Z
void ReloadComboHolder::PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                                      FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->m_animation->PrepareLoaded(animation, rigs, bodyEntries, partEntries);
}

// FUNCTION: 008bf950 ?Create@ReloadComboHolder@sr@@SAPAVNodeLite@@XZ
NodeLite* ReloadComboHolder::Create() { return new ReloadComboHolder(s_class); }

// FUNCTION: 008bfa40 ?Load@ReloadComboHolder@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ReloadComboHolder::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int numParts;
    BlenderNodeBase::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_startsAgain, sizeof(m_startsAgain));
    stream->ReadBytes(&m_skipsFirst, sizeof(m_skipsFirst));
    stream->ReadBytes(&numParts, sizeof(numParts));
    m_parts.SetSize(numParts);
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i] = (ComboSlot*)CreateNodeLite(stream, errors, ComboSlot::s_class);
}

// FUNCTION: 008bfaf0 ?Save@ReloadComboHolder@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ReloadComboHolder::Save(IO::Stream* stream, ErrorList* errors)
{
    BlenderNodeBase::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_startsAgain, sizeof(m_startsAgain));
    stream->WriteBytes(&m_skipsFirst, sizeof(m_skipsFirst));
    int numParts = m_parts.GetSize();
    stream->WriteBytes(&numParts, sizeof(numParts));
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->SaveWithLength(stream, errors);
}

// Goes on to the next part when the present one is done and another round shall follow, and mixes the two parts at the change.
// Only the holder of the view that is in use puts the round into the weapon.
// FUNCTION: 008bfb70 ?UpdateParts@ReloadComboHolder@sr@@AAEXM@Z
void ReloadComboHolder::UpdateParts(float)
{
    ComboSlot* part = m_parts[m_current];
    Anim::BlenderNodeBase* animation = part->m_animation;
    Biped* biped = m_biped.LookUp();
    float position = animation->GetPosition();
    if (position >= part->m_end)
    {
        if (!m_isStepDone)
        {
            if (m_isSeenInside == biped->IsSeenInside())
                biped->FinishReloadStep();
            m_isStepDone = true;
        }
        if (IsNextAsked(biped))
        {
            if (m_current == m_parts.GetSize() - 1 && !m_startsAgain)
                return;
            m_previous = m_current++;
            m_isStepDone = false;
            if (m_current == m_parts.GetSize())
                m_current = m_skipsFirst ? 1 : 0;
            part = m_parts[m_current];
            animation = part->m_animation;
            animation->SetPosition(part->m_start, false);
        }
    }

    float now = animation->GetPosition();
    if (m_previous >= 0 && m_previous < m_parts.GetSize())
    {
        if (IsNearZero(part->m_blendTime))
            part->m_weight = 1.0f;
        else
            part->m_weight = (now - part->m_start) / part->m_blendTime;
        float weight = part->m_weight;
        part->m_weight = weight < 0.0f ? 0.0f : (weight > 1.0f ? 1.0f : weight);
        m_parts[m_previous]->m_weight = 1.0f - part->m_weight;
        if (IsNearZero(part->m_weight - 1.0f))
            m_parts[m_previous]->m_animation->Reset();
    }
}

// Before the start it begins with the first part.
// FUNCTION: 008bfd70 ?SetPosition@ReloadComboHolder@sr@@UAEXM_N@Z
void ReloadComboHolder::SetPosition(float position, bool isStart)
{
    if (m_current == -1)
    {
        m_biped.Get();
        m_current = 0;
        m_parts[m_current]->m_weight = 1.0f;
    }
    m_parts[m_current]->m_animation->SetPosition(position, isStart);
}

// Back to before the first part: takes back the wish for another round and lets no part count any more.
// FUNCTION: 008bfdc0 ?Reset@ReloadComboHolder@sr@@UAEXXZ
void ReloadComboHolder::Reset()
{
    m_current = -1;
    m_previous = -1;
    m_isStepDone = false;
    SetNextAsked(m_biped.LookUp(), false);
    for (int i = 0; i < m_parts.GetSize(); ++i)
    {
        ComboSlot* part = m_parts[i];
        part->m_weight = 0.0f;
        part->m_animation->Reset();
    }
}

// FUNCTION: 008bfe60 ?RegisterClass@ReloadComboHolder@sr@@SAXXZ
void ReloadComboHolder::RegisterClass()
{
    s_class = new NodeLiteClassData(L"sr::ReloadComboHolder", BlenderNodeBase::s_class, kClassGroupShadowrun, 498, 1, s_versions, Create);
}

// Changes the weights of the parts while one follows the other, and moves those on that count. It never says that the end is reached.
// FUNCTION: 008bff60 ?AdvanceOrHold@ReloadComboHolder@sr@@UAE_NM_N0@Z
bool ReloadComboHolder::AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld)
{
    m_wasAdvanced = true;
    m_biped.LookUp();
    if (!isHeld)
    {
        if (m_current == -1)
        {
            m_current = 0;
            m_parts[0]->m_weight = 1.0f;
        }
        else
        {
            GetPosition();
            UpdateParts(deltaTime);
        }
        for (int i = 0; i < m_parts.GetSize(); ++i)
        {
            ComboSlot* part = m_parts[i];
            Anim::BlenderNodeBase* animation = part->m_animation;
            if (!IsNearZero(part->m_weight) || i == m_current)
                animation->Advance(deltaTime, false);
        }
    }
    return false;
}
}
