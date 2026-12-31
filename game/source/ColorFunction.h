// A colour that changes over time.
#pragma once

#include "Function.h"
#include "Color.h"

namespace PixelStorm
{
class ColorFunction : public Pixy
{
public:
    enum Channel { kRed, kGreen, kBlue, kAlpha };

    static void RegisterClass();
    static void UnregisterClass();
    static Pixy* Create();

    ColorFunction(ClassData* classData);
    virtual ~ColorFunction();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    Function* GetChannel(int channel) const;
    // For the values see Function::Evaluate.
    Color Evaluate(const float* values) const;
    // The four parts in one number, as Direct3D wants them for a corner point.
    unsigned EvaluatePacked(const float* values) const;                // 0x006b6fd0
    // The other parts of the colour are 0.
    Color EvaluateChannel(const float* values, unsigned channel) const;

    // The same, but the colour gets darker. The opacity stays.
    __forceinline unsigned EvaluatePacked(const float* values, const float& strength) const
    {
        return (((unsigned)(m_alpha->Evaluate(values) * 255.0) & 255) << 24) |
               (((unsigned)(m_red->Evaluate(values) * strength * 255.0) & 255) << 16) |
               (((unsigned)(m_green->Evaluate(values) * strength * 255.0) & 255) << 8) |
               ((unsigned)(m_blue->Evaluate(values) * strength * 255.0) & 255);
    }
    // The same in the order of steps that AreaGlowRenderer has.
    __forceinline unsigned EvaluatePackedOnce(const float* values, float strength) const
    {
        unsigned packed = (((unsigned)(m_alpha->Evaluate(values) * 255.0f) << 8) | ((unsigned)(m_red->Evaluate(values) * strength * 255.0f) & 0xff)) << 8;
        packed |= (unsigned)(m_green->Evaluate(values) * strength * 255.0f) & 0xff;
        packed <<= 8;
        packed |= (unsigned)(m_blue->Evaluate(values) * strength * 255.0f) & 0xff;
        return packed;
    }
    // The functions themselves.
    Function* GetRed() const { return m_red; }
    Function* GetGreen() const { return m_green; }
    Function* GetBlue() const { return m_blue; }
    Function* GetAlpha() const { return m_alpha; }

    static PixyClassData* s_class;                                     // 0x01942bd0

private:
    // The table of the colours that were worked out before, one byte for each part. The names of its parts are guesses.
    int            m_width;                                            // +0x08
    int            m_height;                                           // +0x0c
    int            m_start;                                            // +0x10  of the row in use
    int            m_useTable;                                         // +0x14
    float          m_halfWidth;                                        // +0x18
    unsigned char* m_table;                                            // +0x1c
    unsigned char* m_tableCopy;                                        // +0x20
    Function*      m_red;                                              // +0x24
    Function*      m_green;                                            // +0x28
    Function*      m_blue;                                             // +0x2c
    Function*      m_alpha;                                            // +0x30
};
}
