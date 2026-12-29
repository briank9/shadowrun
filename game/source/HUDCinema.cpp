// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDCinema.cpp - the name comes from the class, the exe does not give the original one away.
// Pictures that fill the screen. The functions are at 0x00908530-0x00908eff in the exe.
#include "GameMemory.h"
#include "HUDCinema.h"
#include "Color.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDBitmap.h"
#include "HUDWindow.h"
#include "MathHelpers.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
NodeClassData* HUDCinema::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5ec84

// FUNCTION: 00908530 ?UnregisterClass@HUDCinema@sr@@SAXXZ
void HUDCinema::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Without a copy constructor, unlike Vec4: the exe copies it in one piece.
struct __declspec(align(16)) PlainColor
{
    PlainColor(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}

    float x, y, z, w;
};

// The same as in GhostModel.cpp.
static inline const PlainColor& GetWhite()
{
    static const PlainColor white(1.0f, 1.0f, 1.0f, 1.0f);             // 0x01279af0
    return white;
}

// The last picture begins again.
// FUNCTION: 00908550 ?SetVisible@HUDCinema@sr@@UAEX_N@Z
void HUDCinema::SetVisible(bool isVisible)
{
    HUDElement::SetVisible(isVisible);
    if (isVisible)
    {
        m_state = kBeginning;
        m_timeLeft = 0.0f;
    }
}

// Shows the pictures from first to last one after the other; the times are in seconds.
// FUNCTION: 00908580 ?ShowPictures@HUDCinema@sr@@QAEXHHMMMM@Z
void HUDCinema::ShowPictures(int first, int last, float fadeInTime, float showTime, float changeTime, float fadeOutTime)
{
    m_first = first;
    m_last = last;
    m_fadeInTime = fadeInTime;
    m_showTime = showTime;
    m_changeTime = changeTime;
    m_fadeOutTime = fadeOutTime;
    m_current = first;
    m_state = kBeginning;
    m_timeLeft = 0.0f;
}

// Goes on to the next picture at once. False when there is none left.
// FUNCTION: 009085f0 ?HidePicture@HUDCinema@sr@@QAE_NXZ
bool HUDCinema::HidePicture()
{
    if (m_last > -1 && m_current < m_last)
    {
        if (m_state != kChanging)
        {
            m_state = kChanging;
            m_timeLeft = 0.0f;
        }
        return true;
    }
    return false;
}

// Shows a single picture, without a change to another one.
// FUNCTION: 00908630 ?ShowPicture@HUDCinema@sr@@QAEXHMMM@Z
void HUDCinema::ShowPicture(int picture, float fadeInTime, float showTime, float fadeOutTime)
{
    m_first = picture;
    m_last = picture;
    m_fadeInTime = fadeInTime;
    m_showTime = showTime;
    m_changeTime = 0.0f;
    m_fadeOutTime = fadeOutTime;
    m_current = picture;
    m_state = kBeginning;
    m_timeLeft = 0.0f;
}

// FUNCTION: 009086a0 ?SetColor@HUDCinema@sr@@QAEXABUVec4@@@Z
void HUDCinema::SetColor(const Vec4& color) { m_backgroundColor = color; }

// FUNCTION: 009086d0 ?Save@HUDCinema@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDCinema::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int count = m_pictures.size();
        IO::WriteValue(stream, count);
        for (int i = 0; i < count; i++)
            m_pictures[i]->SaveWithLength(stream, errors);
    }
}

