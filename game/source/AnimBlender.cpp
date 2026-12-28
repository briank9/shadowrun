// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AnimBlender.cpp - the name is ours, the exe does not give the original one away.
// Animations that are mixed by up to three values. The functions are at 0x004a8c00-0x004ab400.
#include "AnimBlender.h"
#include "AnimHolder.h"
#include "BlendSlot.h"
#include "ErrorList.h"
#include "PoseHolder.h"
#include "Stream.h"
#include "MathHelpers.h"

namespace Anim
{
NodeLiteClassData* BlendSlot::s_class;
NodeLiteClassData* BlendBaseSlot::s_class;
NodeLiteClassData* AnimBlender::s_class;
NodeLiteClassData* AnimBlender1D::s_class;
NodeLiteClassData* AnimBlender2D::s_class;
NodeLiteClassData* AnimBlender3D::s_class;

static const unsigned short s_slotVersions[] = { 0, 1 };               // 0x00f1d6dc
static const unsigned short s_baseSlotVersions[] = { 0 };              // 0x00f1d6e0
static const unsigned short s_versions[] = { 0, 2 };                   // 0x00f1d6e4
static const unsigned short s_versions1D[] = { 0 };                    // 0x00f1d6e8
static const unsigned short s_versions2D[] = { 0, 3 };                 // 0x00f1d6ec
static const unsigned short s_versions3D[] = { 0 };                    // 0x00f1d6f0

// FUNCTION: 004a8c00 ?UnregisterClass@BlendSlot@Anim@@SAXXZ
void BlendSlot::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004a8c30 ?UnregisterClass@BlendBaseSlot@Anim@@SAXXZ
void BlendBaseSlot::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the base part of a slot for a mixed animation.
// FUNCTION: 004a8c60 ??0BlendBaseSlot@Anim@@QAE@PAVClassData@@@Z
BlendBaseSlot::BlendBaseSlot(ClassData* classData) : NodeLite(classData), m_animation(0) {}

// Destructor of a slot of an animation mix: tells the animation in it that it is given up.
// FUNCTION: 004a8c80 ??1BlendBaseSlot@Anim@@UAE@XZ
// FUNCTION: 004a9130 ??_GBlendBaseSlot@Anim@@UAEPAXI@Z
BlendBaseSlot::~BlendBaseSlot()
{
    if (m_animation)
        m_animation->Release();
}

// FUNCTION: 004a8cf0 ?UnregisterClass@AnimBlender@Anim@@SAXXZ
void AnimBlender::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes both arguments on to virtual function 33 of the object, with zero as the third one.
// FUNCTION: 004a8d20 ?Advance@AnimBlender@Anim@@UAE_NM_N@Z
bool AnimBlender::Advance(float deltaTime, bool isLoop) { return AdvanceOrHold(deltaTime, isLoop, false); }

// FUNCTION: 004a8d40 ?UnregisterClass@AnimBlender1D@Anim@@SAXXZ
void AnimBlender1D::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004a8d70 ?UnregisterClass@AnimBlender2D@Anim@@SAXXZ
void AnimBlender2D::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 004a8da0 ?UnregisterClass@AnimBlender3D@Anim@@SAXXZ
void AnimBlender3D::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Sets up a blender that mixes several animations with its start values.
// FUNCTION: 004a9160 ??0AnimBlender@Anim@@QAE@PAVClassData@@@Z
AnimBlender::AnimBlender(ClassData* classData) : BlenderNodeBase(classData)
{
    m_inputX = 0;
    m_inputY = 0;
    m_inputZ = 0;
    m_unknown34 = false;
    m_centering = 0.0f;
    m_min = Vec3::NullVector();
    m_max = Vec3::NullVector();
    m_position = Vec3::NullVector();
    m_riseSpeed = Vec3::NullVector();
    m_fallSpeed = Vec3::NullVector();
}

// FUNCTION: 004a9350 ?SetInputs@AnimBlender@Anim@@UAEXPBM00@Z
void AnimBlender::SetInputs(const float* x, const float* y, const float* z) {}

// Removes a blender that mixes several animations.
// FUNCTION: 004a9360 ??1AnimBlender@Anim@@UAE@XZ
// FUNCTION: 004a9e90 ??_GAnimBlender@Anim@@UAEPAXI@Z
AnimBlender::~AnimBlender()
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->Release();
}

// Lets go of all clips in a blender that belong to a given model, for example a weapon.
// FUNCTION: 004a93e0 ?ReleaseClipsOf@AnimBlender@Anim@@UAEXPAVRig@FasaAnim@@@Z
void AnimBlender::ReleaseClipsOf(FasaAnim::Rig* rig)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->ReleaseClipsOf(rig);
}

