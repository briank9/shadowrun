// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MeleeComboHolder.cpp - the name is ours, the exe does not give the original one away.
// The animations of a chain of strikes in close combat, and the parts that they and the reload in steps are made of. The functions
// are at 0x008c0050-0x008c1260.
#include "MeleeComboHolder.h"
#include "ErrorList.h"
#include "MathHelpers.h"
#include "SrAbilities.h"
#include "SrBiped.h"
#include "SrWeapon.h"

namespace sr
{
NodeLiteClassData* ComboSlot::s_class;
NodeLiteClassData* MeleeComboHolder::s_class;

static const unsigned short s_slotVersions[] = { 0 };                  // 0x00f5bb00
static const unsigned short s_versions[] = { 0, 3 };                   // 0x00f5bb04

// FUNCTION: 008c0050 ?UnregisterClass@ComboSlot@sr@@SAXXZ
void ComboSlot::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008c00c0 ??1ComboSlot@sr@@UAE@XZ
// FUNCTION: 008c03d0 ??_GComboSlot@sr@@UAEPAXI@Z
ComboSlot::~ComboSlot() { m_animation->Release(); }

// FUNCTION: 008c0120 ?UnregisterClass@MeleeComboHolder@sr@@SAXXZ
void MeleeComboHolder::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Moves on without holding the animations; it never says that the end is reached.
// FUNCTION: 008c0150 ?Advance@MeleeComboHolder@sr@@UAE_NM_N@Z
bool MeleeComboHolder::Advance(float deltaTime, bool isLoop) { return AdvanceOrHold(deltaTime, isLoop, false); }

inline bool MeleeComboHolder::IsNextAsked(const Biped* biped) const
{
    switch (m_use)
    {
    case kUse1:
    case kUse3:
        return biped->m_isBodyStrikeAsked;
    case kUseOverlay:
        return biped->m_isOverlayStrikeAsked;
    }
    return false;
}

inline void MeleeComboHolder::SetNextAsked(Biped* biped, bool isAsked) const
{
    switch (m_use)
    {
    case kUse1:
    case kUse3:
        biped->m_isBodyStrikeAsked = isAsked;
        break;
    case kUseOverlay:
        biped->m_isOverlayStrikeAsked = isAsked;
        break;
    }
}

inline bool MeleeComboHolder::MayAskNext(const Biped* biped) const
{
    switch (m_use)
    {
    case kUse1:
    case kUse3:
        return biped->m_mayAskBodyStrike;
    case kUseOverlay:
        return biped->m_mayAskOverlayStrike;
    }
    return false;
}

inline void MeleeComboHolder::SetMayAskNext(Biped* biped, bool mayAsk) const
{
    switch (m_use)
    {
    case kUse1:
    case kUse3:
        biped->m_mayAskBodyStrike = mayAsk;
        break;
    case kUseOverlay:
        biped->m_mayAskOverlayStrike = mayAsk;
        break;
    }
}

inline void MeleeComboHolder::SetStrikeOf(Biped* biped, int strike) const
{
    switch (m_use)
    {
    case kUse1:
    case kUse3:
        biped->m_bodyStrike = strike;
        break;
    case kUseOverlay:
        biped->m_overlayStrike = strike;
        break;
    }
}

// FUNCTION: 008c0310 ?Create@ComboSlot@sr@@SAPAVNodeLite@@XZ
NodeLite* ComboSlot::Create() { return new ComboSlot(s_class); }

// FUNCTION: 008c0460 ??1MeleeComboHolder@sr@@UAE@XZ
// FUNCTION: 008c0970 ??_GMeleeComboHolder@sr@@UAEPAXI@Z
MeleeComboHolder::~MeleeComboHolder()
{
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->Release();
}

// Loads the animations of all strikes and connects them with the skeletons.
// FUNCTION: 008c04e0 ?Prepare@MeleeComboHolder@sr@@UAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void MeleeComboHolder::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                                FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->m_animation->Prepare(rigs, bodyEntries, partEntries);
}

// Whether the present strike is past the point where the next one can follow.
// FUNCTION: 008c0520 ?IsPastStrikeEnd@MeleeComboHolder@sr@@QBE_NXZ
bool MeleeComboHolder::IsPastStrikeEnd() const
{
    if (m_current >= 0)
    {
        ComboSlot* part = m_parts[m_current];
        float position = part->m_animation->GetPosition();
        if (part->m_end <= position)
            return true;
    }
    return false;
}

