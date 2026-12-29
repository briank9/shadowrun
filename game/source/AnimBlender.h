// Animations that are mixed by up to three values, for example by the direction and the speed of a movement: each animation has
// a place in the space of the values and counts the more the nearer it is.
#pragma once

#include "BlenderNodeBase.h"
#include "FixedArray.h"
#include "GameMath.h"

namespace sr { class WeaponAnimStateEngine; }

namespace Anim
{
class BlendSlot;

class AnimBlender : public BlenderNodeBase
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    AnimBlender(ClassData* classData);
    virtual ~AnimBlender();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void ReleaseClipsOf(FasaAnim::Rig* rig);
    virtual void Prepare(FasaAnim::RigParts* rigs, FasaAnim::RedirectionEntries* bodyEntries,
                         FasaAnim::RedirectionEntries* partEntries);
    virtual bool Advance(float deltaTime, bool isLoop);
    virtual float GetPosition();
    virtual void SetPosition(float position, bool isStart);
    virtual void AddPose(FasaAnim::PoseTree* poses, float weight);
    virtual void AddSecondPose(FasaAnim::PoseTree* poses, float weight);
    virtual float GetLength();
    virtual void Reset();
    virtual void Stop();
    virtual void PrepareLoaded(FasaAnim::CachableAnim* animation, FasaAnim::RigParts* rigs,
                               FasaAnim::RedirectionEntries* bodyEntries, FasaAnim::RedirectionEntries* partEntries);
    virtual void SetSpeed(float speed);
    // Works out how much each animation counts.
    virtual int Update(float deltaTime, float* mixedSpeed);
    virtual void SetFlag38(bool value);
    // The same as Advance; the animations stand still when isHeld is set.
    virtual bool AdvanceOrHold(float deltaTime, bool isLoop, bool isHeld);
    // Where the values come from. The pointers stay.
    virtual void SetInputs(const float* x, const float* y, const float* z);

    // The value of the animation that is nearest to the present place.
    float GetNearestValue();
    int GetNumSlots() const { return m_slots.GetSize(); }
    BlendSlot* GetSlot(int i) { return m_slots[i]; }

    static NodeLiteClassData* s_class;                                 // 0x012779e8

protected:
    friend class sr::WeaponAnimStateEngine;
    // Moves the present place towards the inputs.
    void UpdateInput(float deltaTime, Vec3* position);
    void AddToLimits(float x, float y, float z)
    {
        if (x < m_min.x) m_min.x = x;
        if (y < m_min.y) m_min.y = y;
        if (z < m_min.z) m_min.z = z;
        if (x > m_max.x) m_max.x = x;
        if (y > m_max.y) m_max.y = y;
        if (z > m_max.z) m_max.z = z;
    }

    FixedArray<BlendSlot*, 9> m_slots;                                 // +0x08
    bool                      m_unknown34;                             // +0x34  the one of the first animation
    const float*              m_inputX;                                // +0x38
    const float*              m_inputY;                                // +0x3c
    const float*              m_inputZ;                                // +0x40
    float                     m_centering;                             // +0x44  1: the middle counts and not the inputs
    Vec3                      m_position;                              // +0x48  the present place
    Vec3                      m_riseSpeed;                             // +0x54  how fast it follows the inputs
    Vec3                      m_fallSpeed;                             // +0x60
    Vec3                      m_min;                                   // +0x6c  of the places of the animations
    Vec3                      m_max;                                   // +0x78
    bool                      m_wasAdvanced;                           // +0x84  since the last AddPose
};

class AnimBlender1D : public AnimBlender
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004a9a40 ??0AnimBlender1D@Anim@@QAE@PAVClassData@@@Z
    AnimBlender1D(ClassData* classData) : AnimBlender(classData) {}
    // INLINE: 004a9a70 ??1AnimBlender1D@Anim@@UAE@XZ
    // INLINE: 004aa9b0 ??_GAnimBlender1D@Anim@@UAEPAXI@Z
    virtual ~AnimBlender1D() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 004a9a60 ?SetInputs@AnimBlender1D@Anim@@UAEXPBM00@Z
    virtual void SetInputs(const float* x, const float* y, const float* z) { m_inputX = x; }

    static NodeLiteClassData* s_class;                                 // 0x012779ec
};

class AnimBlender2D : public AnimBlender
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004a9a80 ??0AnimBlender2D@Anim@@QAE@PAVClassData@@@Z
    AnimBlender2D(ClassData* classData) : AnimBlender(classData) {}
    // INLINE: 004a9ac0 ??1AnimBlender2D@Anim@@UAE@XZ
    // INLINE: 004aaac0 ??_GAnimBlender2D@Anim@@UAEPAXI@Z
    virtual ~AnimBlender2D() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 004a9aa0 ?SetInputs@AnimBlender2D@Anim@@UAEXPBM00@Z
    virtual void SetInputs(const float* x, const float* y, const float* z)
    {
        m_inputX = x;
        m_inputY = y;
    }

    static NodeLiteClassData* s_class;                                 // 0x012779f0
};

class AnimBlender3D : public AnimBlender
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004a9ad0 ??0AnimBlender3D@Anim@@QAE@PAVClassData@@@Z
    AnimBlender3D(ClassData* classData) : AnimBlender(classData) {}
    // INLINE: 004a9b10 ??1AnimBlender3D@Anim@@UAE@XZ
    // INLINE: 004aadc0 ??_GAnimBlender3D@Anim@@UAEPAXI@Z
    virtual ~AnimBlender3D() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 004a9af0 ?SetInputs@AnimBlender3D@Anim@@UAEXPBM00@Z
    virtual void SetInputs(const float* x, const float* y, const float* z)
    {
        m_inputX = x;
        m_inputY = y;
        m_inputZ = z;
    }

    static NodeLiteClassData* s_class;                                 // 0x012779f4
};
}

// INLINE: 004a8dd0 ??0?$FixedArray@PAVBlendSlot@Anim@@$08@@QAE@XZ
// INLINE: 004a8df0 ??1?$FixedArray@PAVBlendSlot@Anim@@$08@@QAE@XZ
// INLINE: 004a8e00 ??A?$FixedArray@PAVBlendSlot@Anim@@$08@@QAEAAPAVBlendSlot@Anim@@H@Z
// INLINE: 004a8e10 ?SetSize@?$FixedArray@PAVBlendSlot@Anim@@$08@@QAEXI@Z
// INLINE: 004a8e20 ?GetSize@?$FixedArray@PAVBlendSlot@Anim@@$08@@QBEHXZ
// INSTANTIATE: template class FixedArray<Anim::BlendSlot*, 9>;
