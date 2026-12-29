// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDSinglePlayer.cpp - the name comes from the class, the exe does not give the original one away.
// The line with hints for the single player at the lower edge of the screen. The functions are at 0x00901a90-0x00902815 in the exe.
#include "GameMemory.h"
#include "HUDSinglePlayer.h"
#include "Color.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDWindow.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDSinglePlayer::s_class;

static const unsigned short s_versions[] = { 0, 2 };                   // 0x00f5e968

static inline void Mix(Vec4& color, const Vec4& a, const Vec4& b, float part)
{
    float rest = 1.0f - part;
    color.x = a.x * rest + b.x * part;
    color.y = a.y * rest + b.y * part;
    color.z = a.z * rest + b.z * part;
    color.w = a.w * rest + b.w * part;
}

// FUNCTION: 00901a90 ?UnregisterClass@HUDSinglePlayer@sr@@SAXXZ
void HUDSinglePlayer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00901b40 ?Load@HUDSinglePlayer@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDSinglePlayer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors() && key.GetVersion() >= 2)
    {
        IO::ReadValue(stream, m_unknownC8);
        IO::ReadValue(stream, m_textPlace);
        IO::ReadValue(stream, m_textHorizontal);
        IO::ReadValue(stream, m_textVertical);
        IO::ReadValue(stream, m_font);
        stream->ReadBytes(&m_standardColor, sizeof(m_standardColor));
    }
}

// FUNCTION: 00901c00 ?Save@HUDSinglePlayer@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDSinglePlayer::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::WriteValue(stream, m_unknownC8);
        IO::WriteValue(stream, m_textPlace);
        IO::WriteValue(stream, m_textHorizontal);
        IO::WriteValue(stream, m_textVertical);
        IO::WriteValue(stream, m_font);
        stream->WriteBytes(&m_standardColor, sizeof(m_standardColor));
    }
}

// The line is centered at the lower edge. A period has four parts: the normal color, up, the other color, down.
// FUNCTION: 00901c90 ?Draw@HUDSinglePlayer@sr@@UAEXXZ
void HUDSinglePlayer::Draw()
{
    HUDElement::Draw();
    if (!m_isVisible)
        return;
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!player || !player->GetBiped().Get() || m_text.IsBlank())
        return;
    SharedWString text;
    text = FillPlaceholders(m_text, m_values, m_owner.Get());
    Vec2 place;
    m_window->LayoutPoint(m_textPlace, m_textHorizontal, m_textVertical, place);
    Vec4 color;
    if (m_period > 0.0)
    {
        Vec4 high(m_flashColor);
        Vec4 low(m_color);
        float part = (float)((g_gameClock->GetExactTime() - m_start) / m_period);
        part = part - (float)(int)part;
        part = part * 4.0;
        switch ((int)part)
        {
        case 0:
            color = low;
            break;
        case 1:
            part = part - 1.0;
            Mix(color, low, high, part);
            break;
        case 2:
            color = high;
            break;
        case 3:
            part = 3.0 - part + 1.0;
            Mix(color, low, high, part);
            break;
        }
    }
    else
        color = m_color;
    Vec2 screen;
    screen.Set(m_window->GetSize());
    Vec2 size;
    m_window->MeasureText(m_font, text, size, 1.0f);
    float margin = screen.y * 0.2f;
    float half = margin * 0.5;
    size.y = half + size.y;
    place.y = screen.y - size.y;
    place.x = screen.x * 0.5 - size.x * 0.5;
    m_window->DrawText(m_font, place, text, color, 0, 1.0f);
}

// FUNCTION: 009020c0 ??0HUDSinglePlayer@sr@@QAE@PAVClassData@@@Z
HUDSinglePlayer::HUDSinglePlayer(ClassData* classData) : HUDElement(classData) {}

// FUNCTION: 00902130 ?GetNumber@HUDSinglePlayer@sr@@UAEHXZ
int HUDSinglePlayer::GetNumber() { return 13; }

// FUNCTION: 00902140 ?Create@HUDSinglePlayer@sr@@CAPAV12@W4HandlePool@@@Z
HUDSinglePlayer* HUDSinglePlayer::Create(HandlePool pool) { return new (pool) HUDSinglePlayer(s_class); }

// FUNCTION: 00902170 ??1HUDSinglePlayer@sr@@UAE@XZ
// FUNCTION: 00902480 ??_GHUDSinglePlayer@sr@@UAEPAXI@Z
HUDSinglePlayer::~HUDSinglePlayer() {}

// FUNCTION: 00902380 ?RegisterClass@HUDSinglePlayer@sr@@SAXXZ
void HUDSinglePlayer::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDSinglePlayer", HUDElement::s_class, kClassGroupShadowrun, 562, 5, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 009024b0 ?SetText@HUDSinglePlayer@sr@@QAEXABVSharedWString@@ABV?$vector@VScriptValue@gaia@@V?$HeapAllocator@VScriptValue@gaia@@@@@std@@PAVAI@gaia@@ABUVec4@@@Z
void HUDSinglePlayer::SetText(const SharedWString& text, const ScriptValues& values, gaia::AI* owner, const Vec4& color)
{
    m_text = text;
    m_values = values;
    m_owner = owner;
    m_period = -1.0;
    m_flashColor = (const Vec4&)Color::Zero();
    m_color = color;
}

// The colors change from the time on when the text is another one.
// FUNCTION: 009025e0 ?SetText@HUDSinglePlayer@sr@@QAEXABVSharedWString@@ABV?$vector@VScriptValue@gaia@@V?$HeapAllocator@VScriptValue@gaia@@@@@std@@PAVAI@gaia@@ABUVec4@@3N@Z
void HUDSinglePlayer::SetText(const SharedWString& text, const ScriptValues& values, gaia::AI* owner, const Vec4& color,
                              const Vec4& flashColor, double period)
{
    if (m_text != text.GetText())
        m_start = g_gameClock->GetExactTime();
    m_text = text;
    m_values = values;
    m_owner = owner;
    m_period = period;
    m_flashColor = flashColor;
    m_color = color;
}

// FUNCTION: 009026e0 ?SetText@HUDSinglePlayer@sr@@QAEXABVSharedWString@@ABV?$vector@VScriptValue@gaia@@V?$HeapAllocator@VScriptValue@gaia@@@@@std@@PAVAI@gaia@@@Z
void HUDSinglePlayer::SetText(const SharedWString& text, const ScriptValues& values, gaia::AI* owner)
{
    m_text = text;
    m_values = values;
    m_owner = owner;
    m_period = -1.0;
    m_flashColor = (const Vec4&)Color::Zero();
    m_color = m_standardColor;
}
}
// INLINE: 00902070 ??$_Ucopy@PAVScriptValue@gaia@@@?$vector@VScriptValue@gaia@@V?$HeapAllocator@VScriptValue@gaia@@@@@std@@IAEPAVScriptValue@gaia@@PAV23@00@Z
// INLINE: 009020a0 ?clear@?$vector@VScriptValue@gaia@@V?$HeapAllocator@VScriptValue@gaia@@@@@std@@QAEXXZ
// INLINE: 00902200 ??4?$vector@VScriptValue@gaia@@V?$HeapAllocator@VScriptValue@gaia@@@@@std@@QAEAAV01@ABV01@@Z
