// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDTextContainer.cpp - the name comes from the class, the exe does not give the original one away.
// Messages for the player. A lock guards the lines. The functions are at 0x009074b0-0x0090852f in the exe.
#include "GameMemory.h"
#include "HUDTextContainer.h"
#include "Color.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDWindow.h"
#include "SrClassGroup.h"
#include "Stream.h"
#include <stdlib.h>

namespace sr
{
NodeClassData* HUDTextContainer::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5ebf0

// FUNCTION: 009074b0 ?UnregisterClass@HUDTextContainer@sr@@SAXXZ
void HUDTextContainer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 009074d0 ??0HUDTextContainer@sr@@QAE@PAVClassData@@@Z
HUDTextContainer::HUDTextContainer(ClassData* classData) : HUDElement(classData)
{
    InitializeCriticalSection(m_lock.m_section);
    m_lastTime = 0.0;
    m_lines = 0;
    m_drawnLines = 0;
    m_lineHeight = 0.0f;
}

// FUNCTION: 00907520 ?GetNumber@HUDTextContainer@sr@@UAEHXZ
int HUDTextContainer::GetNumber() { return 16; }

// FUNCTION: 00907530 ?Create@HUDTextContainer@sr@@CAPAV12@W4HandlePool@@@Z
HUDTextContainer* HUDTextContainer::Create(HandlePool pool) { return new (pool) HUDTextContainer(s_class); }

// Frees the first line if it is a held one; the others run out by themselves.
// FUNCTION: 009075a0 ?Clear@HUDTextContainer@sr@@QAEXXZ
void HUDTextContainer::Clear()
{
    m_lock.Enter();
    if (m_lines[0]->m_state == kLineHeld)
        m_lines[0]->m_state = kLineFree;
    m_lock.Leave();
}

// For qsort: held lines first, free lines last, in between the newer one first.
// FUNCTION: 009075d0 ?CompareLines@HUDTextContainer@sr@@CAHPBX0@Z
int __cdecl HUDTextContainer::CompareLines(const void* a, const void* b)
{
    const Line* lineA = *(const Line* const*)a;
    const Line* lineB = *(const Line* const*)b;
    if (lineA->m_state == kLineHeld)
        return -1;
    if (lineB->m_state == kLineHeld)
        return 1;
    if (lineA->m_state == kLineFree)
        return 1;
    if (lineB->m_state == kLineFree)
        return -1;
    double difference = lineB->m_time - lineA->m_time;
    if (0.0 > difference)
        return -1;
    if (difference > 0.0)
        return 1;
    return 0;
}

// FUNCTION: 00907670 ??4Line@HUDTextContainer@sr@@QAEAAU012@ABU012@@Z
HUDTextContainer::Line& HUDTextContainer::Line::operator=(const Line& other)
{
    m_state = other.m_state;
    m_text = other.m_text;
    m_time = other.m_time;
    m_start = other.m_start;
    m_duration = other.m_duration;
    m_color1 = other.m_color1;
    m_period = other.m_period;
    m_color2 = other.m_color2;
    return *this;
}

// FUNCTION: 00907710 ??0Line@HUDTextContainer@sr@@QAE@XZ
HUDTextContainer::Line::Line() : m_time(0.0)
{
    m_state = kLineFree;
    m_color1 = (const Vec4&)Color::Zero();
    m_color2 = (const Vec4&)Color::Zero();
}

// FUNCTION: 00907800 ?RegisterClass@HUDTextContainer@sr@@SAXXZ
void HUDTextContainer::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDTextContainer", HUDElement::s_class, kClassGroupShadowrun, 457, 4, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 00907900 ??1Line@HUDTextContainer@sr@@QAE@XZ
// FUNCTION: 009079c0 ??_GLine@HUDTextContainer@sr@@QAEPAXI@Z
// FUNCTION: 00908140 ??_ELine@HUDTextContainer@sr@@QAEPAXI@Z
HUDTextContainer::Line::~Line() {}

// FUNCTION: 00907930 ?Save@HUDTextContainer@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDTextContainer::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_area);
        IO::WriteValue(stream, m_font);
        IO::WriteValue(stream, m_color);
        IO::WriteValue(stream, m_numLines);
        IO::WriteValue(stream, m_duration);
        IO::WriteValue(stream, m_fadeTime);
    }
}

