// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GaiaMapProperties.cpp - the name is ours, the exe does not give the original one away.
// The settings for the AI map of a level. The functions are at 0x0058aa50-0x0058b679 in the exe.
#include "GaiaMapProperties.h"
#include "ErrorList.h"
#include "Stream.h"
#include "TextLines.h"

namespace gaia
{
NodeClassData* gaiaMapProperties::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f29fd0

// Returns whether two records of ten numbers are equal; used for the settings of the AI map.
// FUNCTION: 0058aa50 ??8Body@AIMapSettings@gaia@@QBE_NABU012@@Z
bool AIMapSettings::Body::operator==(const Body& other) const
{
    if (m_stepHeight == other.m_stepHeight
        && m_unknown04 == other.m_unknown04
        && m_unknown08 == other.m_unknown08
        && m_radius == other.m_radius
        && m_height == other.m_height
        && m_unknown14 == other.m_unknown14
        && m_unknown18 == other.m_unknown18
        && m_unknown1C == other.m_unknown1C
        && m_unknown20 == other.m_unknown20
        && m_unknown24 == other.m_unknown24)
        return true;
    return false;
}

// FUNCTION: 0058ab80 ?UnregisterClass@gaiaMapProperties@gaia@@SAXXZ
void gaiaMapProperties::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0058abb0 ??1gaiaMapProperties@gaia@@UAE@XZ
// FUNCTION: 0058b010 ??_GgaiaMapProperties@gaia@@UAEPAXI@Z
gaiaMapProperties::~gaiaMapProperties() {}

// FUNCTION: 0058ac10 ??0AIMapSettings@gaia@@QAE@XZ
AIMapSettings::AIMapSettings()
{
    // The order is that of the exe.
    m_body.m_stepHeight = 0.0f;
    m_unknown40 = 1.9f;
    m_unknown44.m_low = 8.0f;
    m_unknown44.m_high = 64.0f;
    m_body.m_unknown04 = 0.0f;
    m_body.m_unknown08 = 0.0f;
    m_body.m_radius = 0.0f;
    m_body.m_height = 0.0f;
    m_body.m_unknown14 = 0.0f;
    m_body.m_unknown18 = 0.0f;
    m_body.m_unknown1C = 0.0f;
    m_body.m_unknown20 = 0.0f;
    m_body.m_unknown24 = 0.0f;
    m_unknown38.m_low = 2.0f;
    m_unknown38.m_high = 12.0f;
    m_unknown4C = 6.5f;
    m_unknown54.m_low = 7.0f;
    m_unknown54.m_high = 9.0f;
    m_unknown50 = (float)(g_gravity / 10.0);
    m_radius = 12.0f;
    m_unknown2C = 0.1f;
    m_unknown30 = 10.0f;
    m_unknown34 = 3.0f;
}

// Copies the measures of an AI map for one kind of character.
// FUNCTION: 0058ad00 ??4AIMapSettings@gaia@@QAEAAV01@ABV01@@Z
AIMapSettings& AIMapSettings::operator=(const AIMapSettings& other)
{
    m_body.m_stepHeight = other.m_body.m_stepHeight;
    m_body.m_unknown04 = other.m_body.m_unknown04;
    m_body.m_unknown08 = other.m_body.m_unknown08;
    m_body.m_radius = other.m_body.m_radius;
    m_body.m_height = other.m_body.m_height;
    m_body.m_unknown14 = other.m_body.m_unknown14;
    m_body.m_unknown18 = other.m_body.m_unknown18;
    m_body.m_unknown1C = other.m_body.m_unknown1C;
    m_body.m_unknown20 = other.m_body.m_unknown20;
    m_body.m_unknown24 = other.m_body.m_unknown24;
    m_unknown38 = other.m_unknown38;
    m_unknown40 = other.m_unknown40;
    m_unknown44 = other.m_unknown44;
    m_unknown4C = other.m_unknown4C;
    m_unknown54 = other.m_unknown54;
    m_unknown50 = other.m_unknown50;
    m_radius = other.m_radius;
    m_unknown2C = other.m_unknown2C;
    m_unknown30 = other.m_unknown30;
    m_unknown34 = other.m_unknown34;
    return *this;
}

// Returns whether two sets of measures of an AI map are equal.
// FUNCTION: 0058ada0 ??8AIMapSettings@gaia@@QBE_NABV01@@Z
bool AIMapSettings::operator==(const AIMapSettings& other) const
{
    if (m_body == other.m_body
        && m_unknown38 == other.m_unknown38
        && m_unknown40 == other.m_unknown40
        && m_unknown44 == other.m_unknown44
        && m_unknown4C == other.m_unknown4C
        && m_unknown54 == other.m_unknown54
        && m_unknown50 == other.m_unknown50
        && m_radius == other.m_radius
        && m_unknown2C == other.m_unknown2C
        && m_unknown30 == other.m_unknown30
        && m_unknown34 == other.m_unknown34)
        return true;
    return false;
}

// FUNCTION: 0058af10 ??0gaiaMapProperties@gaia@@QAE@PAVClassData@@@Z
gaiaMapProperties::gaiaMapProperties(ClassData* classData) : Node(classData) {}

// FUNCTION: 0058b040 ?Load@AIMapSettings@gaia@@QAEXPAVStream@IO@@ABVClassKey@@@Z
void AIMapSettings::Load(IO::Stream* stream, const ClassKey&)
{
    IO::ReadValue(stream, m_body.m_stepHeight);
    IO::ReadValue(stream, m_body.m_unknown04);
    IO::ReadValue(stream, m_body.m_unknown08);
    IO::ReadValue(stream, m_body.m_radius);
    IO::ReadValue(stream, m_body.m_height);
    IO::ReadValue(stream, m_body.m_unknown14);
    IO::ReadValue(stream, m_body.m_unknown18);
    IO::ReadValue(stream, m_body.m_unknown1C);
    IO::ReadValue(stream, m_body.m_unknown20);
    IO::ReadValue(stream, m_body.m_unknown24);
    ReadValue(stream, m_unknown38);
    IO::ReadValue(stream, m_unknown40);
    ReadValue(stream, m_unknown44);
    IO::ReadValue(stream, m_unknown4C);
    IO::ReadValue(stream, m_unknown50);
    ReadValue(stream, m_unknown54);
    IO::ReadValue(stream, m_radius);
    IO::ReadValue(stream, m_unknown2C);
    IO::ReadValue(stream, m_unknown30);
    IO::ReadValue(stream, m_unknown34);
}

// FUNCTION: 0058b180 ?Save@AIMapSettings@gaia@@QAEXPAVStream@IO@@@Z
void AIMapSettings::Save(IO::Stream* stream)
{
    IO::WriteValue(stream, m_body.m_stepHeight);
    IO::WriteValue(stream, m_body.m_unknown04);
    IO::WriteValue(stream, m_body.m_unknown08);
    IO::WriteValue(stream, m_body.m_radius);
    IO::WriteValue(stream, m_body.m_height);
    IO::WriteValue(stream, m_body.m_unknown14);
    IO::WriteValue(stream, m_body.m_unknown18);
    IO::WriteValue(stream, m_body.m_unknown1C);
    IO::WriteValue(stream, m_body.m_unknown20);
    IO::WriteValue(stream, m_body.m_unknown24);
    WriteValue(stream, m_unknown38);
    IO::WriteValue(stream, m_unknown40);
    WriteValue(stream, m_unknown44);
    IO::WriteValue(stream, m_unknown4C);
    IO::WriteValue(stream, m_unknown50);
    WriteValue(stream, m_unknown54);
    IO::WriteValue(stream, m_radius);
    IO::WriteValue(stream, m_unknown2C);
    IO::WriteValue(stream, m_unknown30);
    IO::WriteValue(stream, m_unknown34);
}

#define SETTINGS_FORMAT \
    L"%f %f %f %f \t\t\t\t\t\t\t\t\t" \
    L"%f %f \t\t\t\t\t\t\t\t\t" \
    L"%f %f \t\t\t\t\t\t\t\t\t" \
    L"%f %f \t\t\t\t\t\t\t\t\t" \
    L"%f %f %f \t\t\t\t\t\t\t\t\t" \
    L"%f %f %f %f \t\t\t\t\t\t\t\t\t" \
    L"%f %f \t\t\t\t\t\t\t\t\t" \
    L"%f %f %f %f"

// FUNCTION: 0058b2b0 ?Read@AIMapSettings@gaia@@QAE_NPAVTextLines@@PAH@Z
bool AIMapSettings::Read(TextLines* text, int* line)
{
    int i = (*line)++;
    swscanf_s((*text)[i].GetText(), SETTINGS_FORMAT,
              &m_body.m_stepHeight, &m_body.m_unknown04, &m_body.m_unknown08, &m_body.m_radius, &m_body.m_height, &m_body.m_unknown14,
              &m_body.m_unknown18, &m_body.m_unknown1C, &m_body.m_unknown20, &m_body.m_unknown24, &m_unknown38.m_low, &m_unknown38.m_high,
              &m_unknown40, &m_unknown44.m_low, &m_unknown44.m_high, &m_unknown4C, &m_unknown50, &m_unknown54.m_low, &m_unknown54.m_high, &m_radius,
              &m_unknown2C, &m_unknown30, &m_unknown34);
    return true;
}

// FUNCTION: 0058b340 ?Write@AIMapSettings@gaia@@QAEXPAVTextLines@@PAH@Z
void AIMapSettings::Write(TextLines* text, int* line)
{
    int i = (*line)++;
    Format((*text)[i], SETTINGS_FORMAT,
           m_body.m_stepHeight, m_body.m_unknown04, m_body.m_unknown08, m_body.m_radius, m_body.m_height, m_body.m_unknown14,
           m_body.m_unknown18, m_body.m_unknown1C, m_body.m_unknown20, m_body.m_unknown24, m_unknown38.m_low, m_unknown38.m_high,
           m_unknown40, m_unknown44.m_low, m_unknown44.m_high, m_unknown4C, m_unknown50, m_unknown54.m_low, m_unknown54.m_high, m_radius,
           m_unknown2C, m_unknown30, m_unknown34);
}

// FUNCTION: 0058b4d0 ?Create@gaiaMapProperties@gaia@@SAPAXW4HandlePool@@@Z
void* gaiaMapProperties::Create(HandlePool pool) { return new (pool) gaiaMapProperties(s_class); }

// FUNCTION: 0058b500 ?Load@gaiaMapProperties@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void gaiaMapProperties::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        m_settings.Load(stream, key);
}

// FUNCTION: 0058b550 ?Save@gaiaMapProperties@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void gaiaMapProperties::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
        m_settings.Save(stream);
}

// FUNCTION: 0058b580 ?RegisterClass@gaiaMapProperties@gaia@@SAXXZ
void gaiaMapProperties::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::gaiaMapProperties", Node::s_class, kClassGroupGaia, 101, 0, s_versions, Create);
}
}