// Prepares all animations of a blender for a skeleton.
// FUNCTION: 004a9420 ?Prepare@AnimBlender@Anim@@UAEXPAU?$SizedArray@URigPart@FasaAnim@@@FasaAnim@@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@1@Z
void AnimBlender::Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                          FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->Prepare(rigs, bodyEntries, partEntries);
}

// Only the strongest animation moves on by itself; the others follow it.
// FUNCTION: 004a9460 ?AdvanceOrHold@AnimBlender@Anim@@UAE_NM_N0@Z
bool AnimBlender::AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld)
{
    m_wasAdvanced = true;
    bool isAtEnd = false;
    int strongest = Update(deltaTime, 0);
    if (!isHeld)
    {
        float position = 0.0f;
        if (strongest >= 0)
        {
            BlenderNodeBase* animation = m_slots[strongest]->GetAnimation();
            if (animation->GetClass() != PoseHolder::s_class)
            {
                bool result = animation->Advance(deltaTime, isLoop);
                position = animation->GetPosition();
                if (position > 1.0f)
                {
                    if (isLoop)
                        position = fmodf(position, 1.0f);
                    else
                        position = 1.0f;
                }
                isAtEnd = result;
            }
        }
        for (int i = 0; i < m_slots.GetSize(); i++)
        {
            if (strongest != i)
            {
                BlenderNodeBase* animation = m_slots[i]->GetAnimation();
                if (animation->GetClass() != PoseHolder::s_class)
                    animation->SetPosition(position, true);
            }
        }
    }
    return isAtEnd;
}

// Returns the position of the strongest animation of a blender.
// FUNCTION: 004a9580 ?GetPosition@AnimBlender@Anim@@UAEMXZ
float AnimBlender::GetPosition()
{
    if (m_slots.GetSize() == 0)
        return 0.0f;
    return m_slots[0]->GetAnimation()->GetPosition();
}

// Moves all animations of a blender to a given position.
// FUNCTION: 004a95a0 ?SetPosition@AnimBlender@Anim@@UAEXM_N@Z
void AnimBlender::SetPosition(float position, bool isStart)
{
    Update(isStart ? 0.033f : -1.0f, 0);
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->SetPosition(position, isStart);
}

// The average of the single animations in it.
// FUNCTION: 004a9610 ?GetLength@AnimBlender@Anim@@UAEMXZ
float AnimBlender::GetLength()
{
    float sum = 0.0f;
    int count = 0;
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        BlenderNodeBase* animation = m_slots[i]->GetAnimation();
        if (animation->IsA(AnimHolder::s_class))
        {
            count++;
            sum += animation->GetLength();
        }
    }
    if (count == 0)
        return 0.0f;
    return sum / count;
}

// Adds the animations of a blender, each with its weight, to the pose of the character.
// FUNCTION: 004a96a0 ?AddPose@AnimBlender@Anim@@UAEXPAVPoseTree@FasaAnim@@M@Z
void AnimBlender::AddPose(FasaAnim::PoseTree* poses, float weight)
{
    poses->OpenNode(weight);
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        BlendSlot* slot = m_slots[i];
        float slotWeight = slot->m_weight;
        if (!IsAlmostZero(slotWeight))
            slot->GetAnimation()->AddPose(poses, slotWeight);
    }
    poses->CloseNode();
    m_wasAdvanced = false;
}

// Adds the second pose of the animations of a blender, each with its weight.
// FUNCTION: 004a9740 ?AddSecondPose@AnimBlender@Anim@@UAEXPAVPoseTree@FasaAnim@@M@Z
void AnimBlender::AddSecondPose(FasaAnim::PoseTree* poses, float weight)
{
    poses->BeginChannel(weight);
    for (int i = 0; i < m_slots.GetSize(); i++)
    {
        BlendSlot* slot = m_slots[i];
        float slotWeight = slot->m_weight;
        if (!IsAlmostZero(slotWeight))
            slot->GetAnimation()->AddPose(poses, slotWeight);
    }
    poses->EndChannel();
    m_wasAdvanced = false;
}

// Puts all animations of a blender back to their start.
// FUNCTION: 004a97e0 ?Reset@AnimBlender@Anim@@UAEXXZ
void AnimBlender::Reset()
{
    m_centering = 0.0f;
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->Reset();
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (m_inputX)
        x = *m_inputX;
    if (m_inputY)
        y = *m_inputY;
    if (m_inputZ)
        z = *m_inputZ;
    x = Clamp(x, m_min.x, m_max.x);
    y = Clamp(y, m_min.y, m_max.y);
    z = Clamp(z, m_min.z, m_max.z);
    m_position.x = x;
    m_position.y = y;
    m_position.z = z;
}