// The lines from the top down. A held one that nobody has added again for a tenth of a second is left out, but its place stays free.
// In a period the first color is there for a quarter, goes over to the second one, stays and goes back.
// FUNCTION: 00907a10 ?Draw@HUDTextContainer@sr@@UAEXXZ
void HUDTextContainer::Draw()
{
    m_lastTime = g_gameClock->GetExactTime();
    if (!m_isVisible)
        return;
    m_lock.Enter();
    for (int i = 0; i < m_numLines; i++)
        m_drawnLines[i] = *m_lines[i];
    m_lock.Leave();
    Vec2 corner;
    GetPlace(corner);
    Vec2 place = corner;
    Vec2 size;
    Vec4 color;
    for (int i = 0; i < m_numLines; i++)
    {
        Line* line = &m_drawnLines[i];
        if (line->m_state == kLineFree)
        {
            if (i == 0 && !line->m_text.IsBlank())
            {
                m_window->MeasureText(m_font, line->m_text, size, 1.0f);
                place.y += size.y;
            }
            continue;
        }
        double age = g_gameClock->GetExactTime() - line->m_time;
        if (line->m_period > 0.0)
        {
            Vec4 color2 = line->m_color2;
            Vec4 color1 = line->m_color1;
            float periods = (float)((g_gameClock->GetExactTime() - line->m_start) / line->m_period);
            float fraction = periods - (float)(int)periods;
            float quarter = fraction * 4.0;
            switch ((int)quarter)
            {
            case 0:
                color.Set(color1);
                break;
            case 1:
                color.Mix(color1, color2, quarter - 1.0f);
                break;
            case 2:
                color.Set(color2);
                break;
            case 3:
                color.Mix(color1, color2, (3.0f - quarter) + 1.0f);
                break;
            }
        }
        else
            color.Set(line->m_color1);
        if (line->m_state == kLineTimed || m_area == 2)
        {
            double duration = line->m_duration;
            if (age > m_fadeTime + duration)
                continue;
            if (age > duration)
                color.w = (1.0 - (float)((age - duration) / m_fadeTime)) * color.w;
        }
        else if (line->m_state == kLineHeld)
        {
            if (m_area != 3)
            {
                if (age > 0.1)
                {
                    m_window->MeasureText(m_font, line->m_text, size, 1.0f);
                    place.y += size.y;
                    continue;
                }
            }
            else if (age > 0.001)
                continue;
        }
        m_window->MeasureText(m_font, line->m_text, size, 1.0f);
        if (m_area == 1 || m_area == 2)
            m_window->DrawText(m_font, place, line->m_text, color, 2, 1.0f);
        else
            m_window->DrawText(m_font, place, line->m_text, color, 0, 1.0f);
        if (m_area == 3)
        {
            if (size.y > 1.0f)
                m_lineHeight = size.y;
            place.y += m_lineHeight;
        }
        else
            place.y += size.y;
    }
}

// FUNCTION: 00907f30 ?Load@HUDTextContainer@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDTextContainer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::ReadValue(stream, m_area);
        IO::ReadValue(stream, m_font);
        IO::ReadValue(stream, m_color);
        IO::ReadValue(stream, m_numLines);
        IO::ReadValue(stream, m_duration);
        IO::ReadValue(stream, m_fadeTime);
        m_lines = new Line*[m_numLines];
        for (int i = 0; i < m_numLines; ++i)
            m_lines[i] = new Line;
        m_drawnLines = new Line[m_numLines];
    }
}

// FUNCTION: 009081c0 ??1HUDTextContainer@sr@@UAE@XZ
// FUNCTION: 00908500 ??_GHUDTextContainer@sr@@UAEPAXI@Z
HUDTextContainer::~HUDTextContainer()
{
    if (m_lines)
    {
        for (int i = 0; i < m_numLines; i++)
            delete m_lines[i];
        delete[] m_lines;
    }
    delete[] m_drawnLines;
    DeleteCriticalSection(m_lock.m_section);
}

// Except for area 3 the first line belongs to the held message; when that is still there and has the same text, only its time and its
// first color are new. Everything else takes the last line and sorts all of them again.
// FUNCTION: 009082d0 ?AddMessage@HUDTextContainer@sr@@QAEXABVSharedWString@@ABUVec4@@1N_NN@Z
void HUDTextContainer::AddMessage(const SharedWString& text, const Vec4& color1, const Vec4& color2, double period, bool isHeld,
                                  double duration)
{
    HudLockGuard guard(m_lock.m_section);
    int index = m_numLines - 1;
    if (m_area != 3)
    {
        Line* first = m_lines[0];
        if (first->m_state == kLineHeld)
        {
            if (isHeld || g_gameClock->GetExactTime() - first->m_time > 0.1f)
            {
                if (!(text != first->m_text.GetText()))
                {
                    m_lines[0]->m_time = g_gameClock->GetExactTime();
                    m_lines[0]->m_color1 = color1;
                    return;
                }
                index = 0;
            }
        }
    }
    Line* line = m_lines[index];
    line->m_color1 = color1;
    line->m_text = text;
    line->m_time = g_gameClock->GetExactTime();
    line->m_start = g_gameClock->GetExactTime();
    line->m_duration = duration >= 0.0 ? duration : m_duration;
    line->m_state = isHeld ? kLineHeld : kLineTimed;
    line->m_color2 = color2;
    line->m_period = period;
    if (index != 0)
        qsort(m_lines, m_numLines, sizeof(Line*), CompareLines);
}

// In one color.
// FUNCTION: 00908490 ?AddMessage@HUDTextContainer@sr@@QAEXABVSharedWString@@ABUVec4@@_NN@Z
void HUDTextContainer::AddMessage(const SharedWString& text, const Vec4& color, bool isHeld, double duration)
{
    AddMessage(text, color, color, -1.0, isHeld, duration);
}

// In the color of the container.
// FUNCTION: 009084c0 ?AddMessage@HUDTextContainer@sr@@QAEXABVSharedWString@@_NN@Z
void HUDTextContainer::AddMessage(const SharedWString& text, bool isHeld, double duration)
{
    const Vec4& color = m_window->GetColor(m_color);
    AddMessage(text, color, color, -1.0, isHeld, duration);
}
}

// INLINE: 00907660 ??$IsA@VHUDTextContainer@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDTextContainer>() const;
