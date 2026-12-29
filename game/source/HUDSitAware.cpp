// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDSitAware.cpp - the name comes from the class, the exe does not give the original one away.
// The four calls that a player can choose with the directions of the controller. The functions are at 0x0091b990-0x0091d68f in the exe.
#include "GameMemory.h"
#include "HUDSitAware.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDBitmap.h"
#include "HUDWindow.h"
#include "SharedWString.h"
#include "SrClassGroup.h"
#include "Stream.h"

extern const float g_shortestTime;                                     // 0x00f1e3fc  0.0001

namespace sr
{
NodeClassData* HUDSitAware::s_class;

static const unsigned short s_versions[] = { 0, 4, 5 };                // 0x00f5f15c

// FUNCTION: 0091b990 ?UnregisterClass@HUDSitAware@sr@@SAXXZ
void HUDSitAware::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0091b9b0 ??1HUDSitAware@sr@@UAE@XZ
// FUNCTION: 0091ba60 ??_GHUDSitAware@sr@@UAEPAXI@Z
HUDSitAware::~HUDSitAware()
{
    m_background->Release();
    m_upBitmap->Release();
    m_downBitmap->Release();
    m_leftBitmap->Release();
    m_rightBitmap->Release();
}

// FUNCTION: 0091ba50 ?GetNumber@HUDSitAware@sr@@UAEHXZ
int HUDSitAware::GetNumber() { return 19; }

// FUNCTION: 0091d560 ?Create@HUDSitAware@sr@@CAPAV12@W4HandlePool@@@Z
HUDSitAware* HUDSitAware::Create(HandlePool pool) { return new (pool) HUDSitAware(s_class); }

// Starts the flash for the text of the direction from the beginning.
// FUNCTION: 0091baa0 ?Show@HUDSitAware@sr@@QAEXH@Z
void HUDSitAware::Show(int direction)
{
    m_stepTime = m_fadeInTime;
    m_flashStep = 0;
    m_flashStart = (float)g_gameClock->GetExactTime();
    m_direction = direction;
}

// The places of the texts are moved after they have been read.
// FUNCTION: 0091bae0 ?Load@HUDSitAware@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDSitAware::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        m_background = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_upBitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_downBitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_leftBitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_rightBitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        stream->ReadBytes(&m_backgroundColor, sizeof(m_backgroundColor));
        stream->ReadBytes(&m_backgroundFlashColor, sizeof(m_backgroundFlashColor));
        stream->ReadBytes(&m_color, sizeof(m_color));
        stream->ReadBytes(&m_flashColor, sizeof(m_flashColor));
        IO::ReadValue(stream, m_fadeInTime);
        IO::ReadValue(stream, m_fadeOutTime);
        IO::ReadValue(stream, m_stayTime);
        if (key.GetVersion() >= 4)
        {
            IO::ReadValue(stream, m_upPlace);
            IO::ReadValue(stream, m_downPlace);
            IO::ReadValue(stream, m_leftPlace);
            IO::ReadValue(stream, m_rightPlace);
        }
        if (key.GetVersion() >= 5)
        {
            IO::ReadValue(stream, m_upText.m_unknown08);
            IO::ReadValue(stream, m_upText.m_place);
            IO::ReadValue(stream, m_upText.m_unknown0C);
            IO::ReadValue(stream, m_upText.m_unknown10);
            IO::ReadValue(stream, m_upText.m_font);
            stream->ReadBytes(&m_upTextColor, sizeof(m_upTextColor));
            IO::ReadValue(stream, m_rightText.m_unknown08);
            IO::ReadValue(stream, m_rightText.m_place);
            IO::ReadValue(stream, m_rightText.m_unknown0C);
            IO::ReadValue(stream, m_rightText.m_unknown10);
            IO::ReadValue(stream, m_rightText.m_font);
            stream->ReadBytes(&m_rightTextColor, sizeof(m_rightTextColor));
            IO::ReadValue(stream, m_leftText.m_unknown08);
            IO::ReadValue(stream, m_leftText.m_place);
            IO::ReadValue(stream, m_leftText.m_unknown0C);
            IO::ReadValue(stream, m_leftText.m_unknown10);
            IO::ReadValue(stream, m_leftText.m_font);
            stream->ReadBytes(&m_leftTextColor, sizeof(m_leftTextColor));
            IO::ReadValue(stream, m_downText.m_unknown08);
            IO::ReadValue(stream, m_downText.m_place);
            IO::ReadValue(stream, m_downText.m_unknown0C);
            IO::ReadValue(stream, m_downText.m_unknown10);
            IO::ReadValue(stream, m_downText.m_font);
            stream->ReadBytes(&m_downTextColor, sizeof(m_downTextColor));
            m_upText.m_place.y -= 60.0f;
            m_rightText.m_place.x += 35.0f;
            m_rightText.m_place.y -= 10.0f;
            m_leftText.m_place.x -= 40.0f;
            m_leftText.m_place.y -= 10.0f;
            m_downText.m_place.y += 25.0f;
        }
    }
}