// Stops the movement of the input values of a blender and all its animations.
// FUNCTION: 004a98e0 ?Stop@AnimBlender@Anim@@UAEXXZ
void AnimBlender::Stop()
{
    m_position = Vec3::NullVector();
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->Stop();
}

// Passes the call with its four arguments to the same virtual function (23) of all animations of the set.
// FUNCTION: 004a9970 ?PrepareLoaded@AnimBlender@Anim@@UAEXPAVCachableAnim@FasaAnim@@PAU?$SizedArray@URigPart@FasaAnim@@@4@PAU?$SizedArray@URedirectionEntry@FasaAnim@@@4@2@Z
void AnimBlender::PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                                FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->PrepareLoaded(animation, rigs, bodyEntries, partEntries);
}

// Sets the speed of all animations in the blender.
// FUNCTION: 004a99c0 ?SetSpeed@AnimBlender@Anim@@UAEXM@Z
void AnimBlender::SetSpeed(float speed)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->SetSpeed(speed);
}

// Passes a flag on to all animations of a blender.
// FUNCTION: 004a9a00 ?SetFlag38@AnimBlender@Anim@@UAEX_N@Z
void AnimBlender::SetFlag38(bool value)
{
    for (int i = 0; i < m_slots.GetSize(); i++)
        m_slots[i]->GetAnimation()->SetFlag38(value);
}

// FUNCTION: 004a9b50 ?Create@BlendSlot@Anim@@SAPAVNodeLite@@XZ
NodeLite* BlendSlot::Create() { return new BlendSlot(s_class); }

// FUNCTION: 004a9c30 ?RegisterClass@BlendBaseSlot@Anim@@SAXXZ
void BlendBaseSlot::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::BlendBaseSlot", NodeLite::s_class, kClassGroupAnimation, 54, 0, s_baseSlotVersions,
                                    0);
}

// Loads the common part of an entry of an animation blender from a file.
// FUNCTION: 004a9d30 ?Load@BlendBaseSlot@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BlendBaseSlot::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    bool hasAnimation;
    NodeLite::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        hasAnimation = false;
        IO::Read(stream, hasAnimation);
        if (hasAnimation)
            m_animation = (BlenderNodeBase*)CreateNodeLite(stream, errors, BlenderNodeBase::s_class);
    }
}

// Saves the common part of an entry of an animation blender to a file.
// FUNCTION: 004a9da0 ?Save@BlendBaseSlot@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BlendBaseSlot::Save(IO::Stream* stream, ErrorList* errors)
{
    NodeLite::Save(stream, errors);
    if (!errors->HasErrors())
    {
        BlenderNodeBase* animation = m_animation;
        if (animation)
        {
            IO::Write(stream, true);
            animation->SaveWithLength(stream, errors);
        }
        else
        {
            IO::Write(stream, false);
        }
    }
}

// Creates an animation mix with weights (0x88 bytes).
// FUNCTION: 004a9e00 ?Create@AnimBlender@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimBlender::Create() { return new AnimBlender(s_class); }

// Loads a blender that mixes several animations from a file.
// FUNCTION: 004a9ec0 ?Load@AnimBlender@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimBlender::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    unsigned numSlots;
    BlenderNodeBase::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_riseSpeed);
        if (key.IsFromVersion(2))
            IO::Read(stream, m_fallSpeed);
        else
            m_fallSpeed = m_riseSpeed;
        IO::Read(stream, numSlots);
        m_slots.SetSize(numSlots);
        for (int i = 0; i < m_slots.GetSize(); i++)
        {
            BlendSlot* slot = (BlendSlot*)CreateNodeLite(stream, errors, BlendSlot::s_class);
            float x = slot->m_position.x;
            float y = slot->m_position.y;
            float z = slot->m_position.z;
            m_slots[i] = slot;
            AddToLimits(x, y, z);
            BlenderNodeBase* animation = slot->GetAnimation();
            if (animation)
            {
                if (animation->IsA(AnimHolder::s_class))
                {
                    if (i == 0)
                        m_unknown34 = ((AnimHolder*)animation)->GetUnknown14();
                }
                else if (animation->IsA(AnimBlender::s_class))
                {
                    if (i == 0)
                        m_unknown34 = ((AnimBlender*)animation)->m_unknown34;
                    ((AnimBlender*)animation)->m_unknown34 = false;
                }
            }
        }
    }
}

