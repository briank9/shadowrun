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