// FUNCTION: 0091bee0 ?Save@HUDSitAware@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDSitAware::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        m_background->SaveWithLength(stream, errors);
        m_upBitmap->SaveWithLength(stream, errors);
        m_downBitmap->SaveWithLength(stream, errors);
        m_leftBitmap->SaveWithLength(stream, errors);
        m_rightBitmap->SaveWithLength(stream, errors);
        stream->WriteBytes(&m_backgroundColor, sizeof(m_backgroundColor));
        stream->WriteBytes(&m_backgroundFlashColor, sizeof(m_backgroundFlashColor));
        stream->WriteBytes(&m_color, sizeof(m_color));
        stream->WriteBytes(&m_flashColor, sizeof(m_flashColor));
        IO::WriteValue(stream, m_fadeInTime);
        IO::WriteValue(stream, m_fadeOutTime);
        IO::WriteValue(stream, m_stayTime);
        IO::WriteValue(stream, m_upPlace);
        IO::WriteValue(stream, m_downPlace);
        IO::WriteValue(stream, m_leftPlace);
        IO::WriteValue(stream, m_rightPlace);
        IO::WriteValue(stream, m_upText.m_unknown08);
        IO::WriteValue(stream, m_upText.m_place);
        IO::WriteValue(stream, m_upText.m_unknown0C);
        IO::WriteValue(stream, m_upText.m_unknown10);
        IO::WriteValue(stream, m_upText.m_font);
        stream->WriteBytes(&m_upTextColor, sizeof(m_upTextColor));
        IO::WriteValue(stream, m_rightText.m_unknown08);
        IO::WriteValue(stream, m_rightText.m_place);
        IO::WriteValue(stream, m_rightText.m_unknown0C);
        IO::WriteValue(stream, m_rightText.m_unknown10);
        IO::WriteValue(stream, m_rightText.m_font);
        stream->WriteBytes(&m_rightTextColor, sizeof(m_rightTextColor));
        IO::WriteValue(stream, m_leftText.m_unknown08);
        IO::WriteValue(stream, m_leftText.m_place);
        IO::WriteValue(stream, m_leftText.m_unknown0C);
        IO::WriteValue(stream, m_leftText.m_unknown10);
        IO::WriteValue(stream, m_leftText.m_font);
        stream->WriteBytes(&m_leftTextColor, sizeof(m_leftTextColor));
        IO::WriteValue(stream, m_downText.m_unknown08);
        IO::WriteValue(stream, m_downText.m_place);
        IO::WriteValue(stream, m_downText.m_unknown0C);
        IO::WriteValue(stream, m_downText.m_unknown10);
        IO::WriteValue(stream, m_downText.m_font);
        stream->WriteBytes(&m_downTextColor, sizeof(m_downTextColor));
    }
}

// FUNCTION: 0091c1c0 ?GetTextColor@HUDSitAware@sr@@AAE?AUVec4@@ABU3@@Z
Vec4 HUDSitAware::GetTextColor(const Vec4& color)
{
    if (g_gameClock->GetExactTime() - m_flashStart >= m_stepTime)
    {
        ++m_flashStep;
        if (m_flashStep >= 3)
            m_direction = kNoDirection;
        switch (m_flashStep)
        {
        case 1:
            m_stepTime = m_stayTime;
            m_flashStart = (float)g_gameClock->GetExactTime();
            break;
        case 2:
            m_stepTime = m_fadeOutTime;
            m_flashStart = (float)g_gameClock->GetExactTime();
            break;
        }
    }
    float part = 0.0f;
    if (!(fabsf(m_stepTime) <= g_shortestTime))
    {
        part = ((float)g_gameClock->GetExactTime() - m_flashStart) / m_stepTime;
        if (part > 1.0f)
            part = 1.0f;
    }
    switch (m_flashStep)
    {
    case 1:
        part = 1.0f;
        break;
    case 2:
        part = 1.0 - part;
        break;
    case 3:
        part = 0.0f;
        break;
    }
    Vec4 result;
    result = color;
    float& opacity = result.w;
    opacity = color.w * part + (1.0 - part) * 0.0;
    return result;
}