// Saves a blender that mixes several animations to a file.
// FUNCTION: 004aa070 ?Save@AnimBlender@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimBlender::Save(IO::Stream* stream, ErrorList* errors)
{
    BlenderNodeBase::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_riseSpeed);
        IO::Write(stream, m_fallSpeed);
        IO::Write(stream, m_slots.GetSize());
        for (int i = 0; i < m_slots.GetSize(); i++)
            m_slots[i]->SaveWithLength(stream, errors);
    }
}

// With a negative time it jumps to the inputs.
// y and z go on as if the time was positive, but they are already there.
// FUNCTION: 004aa0f0 ?UpdateInput@AnimBlender@Anim@@IAEXMPAUVec3@@@Z
void AnimBlender::UpdateInput(float deltaTime, Vec3* position)
{
    if (m_inputX)
        position->x = *m_inputX;
    if (m_inputY)
        position->y = *m_inputY;
    if (m_inputZ)
        position->z = *m_inputZ;
    position->x = Clamp(position->x, m_min.x, m_max.x);
    position->y = Clamp(position->y, m_min.y, m_max.y);
    position->z = Clamp(position->z, m_min.z, m_max.z);
    if (deltaTime < 0)
    {
        m_position.x = position->x;
        m_position.y = position->y;
        m_position.z = position->z;
    }
    else
    {
        if (m_position.x < position->x)
        {
            m_position.x = m_riseSpeed.x * deltaTime + m_position.x;
            m_position.x = Min(m_position.x, position->x);
        }
        else if (m_position.x > position->x)
        {
            m_position.x = m_position.x - m_fallSpeed.x * deltaTime;
            m_position.x = Max(m_position.x, position->x);
        }
    }
    if (m_position.y < position->y)
    {
        m_position.y = m_riseSpeed.y * deltaTime + m_position.y;
        m_position.y = Min(m_position.y, position->y);
    }
    else if (m_position.y > position->y)
    {
        m_position.y = m_position.y - m_fallSpeed.y * deltaTime;
        m_position.y = Max(m_position.y, position->y);
    }
    if (m_position.z < position->z)
    {
        m_position.z = m_riseSpeed.z * deltaTime + m_position.z;
        m_position.z = Min(m_position.z, position->z);
    }
    else if (m_position.z > position->z)
    {
        m_position.z = m_position.z - m_fallSpeed.z * deltaTime;
        m_position.z = Max(m_position.z, position->z);
    }
    position->x = (1.0 - m_centering) * m_position.x + m_centering * 0.0;
    position->y = (1.0 - m_centering) * m_position.y + m_centering * 0.0;
    position->z = (1.0 - m_centering) * m_position.z + m_centering * 0.0;
}

// Afterwards all weights together are 1.
// FUNCTION: 004aa420 ?Update@AnimBlender@Anim@@UAEHMPAM@Z
int AnimBlender::Update(float deltaTime, float* mixedSpeed)
{
    Vec3 position;
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = 0.0f;
    UpdateInput(deltaTime, &position);
    int strongest = -1;
    float sum = 0.0f;
    float highestWeight = 0.0f;
    for (int i = 0; i < m_slots.GetSize(); ++i)
    {
        BlendSlot* slot = m_slots[i];
        float dx = fabsf(position.x - slot->m_position.x);
        float dy = fabsf(position.y - slot->m_position.y);
        float dz = fabsf(position.z - slot->m_position.z);
        float weight;
        if (!IsAlmostZero(dx * dx + dy * dy + dz * dz))
        {
            float radius = slot->m_radius;
            float x = 1.0 - dx / radius;
            float y = 1.0 - dy / radius;
            float z = 1.0 - dz / radius;
            x = Clamp(x, 0.0f, 1.0f);
            y = Clamp(y, 0.0f, 1.0f);
            z = Clamp(z, 0.0f, 1.0f);
            weight = y * x * z;
        }
        else
        {
            weight = 1.0f;
        }
        sum = weight + sum;
        slot->m_weight = weight;
        if (weight > highestWeight)
        {
            highestWeight = weight;
            strongest = i;
        }
    }
    if (!(AbsoluteValue(sum - g_zero) <= g_epsilon))
    {
        for (int i = 0; i < m_slots.GetSize(); ++i)
            m_slots[i]->m_weight = m_slots[i]->m_weight / sum;
    }
    return strongest;
}