// The strike after the present one; after the last one the first or the second.
// FUNCTION: 008c0550 ?GetNextStrike@MeleeComboHolder@sr@@QBEHXZ
int MeleeComboHolder::GetNextStrike() const
{
    int next = m_current + 1;
    if (next < m_parts.GetSize())
        return next;
    return m_skipsFirst != 0;
}

// The position in the present part.
// FUNCTION: 008c0570 ?GetPosition@MeleeComboHolder@sr@@UAEMXZ
float MeleeComboHolder::GetPosition()
{
    if (m_current >= 0)
        return m_parts[m_current]->m_animation->GetPosition();
    return 0.0f;
}

// The length of the present part, of the first one before the start.
// FUNCTION: 008c0590 ?GetLength@MeleeComboHolder@sr@@UAEMXZ
float MeleeComboHolder::GetLength()
{
    int part = m_current;
    if (part < 0)
        part = 0;
    return m_parts[part]->m_animation->GetLength();
}

// Adds the poses of all parts that count.
// FUNCTION: 008c05b0 ?AddPose@MeleeComboHolder@sr@@UAEXPAVPoseTree@FasaAnim@@M@Z
void MeleeComboHolder::AddPose(FasaAnim::PoseTree* poses, float weight)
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

// Stops the animations of all strikes, not only of the present one.
// FUNCTION: 008c0650 ?Stop@MeleeComboHolder@sr@@UAEXXZ
void MeleeComboHolder::Stop()
{
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->m_animation->Stop();
}

// Connects the animations of all strikes with the skeletons after loading in the background.
// FUNCTION: 008c0680 ?PrepareLoaded@MeleeComboHolder@sr@@UAEXPAVCachableAnim@FasaAnim@@PAU?$SizedArray@URigPart@FasaAnim@@@4@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@2@Z
void MeleeComboHolder::PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                                      FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i]->m_animation->PrepareLoaded(animation, rigs, bodyEntries, partEntries);
}

// FUNCTION: 008c06d0 ?RegisterClass@ComboSlot@sr@@SAXXZ
void ComboSlot::RegisterClass()
{
    s_class = new NodeLiteClassData(L"sr::ComboSlot", NodeLite::s_class, kClassGroupShadowrun, 393, 0, s_slotVersions, Create);
}

// FUNCTION: 008c07d0 ?Load@ComboSlot@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ComboSlot::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    NodeLite::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_blendTime, sizeof(m_blendTime))->ReadBytes(&m_start, sizeof(m_start))->ReadBytes(&m_end, sizeof(m_end));
        m_animation = (Anim::BlenderNodeBase*)CreateNodeLite(stream, errors, Anim::BlenderNodeBase::s_class);
    }
}

// FUNCTION: 008c0850 ?Save@ComboSlot@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ComboSlot::Save(IO::Stream* stream, ErrorList* errors)
{
    NodeLite::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_blendTime, sizeof(m_blendTime))->WriteBytes(&m_start, sizeof(m_start))->WriteBytes(&m_end, sizeof(m_end));
        m_animation->SaveWithLength(stream, errors);
    }
}

// FUNCTION: 008c08b0 ?Create@MeleeComboHolder@sr@@SAPAVNodeLite@@XZ
NodeLite* MeleeComboHolder::Create() { return new MeleeComboHolder(s_class); }

// FUNCTION: 008c09a0 ?Load@MeleeComboHolder@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void MeleeComboHolder::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int numParts;
    BlenderNodeBase::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_startsAgain, sizeof(m_startsAgain));
    if (key.IsFromVersion(3))
        stream->ReadBytes(&m_skipsFirst, sizeof(m_skipsFirst));
    stream->ReadBytes(&numParts, sizeof(numParts));
    m_parts.SetSize(numParts);
    for (int i = 0; i < m_parts.GetSize(); ++i)
        m_parts[i] = (ComboSlot*)CreateNodeLite(stream, errors, ComboSlot::s_class);
}

// FUNCTION: 008c0a50 ?Save@MeleeComboHolder@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void MeleeComboHolder::Save(IO::Stream* stream, ErrorList* errors)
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

