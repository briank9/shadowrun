// One animation of an AnimBlender with its place in the space of the values.
#pragma once

#include "BlendBaseSlot.h"

namespace Anim
{
class BlendSlot : public BlendBaseSlot
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 004a90e0 ??0BlendSlot@Anim@@QAE@PAVClassData@@@Z
    BlendSlot(ClassData* classData) : BlendBaseSlot(classData)
    {
        m_value = -1.0f;
        m_weight = 0.0f;
    }
    // INLINE: 004a9120 ??1BlendSlot@Anim@@UAE@XZ
    // INLINE: 004a9c00 ??_GBlendSlot@Anim@@UAEPAXI@Z
    virtual ~BlendSlot() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    __forceinline void UpdateWeight(const Vec3& place)
    {
        Vec3 distance = place - m_position;
        if (!distance.IsNear(Vec3::Zero(), Vec3::Epsilon()))
        {
            // The order x, z, y was found by trying.
            float x = distance.x;
            float z = distance.z;
            float y = distance.y;
            float squared = y * y + x * x + z * z;
            if (fabsf(squared) < m_radiusSquared)
                m_weight = 1.0f - sqrtf(squared) / m_radius;
            else
                m_weight = 0.0f;
        }
        else
        {
            m_weight = 1.0f;
        }
    }

    static NodeLiteClassData* s_class;                                 // 0x012779e0

    Vec3  m_position;                                                  // +0x0c
    float m_radius;                                                    // +0x18  how far away it still counts
    float m_radiusSquared;                                             // +0x1c
    float m_weight;                                                    // +0x20  for the present values
    float m_value;                                                     // +0x24  see AnimBlender::GetNearestValue
};
}
