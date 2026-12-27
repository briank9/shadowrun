// Flat pictures that are cut off or stretched in one direction by a value, for example a bar. The name of the class comes from
// the exe, the other names are ours.
#pragma once

#include "ElementalFramePrimitive.h"

namespace Elemental
{
class ScrollFramePrimitive : public FramePrimitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 00575950 ??0ScrollFramePrimitive@Elemental@@QAE@PAVClassData@@@Z
    ScrollFramePrimitive(ClassData* classData) : FramePrimitive(classData) {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Size and place that go with the value of the moment.
    virtual void GetPlaceForValue(Matrix4x3* out);

    static NodeClassData* s_class;                                     // 0x01279ba4

private:
    enum Direction { kVertical, kHorizontal };
    // What the values mean is a guess.
    enum Side { kLeft, kRight, kBothSides, kTop, kBottom };

    __forceinline float GetLength() const { return m_value < 0.0f ? 0.0f : m_maxLength * m_value; }

    Direction m_direction;                                             // +0x150
    Side      m_side;                                                  // +0x154
    float     m_maxLength;                                             // +0x158
    float     m_value;                                                 // +0x15c
    struct { float x, y; } m_position;                                 // +0x160
    float     m_thickness;                                             // +0x168
};
}