// FUNCTION: 0091c350 ?GetColor@HUDSitAware@sr@@AAE?AUVec4@@ABU3@0@Z
Vec4 HUDSitAware::GetColor(const Vec4& color, const Vec4& flashColor)
{
    if (g_gameClock->GetExactTime() - m_flashStart >= m_stepTime)
    {
        ++m_flashStep;
        if (m_flashStep >= 3)
            m_direction = kNoDirection;
        switch (m_flashStep)
        {
        case 1:
            m_stepTime = m_stayTime;
            m_flashStart = (float)g_gameClock->GetExactTime();
            break;
        case 2:
            m_stepTime = m_fadeOutTime;
            m_flashStart = (float)g_gameClock->GetExactTime();
            break;
        }
    }
    float part = 0.0f;
    if (!(fabsf(m_stepTime) <= g_shortestTime))
    {
        part = ((float)g_gameClock->GetExactTime() - m_flashStart) / m_stepTime;
        if (part > 1.0f)
            part = 1.0f;
    }
    switch (m_flashStep)
    {
    case 1:
        part = 1.0f;
        break;
    case 2:
        part = 1.0 - part;
        break;
    case 3:
        part = 0.0f;
        break;
    }
    Vec4 result;
    result = Vec4::LastOne();
    Vec4& mixed = result;
    float rest = 1.0f - part;
    mixed.x = color.x * rest + flashColor.x * part;
    mixed.y = color.y * rest + flashColor.y * part;
    mixed.z = color.z * rest + flashColor.z * part;
    mixed.w = color.w * rest + flashColor.w * part;
    return result;
}

// FUNCTION: 0091cee0 ??0HUDSitAware@sr@@QAE@PAVClassData@@@Z
HUDSitAware::HUDSitAware(ClassData* classData) : HUDElement(classData), m_flashStep(0), m_flashStart(0.0f)
{
    m_upPlace.Set(Vec2::SecondZero());
    m_downPlace.Set(Vec2::SecondZero());
    m_leftPlace.Set(Vec2::SecondZero());
    m_rightPlace.Set(Vec2::SecondZero());
    m_backgroundColor = Vec4::Black();
    m_backgroundFlashColor = Vec4::Black();
    m_color = Vec4::Black();
    m_flashColor = Vec4::Black();
    m_direction = kNoDirection;
    m_upText.m_unknown08 = 0;
    m_upText.m_place = Vec2::Zero();
    m_upText.m_place.y -= 25.0;
    m_upText.m_unknown0C = 0;
    m_upText.m_unknown10 = 0;
    m_upText.m_font = 0;
    m_upTextColor = Vec4::White();
    m_rightText.m_unknown08 = 0;
    m_rightText.m_place = Vec2::Zero();
    m_rightText.m_place.x += 25.0;
    m_rightText.m_unknown0C = 0;
    m_rightText.m_unknown10 = 0;
    m_rightText.m_font = 0;
    m_rightTextColor = Vec4::White();
    m_leftText.m_unknown08 = 0;
    m_leftText.m_place = Vec2::Zero();
    m_leftText.m_place.x -= 25.0;
    m_leftText.m_unknown0C = 0;
    m_leftText.m_unknown10 = 0;
    m_leftText.m_font = 0;
    m_leftTextColor = Vec4::White();
    m_downText.m_unknown08 = 0;
    m_downText.m_place = Vec2::Zero();
    m_downText.m_place.y += 25.0;
    m_downText.m_unknown0C = 0;
    m_downText.m_unknown10 = 0;
    m_downText.m_font = 0;
    m_downTextColor = Vec4::White();
}

// FUNCTION: 0091d590 ?RegisterClass@HUDSitAware@sr@@SAXXZ
void HUDSitAware::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDSitAware", HUDElement::s_class, kClassGroupShadowrun, 643, 6, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}

// INLINE: 0091ba90 ??$IsA@VHUDSitAware@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDSitAware>() const;
