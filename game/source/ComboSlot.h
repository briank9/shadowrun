// One part of a row of animations: of a reload in steps or of a chain of strikes. See ReloadComboHolder.h and MeleeComboHolder.h.
#pragma once

#include "BlenderNodeBase.h"

namespace sr
{
class ComboSlot : public NodeLite
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static NodeLite* Create();

    // INLINE: 008c0080 ??0ComboSlot@sr@@QAE@PAVClassData@@@Z
    ComboSlot(ClassData* classData) : NodeLite(classData)
    {
        m_blendTime = 0.0f;
        m_start = 0.0f;
        m_end = 1.0f;
        m_weight = 0.0f;
        m_animation = 0;
    }
    virtual ~ComboSlot();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static NodeLiteClassData* s_class;                                 // 0x01959e58

    float                  m_blendTime;                                // +0x08  the position up to which it is mixed with the part before
    float                  m_start;                                    // +0x0c  the position where it begins
    float                  m_end;                                      // +0x10  the position from which the next part can follow
    Anim::BlenderNodeBase* m_animation;                                // +0x14
    float                  m_weight;                                   // +0x18  how much it counts now
};
}