// FUNCTION: 004aa6b0 ?GetNearestValue@AnimBlender@Anim@@QAEMXZ
float AnimBlender::GetNearestValue()
{
    float highestWeight = 0.0f;
    int nearest = -1;
    for (int i = 0; i < m_slots.GetSize(); ++i)
    {
        BlendSlot* slot = m_slots[i];
        slot->UpdateWeight(m_position);
        if (slot->m_weight > highestWeight)
        {
            highestWeight = slot->m_weight;
            nearest = i;
        }
    }
    if (nearest >= 0)
        return m_slots[nearest]->m_value;
    return 0.0f;
}

// Creates a blender that mixes animations by one value.
// FUNCTION: 004aa910 ?Create@AnimBlender1D@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimBlender1D::Create() { return new AnimBlender1D(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 004aa9e0 ?Load@AnimBlender1D@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimBlender1D::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimBlender::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 004aaa10 ?Save@AnimBlender1D@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimBlender1D::Save(IO::Stream* stream, ErrorList* errors) { AnimBlender::Save(stream, errors); }

// Creates a blender that mixes animations by two values.
// FUNCTION: 004aaa20 ?Create@AnimBlender2D@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimBlender2D::Create() { return new AnimBlender2D(s_class); }

// Loads a blender that mixes animations by two values from a file.
// FUNCTION: 004aaaf0 ?Load@AnimBlender2D@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimBlender2D::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimBlender::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (!key.IsFromVersion(3))
        {
            // The places of old files have no distances of their own.
            m_min = Vec3::NullVector();
            m_max = Vec3::NullVector();
            for (int i = 0; i < m_slots.GetSize(); ++i)
            {
                BlendSlot* slot = m_slots[i];
                slot->m_position.x = Clamp(slot->m_position.x, -1.0f, 1.0f);
                slot->m_position.y = Clamp(slot->m_position.y, -1.0f, 1.0f);
                slot->m_radius = 1.0f;
                slot->m_radiusSquared = 1.0f;
                Vec3 place = slot->m_position;
                AddToLimits(place.x, place.y, place.z);
            }
        }
    }
}

// FUNCTION: 004aad10 ?Save@AnimBlender2D@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimBlender2D::Save(IO::Stream* stream, ErrorList* errors) { AnimBlender::Save(stream, errors); }

// Creates a blender that mixes animations by three values.
// FUNCTION: 004aad20 ?Create@AnimBlender3D@Anim@@SAPAVNodeLite@@XZ
NodeLite* AnimBlender3D::Create() { return new AnimBlender3D(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 004aadf0 ?Load@AnimBlender3D@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AnimBlender3D::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AnimBlender::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 004aae20 ?Save@AnimBlender3D@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AnimBlender3D::Save(IO::Stream* stream, ErrorList* errors) { AnimBlender::Save(stream, errors); }

// FUNCTION: 004aae30 ?RegisterClass@BlendSlot@Anim@@SAXXZ
void BlendSlot::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::BlendSlot", BlendBaseSlot::s_class, kClassGroupAnimation, 20, 1, s_slotVersions,
                                    Create);
}

// Loads an entry of an animation blender from a file.
// FUNCTION: 004aaf30 ?Load@BlendSlot@Anim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BlendSlot::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    BlendBaseSlot::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(IO::Read(stream, m_position), m_radius);
        IO::Read(stream, m_value);
        m_radiusSquared = m_radius * m_radius;
    }
}

// Saves an entry of an animation blender to a file.
// FUNCTION: 004aafb0 ?Save@BlendSlot@Anim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BlendSlot::Save(IO::Stream* stream, ErrorList* errors)
{
    BlendBaseSlot::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(IO::Write(IO::Write(stream, m_position), m_radius), m_value);
    }
}

// FUNCTION: 004ab000 ?RegisterClass@AnimBlender@Anim@@SAXXZ
void AnimBlender::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimBlender", BlenderNodeBase::s_class, kClassGroupAnimation, 22, 2, s_versions,
                                    Create);
}

// FUNCTION: 004ab100 ?RegisterClass@AnimBlender1D@Anim@@SAXXZ
void AnimBlender1D::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimBlender1D", AnimBlender::s_class, kClassGroupAnimation, 24, 2, s_versions1D,
                                    Create);
}

// FUNCTION: 004ab200 ?RegisterClass@AnimBlender2D@Anim@@SAXXZ
void AnimBlender2D::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimBlender2D", AnimBlender::s_class, kClassGroupAnimation, 26, 3, s_versions2D,
                                    Create);
}

// FUNCTION: 004ab300 ?RegisterClass@AnimBlender3D@Anim@@SAXXZ
void AnimBlender3D::RegisterClass()
{
    s_class = new NodeLiteClassData(L"Anim::AnimBlender3D", AnimBlender::s_class, kClassGroupAnimation, 28, 2, s_versions3D,
                                    Create);
}
}
