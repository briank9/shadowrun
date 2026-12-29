// The camera of a player: it draws the world in several passes and looks after the brightness and the colors of the picture. The names of
// the camera and of its functions Load to RegisterClass come from the exe, the others are ours.
#pragma once

#include "ElementalCamera.h"
#include "ElementalTonemap.h"
#include "EffectLockGuard.h"
#include "Thread.h"
#include "TidyObjectList.h"

namespace sr
{
// Something that changes the colors for a while. Only what the camera uses; which class of the exe it is is not known.
class TonemapEffect
{
public:
    unsigned GetHandle() const { return m_handle; }
    // In seconds, 1 when there is none.
    // INLINE: 0072a120 ?GetDuration@TonemapEffect@sr@@QBEMXZ
    float GetDuration() const { return m_duration > g_epsilon ? m_duration : 1.0f; }
    // From 0 to 1.
    // INLINE: 0072a250 ?GetProgress@TonemapEffect@sr@@QBEMXZ
    float GetProgress() const { return m_time / GetDuration(); }
    // INLINE: 0072a110 ?GetEvent@TonemapEffect@sr@@QBEABV?$ObjectHandle@VTonemapEvent@Elemental@@@@XZ
    const ObjectHandle<Elemental::TonemapEvent>& GetEvent() const { return m_event; }

private:
    void*    m_vtable;                                                 // +0x00
    unsigned m_handle;                                                 // +0x04
    int      m_unknown08[0x1b];                                        // +0x08
    float    m_duration;                                               // +0x74
    float    m_time;                                                   // +0x78
    int      m_unknown7C[0x1a];                                        // +0x7c
    ObjectHandle<Elemental::TonemapEvent> m_event;                     // +0xe4
};

// The effects of a camera. Other threads add some while the camera works.
struct TonemapEffectList
{
    TidyObjectList<TonemapEffect> m_effects;                           // +0x00
    Generic::Lock                 m_lock;                              // +0x10
};

// Which parts of the settings are used. Without m_isOn it is none of them.
struct TonemapSwitches
{
    TonemapSwitches& operator=(const TonemapSwitches& other)
    {
        m_isOn = other.m_isOn;
        m_hasColors = other.m_hasColors;
        m_hasUnknownA8 = other.m_hasUnknownA8;
        m_hasUnknownD8 = other.m_hasUnknownD8;
        m_hasUnknownA0 = other.m_hasUnknownA0;
        m_hasUnknown128 = other.m_hasUnknown128;
        m_hasUnknown110 = other.m_hasUnknown110;
        m_isGray = other.m_isGray;
        return *this;
    }
    // Parts that are switched off get values that change nothing.
    void Apply(Elemental::TonemapSettings* settings) const;

    bool m_isOn;                                                       // +0x00
    bool m_hasColors;                                                  // +0x01
    bool m_hasUnknownA8;                                               // +0x02  this one and the next are named after the values
    bool m_hasUnknownD8;                                               // +0x03
    bool m_hasUnknownA0;                                               // +0x04
    bool m_hasUnknown128;                                              // +0x05
    bool m_hasUnknown110;                                              // +0x06
    bool m_isGray;                                                     // +0x07  the picture has no colors
};

// All weights 1.
// INLINE: 005696a0 ?GetOnes@sr@@YAABUVec3@@XZ
inline const Vec3& GetOnes()
{
    static const Vec3 one(g_one, g_one, g_one);                        // 0x01279b54
    return one;
}

__forceinline void TonemapSwitches::Apply(Elemental::TonemapSettings* settings) const
{
    bool isOn = m_isOn;
    if (!isOn || !m_hasColors)
    {
        settings->m_scale = GetOnes();
        for (int i = 0; i < 3; ++i)
        {
            settings->m_offsets[i] = Vec3::Zero();
            settings->m_weights[i] = GetOnes();
            settings->m_bias[i] = Vec3::Zero();
        }
    }
    if (!isOn || !m_hasUnknownA8)
    {
        settings->m_unknownA8 = GetOnes();
        settings->m_unknownB4 = Vec3::Zero();
        settings->m_unknownC0 = Vec3::Zero();
        settings->m_unknownCC = GetOnes();
    }
    if (!isOn || !m_hasUnknownD8)
    {
        settings->m_unknownD8 = Vec2(1000.0f, 1000.0f);
        settings->m_unknownF0 = Vec4(0.0f, 0.0f, 0.0f, 0.0f);
        settings->m_unknownE0 = Vec2(1000.0f, 1000.0f);
        settings->m_unknown100 = Vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    if (!isOn || !m_hasUnknownA0)
    {
        settings->m_unknownA0 = 0.0f;
        settings->m_unknownA4 = 0.0f;
    }
    if (!isOn || !m_hasUnknown128)
        settings->m_unknown128 = Vec3::Zero();
    if (!isOn || !m_hasUnknown110)
    {
        settings->m_unknown110 = Vec2(50.0f, 100.0f);
        settings->m_unknown120 = 0.0f;
        settings->m_unknown118 = Vec2(50.0f, 100.0f);
        settings->m_unknown124 = 0.0f;
    }
    if (m_isGray)
    {
        const float third = 1.0f / 3.0f;
        settings->m_weights[0].x = third;
        settings->m_weights[1].x = third;
        settings->m_weights[0].y = third;
        settings->m_weights[0].z = third;
        settings->m_weights[1].y = third;
        settings->m_weights[1].z = third;
        settings->m_weights[2].x = third;
        settings->m_weights[2].y = third;
        settings->m_weights[2].z = third;
    }
}

class srMultipassCamera : public Elemental::Camera
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    srMultipassCamera(ClassData* classData);
    virtual ~srMultipassCamera() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors) { Camera::Save(stream, errors); }

    virtual void CopyToSnapshot(Elemental::Snapshot* snapshot);
    virtual void Vf26(Elemental::Snapshot* snapshot);
    virtual bool CollectDrawCommands(Elemental::Snapshot* snapshot);
    virtual void Vf29(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);
    virtual void Vf2A(Elemental::TonemapSettings* settings);
    virtual void Vf2B(Elemental::TonemapControl* control, float time);
    virtual void Vf2C(Elemental::TonemapControl* control, float time);
    virtual void Vf2D(Elemental::TonemapControl* control, float time);
    virtual void Vf2E(float time);
    virtual void Vf2F(TonemapEffect* effect);
    virtual void Vf30(TonemapEffect* effect);

    void SetOn(bool isOn);
    void SetHasColors(bool hasColors);
    void SetHasUnknownA8(bool hasUnknownA8);
    void SetHasUnknownD8(bool hasUnknownD8);
    void SetHasUnknownA0(bool hasUnknownA0);
    void SetHasUnknown128(bool hasUnknown128);
    void SetHasUnknown110(bool hasUnknown110);
    void SetGray(bool isGray);

    static NodeClassData* s_class;                                     // 0x01942fa4

private:
    void UpdateEffects(Elemental::Snapshot* snapshot, float deltaTime);
    void ApplyEffects(Elemental::TonemapSettings* settings);

    Elemental::TonemapMixer m_mixer;                                   // +0x450
    TonemapSwitches         m_switches;                                // +0x470
    TonemapEffectList       m_effects;                                 // +0x478
};
}