// Tells the weapon in the hand which strike it is. Of the two views only the one that is in use does so.
// FUNCTION: 008c0ad0 ?TellWeapon@MeleeComboHolder@sr@@AAEXPAVBiped@2@@Z
void MeleeComboHolder::TellWeapon(Biped* biped)
{
    if (!biped->IsSeenInside())
    {
        if (m_isSeenInside)
            return;
    }
    else if (!m_isSeenInside)
        return;
    const ObjectHandle<Weapon>* inHand = biped->GetWeaponInHand();
    if (inHand)
    {
        Weapon* weapon = inHand->Get();
        if (weapon)
            weapon->StartStrike(m_current);
    }
}

// Goes on to the next strike when the present one is done and the next is asked for, and mixes the two at the change.
// FUNCTION: 008c0b20 ?UpdateParts@MeleeComboHolder@sr@@AAEXM@Z
void MeleeComboHolder::UpdateParts(float)
{
    ComboSlot* part = m_parts[m_current];
    Anim::BlenderNodeBase* animation = part->m_animation;
    Biped* biped = m_biped.LookUp();
    float position = animation->GetPosition();
    if (position >= part->m_end)
    {
        SetMayAskNext(biped, false);
        if (IsNextAsked(biped))
        {
            SetMayAskNext(biped, true);
            SetNextAsked(biped, false);
            if (m_current == m_parts.GetSize() - 1 && !m_startsAgain)
                return;
            m_previous = m_current;
            m_current = GetNextStrike();
            TellWeapon(biped);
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

// Before the start it begins with the first strike.
// FUNCTION: 008c0da0 ?SetPosition@MeleeComboHolder@sr@@UAEXM_N@Z
void MeleeComboHolder::SetPosition(float position, bool isStart)
{
    if (m_current == -1)
    {
        Biped* biped = m_biped.Get();
        SetMayAskNext(biped, true);
        m_current = 0;
        TellWeapon(biped);
        m_parts[0]->m_weight = 1.0f;
    }
    m_parts[m_current]->m_animation->SetPosition(position, isStart);
}

// Back to before the first strike: takes back a strike that was asked for and lets no part count any more.
// FUNCTION: 008c0e20 ?Reset@MeleeComboHolder@sr@@UAEXXZ
void MeleeComboHolder::Reset()
{
    m_current = -1;
    m_previous = -1;
    SetNextAsked(m_biped.LookUp(), false);
    for (int i = 0; i < m_parts.GetSize(); ++i)
    {
        ComboSlot* part = m_parts[i];
        part->m_weight = 0.0f;
        part->m_animation->Reset();
    }
}

// FUNCTION: 008c0ec0 ?RegisterClass@MeleeComboHolder@sr@@SAXXZ
void MeleeComboHolder::RegisterClass()
{
    s_class = new NodeLiteClassData(L"sr::MeleeComboHolder", BlenderNodeBase::s_class, kClassGroupShadowrun, 395, 3, s_versions, Create);
}

// Goes to the given strike at once, without mixing.
// FUNCTION: 008c0fc0 ?StartStrike@MeleeComboHolder@sr@@QAEXH@Z
void MeleeComboHolder::StartStrike(int strike)
{
    Biped* biped = m_biped.LookUp();
    SetMayAskNext(biped, true);
    if (m_current >= 0)
        m_parts[m_current]->m_weight = 0.0f;
    m_current = strike;
    if (m_current >= m_parts.GetSize())
        m_current = GetNextStrike();
    m_parts[m_current]->m_weight = 1.0f;
    TellWeapon(biped);
}

// Changes the weights of the strikes while one follows the other, moves those on that count, and tells the character which one is on.
// It never says that the end is reached.
// FUNCTION: 008c10c0 ?AdvanceOrHold@MeleeComboHolder@sr@@UAE_NM_N0@Z
bool MeleeComboHolder::AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld)
{
    m_wasAdvanced = true;
    Biped* biped = m_biped.LookUp();
    if (!isHeld)
    {
        if (m_current == -1)
        {
            SetMayAskNext(biped, true);
            m_current = 0;
            m_parts[m_current]->m_weight = 1.0f;
            TellWeapon(biped);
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
    if (m_current != -1)
        SetStrikeOf(biped, m_current);
    else
        SetStrikeOf(biped, 0);
    return false;
}
}
