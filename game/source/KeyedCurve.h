// A curve that is made of straight pieces.
#pragma once

#include "Array.h"
#include "Curve.h"
#include "LinearSegment.h"

namespace PixelStorm
{
class KeyedCurve : public Curve
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Pixy* Create();

    KeyedCurve(ClassData* classData);
    virtual ~KeyedCurve();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual float Evaluate(float time);
    virtual void ScaleAndOffset(float scale, float offset);

    // The piece that belongs to a moment.
    // INLINE: 006ec740 ?FindSegment@KeyedCurve@PixelStorm@@QBEHM@Z
    int FindSegment(float time) const
    {
        int i;
        for (i = 0; i < m_segments.GetSize(); ++i)
            if (m_segments[i].m_start > time)
                break;
        if (i > 0)
            return i - 1;
        return 0;
    }
    // Both keep the shape of the curve as far as possible. Insert returns the number of the piece that starts at the time.
    int Insert(float time);
    void Remove(int number);
    // INLINE: 006ec710 ?GetSegment@KeyedCurve@PixelStorm@@QBEABULinearSegment@@H@Z
    const LinearSegment& GetSegment(int i) const { return m_segments[i]; }
    // INLINE: 006ec720 ?GetSegment@KeyedCurve@PixelStorm@@QAEAAULinearSegment@@H@Z
    LinearSegment& GetSegment(int i) { return m_segments[i]; }
    // INLINE: 006ec730 ?GetNumSegments@KeyedCurve@PixelStorm@@QBEHXZ
    int GetNumSegments() const { return m_segments.GetSize(); }
    __forceinline void SetNumSegments(int count) { m_segments.Resize(count); }

    static PixyClassData* s_class;                                     // 0x01942bfc

private:
    Array<LinearSegment> m_segments;                                   // +0x08
};
}