// The background, then the picture with the opacity of its state. During a change the next picture lies over the old one.
// FUNCTION: 00908750 ?Draw@HUDCinema@sr@@UAEXXZ
void HUDCinema::Draw()
{
    HUDElement::Draw();
    if (m_isVisible)
    {
        float elapsed;
        if (m_lastTime == 0.0)
            elapsed = 0.0f;
        else
            elapsed = (float)(g_gameClock->GetExactTime() - m_lastTime);
        m_lastTime = g_gameClock->GetExactTime();
        if (m_timeLeft > 0.0f)
        {
            m_timeLeft -= elapsed;
            m_timeLeft = m_timeLeft < 0.0f ? 0.0f : m_timeLeft;
        }
        Vec2 place(0.0f, 0.0f);
        m_window->DrawRectangle(place, m_window->GetSize(), m_backgroundColor);
        if (m_current >= 0)
        {
            PlainColor color = GetWhite();
            PlainColor* shown = 0;
            while (m_state != kOver)
            {
                if (shown)
                    break;
                switch (m_state)
                {
                case kBeginning:
                    m_state = kFadingIn;
                    m_timeLeft = m_fadeInTime;
                    break;
                case kFadingIn:
                    if (m_timeLeft == 0.0f)
                    {
                        m_state = kShowing;
                        m_timeLeft = m_showTime;
                    }
                    else
                    {
                        color.w = Interpolate(1.0f, 0.0f, m_timeLeft / m_fadeInTime);
                        shown = &color;
                    }
                    break;
                case kShowing:
                    if (m_timeLeft == 0.0f)
                    {
                        if (m_current < m_last)
                        {
                            m_state = kChanging;
                            m_timeLeft = m_changeTime;
                        }
                        else
                        {
                            m_state = kFadingOut;
                            m_timeLeft = m_fadeOutTime;
                        }
                    }
                    else
                        shown = &color;
                    break;
                case kChanging:
                    if (m_timeLeft == 0.0f)
                    {
                        m_current++;
                        m_state = kShowing;
                        m_timeLeft = m_showTime;
                    }
                    else
                    {
                        // ORIGINAL BUG: divides by the time for the first fade, not by m_changeTime.
                        color.w = Interpolate(0.0f, 1.0f, m_timeLeft / m_fadeInTime);
                        shown = &color;
                    }
                    break;
                case kFadingOut:
                    if (m_timeLeft == 0.0f)
                    {
                        m_state = kOver;
                        shown = 0;
                    }
                    else
                    {
                        color.w = Interpolate(0.0f, 1.0f, m_timeLeft / m_fadeOutTime);
                        shown = &color;
                    }
                    break;
                }
            }
            if (shown)
            {
                GetPlace(place);
                m_pictures[m_current]->Draw(place, g_hudScale, (const Vec4&)*shown, kHUDStart, kHUDStart, m_window, -1.0f);
                if (m_state == kChanging)
                {
                    shown->w = 1.0 - shown->w;
                    m_pictures[m_current + 1]->Draw(place, g_hudScale, (const Vec4&)*shown, kHUDStart, kHUDStart, m_window, -1.0f);
                }
            }
        }
    }
}

// FUNCTION: 00908aa0 ??1HUDCinema@sr@@UAE@XZ
// FUNCTION: 00908cb0 ??_GHUDCinema@sr@@UAEPAXI@Z
HUDCinema::~HUDCinema()
{
    int count = m_pictures.size();
    for (int i = 0; i < count; i++)
        m_pictures[i]->Release();
}

// FUNCTION: 00908b70 ?GetNumber@HUDCinema@sr@@UAEHXZ
int HUDCinema::GetNumber() { return 2; }

// FUNCTION: 00908ce0 ?Create@HUDCinema@sr@@CAPAV12@W4HandlePool@@@Z
HUDCinema* HUDCinema::Create(HandlePool pool) { return new (pool) HUDCinema(s_class); }

// FUNCTION: 00908b80 ??0HUDCinema@sr@@QAE@PAVClassData@@@Z
HUDCinema::HUDCinema(ClassData* classData) : HUDElement(classData)
{
    m_backgroundColor = Vec4::Transparent();
    m_fadeInTime = 0.0f;
    m_showTime = 0.0f;
    m_changeTime = 0.0f;
    m_fadeOutTime = 0.0f;
    m_timeLeft = 0.0f;
    m_first = -1;
    m_last = -1;
    m_current = -1;
    m_state = kBeginning;
    m_lastTime = 0.0;
}

// FUNCTION: 00908d10 ?RegisterClass@HUDCinema@sr@@SAXXZ
void HUDCinema::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDCinema", HUDElement::s_class, kClassGroupShadowrun, 455, 4, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 00908e10 ?Load@HUDCinema@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDCinema::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int count;
    IO::ReadValue(stream, count);
    m_pictures.reserve(count);
    for (int i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_pictures.push_back(bitmap);
    }
    m_isVisible = false;
}
}

// INLINE: 00908690 ??$IsA@VHUDCinema@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDCinema>() const;
