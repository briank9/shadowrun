// One animation in a set, with what the set has to know about it.
#pragma once

#include "BlenderNodeBase.h"
#include "GameMath.h"

namespace Anim
{
class BlendBaseSlot : public NodeLite
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    BlendBaseSlot(ClassData* classData);
    virtual ~BlendBaseSlot();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    BlenderNodeBase* GetAnimation() const { return m_animation; }

    static NodeLiteClassData* s_class;                                 // 0x012779e4

protected:
    BlenderNodeBase* m_animation;                                      // +0x08
};
}
