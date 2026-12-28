// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ColorFunction.cpp - the name is ours, the exe does not give the original one away.
// A colour that changes over time. The functions are at 0x006eb790-0x006ec007 in the exe. Not here: the empty 0x006eb7b0.
#include "ColorFunction.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "ByteStream.h"

namespace PixelStorm
{
PixyClassData* ColorFunction::s_class;

static const unsigned short s_versions[] = { 0, 3 };                   // 0x00f41b28

// FUNCTION: 006eb790 ?UnregisterClass@ColorFunction@PixelStorm@@SAXXZ
void ColorFunction::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates an empty colour that changes over time.
// FUNCTION: 006eb7c0 ??0ColorFunction@PixelStorm@@QAE@PAVClassData@@@Z
ColorFunction::ColorFunction(ClassData* classData)
    : Pixy(classData), m_width(0), m_height(0), m_start(-1), m_useTable(0), m_table(0), m_tableCopy(0), m_red(0), m_green(0), m_blue(0),
      m_alpha(0)
{
}

// Returns the curve of one part of a colour that changes over time: red, green, blue or opacity.
// FUNCTION: 006eb800 ?GetChannel@ColorFunction@PixelStorm@@QBEPAVFunction@2@H@Z
Function* ColorFunction::GetChannel(int channel) const
{
    switch (channel)
    {
    case kRed: return m_red;
    case kGreen: return m_green;
    case kBlue: return m_blue;
    case kAlpha: return m_alpha;
    default:
        if (Assert_BadValue(L"Bad Color ID"))
            __debugbreak();
        return 0;
    }
}

// Creates an empty colour that changes over time, by class number.
// FUNCTION: 006eb850 ?Create@ColorFunction@PixelStorm@@SAPAVPixy@2@XZ
Pixy* ColorFunction::Create() { return new ColorFunction(s_class); }

// Destroys a colour that changes over time, with its four curves and its table.
// FUNCTION: 006eb910 ??1ColorFunction@PixelStorm@@UAE@XZ
// FUNCTION: 006ebc20 ??_GColorFunction@PixelStorm@@UAEPAXI@Z
ColorFunction::~ColorFunction()
{
    m_red->Release();
    m_green->Release();
    m_blue->Release();
    m_alpha->Release();
    ::operator delete(m_table);
    m_table = 0;
    m_tableCopy = 0;
}

// Works out a colour that changes over time at a given moment, from its four curves or from a prepared table.
// FUNCTION: 006eb9b0 ?Evaluate@ColorFunction@PixelStorm@@QBE?AUColor@@PBM@Z
Color ColorFunction::Evaluate(const float* values) const
{
    Color color;
    if (m_useTable == 0)
    {
        float red = m_red->Evaluate(values);
        float green = m_green->Evaluate(values);
        float blue = m_blue->Evaluate(values);
        float alpha = m_alpha->Evaluate(values);
        color.x = red;
        color.y = green;
        color.z = blue;
        color.w = alpha;
        return color;
    }
    float time = *values;
    int column = (int)((float)m_width * time);
    int offset = m_start + column * 4;
    const unsigned char* entry = &m_table[offset];
    color.x = (m_table[offset] - m_halfWidth) * time;
    color.y = (entry[1] - m_halfWidth) * time;
    color.z = (entry[2] - m_halfWidth) * time;
    color.w = (entry[3] - m_halfWidth) * time;
    return color;
}

// FUNCTION: 006ebb20 ?RegisterClass@ColorFunction@PixelStorm@@SAXXZ
void ColorFunction::RegisterClass()
{
    s_class = new PixyClassData(L"PixelStorm::ColorFunction", Pixy::s_class, kClassGroupPixelStorm, 94, 3, s_versions, Create);
}

// Loads a colour that changes over time: four curves and a prepared table of colours.
// FUNCTION: 006ebc50 ?Load@ColorFunction@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ColorFunction::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Pixy::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_red = (Function*)CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_green = (Function*)CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_blue = (Function*)CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    m_alpha = (Function*)CreateFromStream(stream, errors, Function::s_class);
    if (errors->HasErrors())
        return;
    if (!key.IsFromVersion(3))
        return;
    IO::Read(IO::Read(IO::Read(stream, m_width), m_height), m_useTable);
    m_halfWidth = (float)m_width * 0.5;
    unsigned char* table = (unsigned char*)::operator new(m_width * m_height * 4);
    m_table = table;
    m_tableCopy = table;
    for (int i = 0; i < m_width * m_height * 4; ++i)
        stream->ReadBytes(m_table + i, 1);
}

// ORIGINAL BUG: the parts of a colour are written in the opposite order to the one in which Load reads them.
// FUNCTION: 006ebdb0 ?Save@ColorFunction@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ColorFunction::Save(IO::Stream* stream, ErrorList* errors)
{
    Pixy::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_red->SaveWithLength(stream, errors);
        m_green->SaveWithLength(stream, errors);
        m_blue->SaveWithLength(stream, errors);
        m_alpha->SaveWithLength(stream, errors);
        IO::Write(IO::Write(IO::Write(stream, m_width), m_height), m_useTable);
        for (int i = 0; i < m_width * m_height * 4; i += 4)
            IO::Write(IO::Write(IO::Write(IO::Write(stream, m_table[i + 3]), m_table[i + 2]), m_table[i + 1]), m_table[i]);
    }
}

// Works out a single part of a colour that changes over time and leaves the other parts at zero.
// FUNCTION: 006ebea0 ?EvaluateChannel@ColorFunction@PixelStorm@@QBE?AUColor@@PBMI@Z
Color ColorFunction::EvaluateChannel(const float* values, unsigned channel) const
{
    switch (channel)
    {
    case kRed: return Color(m_red->Evaluate(values), 0.0f, 0.0f, 0.0f);
    case kGreen: return Color(0.0f, m_green->Evaluate(values), 0.0f, 0.0f);
    case kBlue: return Color(0.0f, 0.0f, m_blue->Evaluate(values), 0.0f);
    case kAlpha: return Color(0.0f, 0.0f, 0.0f, m_alpha->Evaluate(values));
    default:
        if (Assert_BadValue(L"Bad Color ID"))
            __debugbreak();
        return Color::Zero();
    }
}
}
