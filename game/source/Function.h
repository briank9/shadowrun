// A function of up to four curves, whose values are added or multiplied.
#pragma once

#include "Curve.h"

namespace PixelStorm
{
class Function : public Pixy
{
public:
    enum { kMaxCurves = 4 };
    enum Operation { kAdd, kMultiply };

    static void RegisterClass();
    static void UnregisterClass();
    static Pixy* Create();

    Function(ClassData* classData);
    virtual ~Function();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // The curves pick what they depend on from the given values, for example the age of a particle.
    virtual float Evaluate(const float* values);

    void ReleaseCurves();
    bool HasCurves() const { return m_allSteps != 0; }

    static PixyClassData* s_class;                                     // 0x01941a54

private:
    // For each curve: which value it depends on (5 bits) and its operation (2 bits).
    union
    {
        unsigned char m_steps[kMaxCurves];                             // +0x08
        int           m_allSteps;                                      // 0: no curves
    };
    Curve* m_curves[kMaxCurves];                                       // +0x0c  0 behind the last one
};

// INLINE: 006b1690 ?GetValueNumber@PixelStorm@@YAIE@Z
// INSTANTIATE: unsigned (*g_useGetValueNumber)(unsigned char) = PixelStorm::GetValueNumber;
inline unsigned GetValueNumber(unsigned char step) { return step & 0x1f; }
// INLINE: 006b16a0 ?GetOperation@PixelStorm@@YAIE@Z
// INSTANTIATE: unsigned (*g_useGetOperation)(unsigned char) = PixelStorm::GetOperation;
inline unsigned GetOperation(unsigned char step) { return (step >> 5) & 3; }
}
