// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDHealth.cpp - the name comes from the class, the exe does not give the original one away.
// The bar for the health of the player. The functions are at 0x00936b70-0x0093848f in the exe.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
#include "GameMemory.h"
#include "HUDHealth.h"
#include "AdeptSoundManager.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "HUDBitmap.h"
#include "HUDWindow.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"

extern const float g_shortestTime;                                     // 0x00f1e3fc  0.0001

namespace sr
{
NodeClassData* HUDHealth::s_class;

static const unsigned short s_versions[] = { 0, 1, 5 };                // 0x00f5f428

// FUNCTION: 00936b70 ?UnregisterClass@HUDHealth@sr@@SAXXZ
void HUDHealth::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The flash begins with the next Draw.
// FUNCTION: 00936b90 ?FlashForHit@HUDHealth@sr@@QAEXXZ
void HUDHealth::FlashForHit() { m_nextFlash = kFlashHit; }

// The sound for little health, played once.
// FUNCTION: 00936bb0 ?PlayLowSound@HUDHealth@sr@@AAEXXZ
void HUDHealth::PlayLowSound()
{
    Adept::WSoundManager* manager = g_soundManager;
    if (manager)
        manager->Play(m_lowSound.GetText(), 0);
}

// FUNCTION: 00936c20 ?Save@HUDHealth@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDHealth::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_color, sizeof(m_color));
        stream->WriteBytes(&m_criticalColor, sizeof(m_criticalColor));
        stream->WriteBytes(&m_lowColor, sizeof(m_lowColor));
        IO::WriteValue(stream, m_criticalPart);
        IO::WriteValue(stream, m_lowPart);
        IO::WriteValue(stream, m_barPlace);
        IO::WriteValue(stream, m_backgroundPlace);
        int count = m_frame.size();
        IO::WriteValue(stream, count);
        for (int i = 0; i < count; i++)
            m_frame[i]->SaveWithLength(stream, errors);
        count = m_bar.size();
        IO::WriteValue(stream, count);
        for (int i = 0; i < count; i++)
            m_bar[i]->SaveWithLength(stream, errors);
        count = m_background.size();
        IO::WriteValue(stream, count);
        for (int i = 0; i < count; i++)
            m_background[i]->SaveWithLength(stream, errors);
        IO::WriteValue(stream, m_criticalFadeInTime);
        IO::WriteValue(stream, m_criticalFadeOutTime);
        IO::WriteValue(stream, m_criticalStayTime);
        stream->WriteBytes(&m_criticalFlashColor, sizeof(m_criticalFlashColor));
        IO::WriteValue(stream, m_criticalSound);
        IO::WriteValue(stream, m_lowFadeInTime);
        IO::WriteValue(stream, m_lowFadeOutTime);
        IO::WriteValue(stream, m_lowStayTime);
        stream->WriteBytes(&m_lowFlashColor, sizeof(m_lowFlashColor));
        IO::WriteValue(stream, m_lowSound);
        IO::WriteValue(stream, m_hitFadeInTime);
        IO::WriteValue(stream, m_hitFadeOutTime);
        IO::WriteValue(stream, m_hitStayTime);
        stream->WriteBytes(&m_hitFlashColor, sizeof(m_hitFlashColor));
    }
}

// Starts the sound for critical health unless it is still playing.
// FUNCTION: 00936eb0 ?StartCriticalSound@HUDHealth@sr@@AAEXXZ
void HUDHealth::StartCriticalSound()
{
    if (!m_sound.LookUp() && g_soundManager)
        m_sound = g_soundManager->Play(m_criticalSound.GetText(), 0);
}

// Ends the sound for critical health.
// FUNCTION: 00936f30 ?StopCriticalSound@HUDHealth@sr@@AAEXXZ
void HUDHealth::StopCriticalSound()
{
    if (g_soundManager)
    {
        Adept::WSoundInstance* sound = m_sound.Get();
        if (sound)
        {
            sound->Stop();
            m_sound = 0;
        }
    }
}

static __forceinline void MixColor(Vec4& color, const Vec4& other, float part)
{
    // The exe aligns the stack for this function although nothing in it needs that.
    __declspec(align(16)) float rest = 1.0f - part;
    color.x = other.x * part + color.x * rest;
    color.y = other.y * part + color.y * rest;
    color.z = other.z * part + color.z * rest;
    color.w = other.w * part + color.w * rest;
}

// When a flash is over, the one that has been asked for meanwhile begins.
// FUNCTION: 00936f60 ?MixFlash@HUDHealth@sr@@AAEXAAUVec4@@@Z
void HUDHealth::MixFlash(Vec4& color)
{
    if (!m_flash)
    {
        if (!m_nextFlash)
            return;
        m_flash = m_nextFlash;
        m_stepTime = -1.0f;
        m_flashStep = -1;
        m_nextFlash = kNoFlash;
        m_flashStart = (float)g_gameClock->GetExactTime();
        if (m_flash == kFlashCritical || m_flash == kFlashHit)
            StartCriticalSound();
        else
            StopCriticalSound();
    }
    if (g_gameClock->GetExactTime() - m_flashStart >= m_stepTime)
    {
        if (++m_flashStep >= 3)
        {
            m_flashStep = 0;
            m_flash = m_nextFlash;
            if (m_flash == kFlashCritical || m_flash == kFlashHit)
                StartCriticalSound();
            else
                StopCriticalSound();
            m_nextFlash = kNoFlash;
        }
        switch (m_flashStep)
        {
        case 0:
            switch (m_flash)
            {
            case kFlashHit:
                m_stepTime = m_hitFadeInTime;
                break;
            case kFlashCritical:
                m_stepTime = m_criticalFadeInTime;
                break;
            case kFlashLow:
                m_stepTime = m_lowFadeInTime;
                break;
            }
            m_flashStart = (float)g_gameClock->GetExactTime();
            break;
        case 1:
            switch (m_flash)
            {
            case kFlashHit:
                m_stepTime = m_hitStayTime;
                break;
            case kFlashCritical:
                m_stepTime = m_criticalStayTime;
                break;
            case kFlashLow:
                m_stepTime = m_lowStayTime;
                break;
            }
            m_flashStart = (float)g_gameClock->GetExactTime();
            break;
        case 2:
            switch (m_flash)
            {
            case kFlashHit:
                m_stepTime = m_hitFadeOutTime;
                break;
            case kFlashCritical:
                m_stepTime = m_criticalFadeOutTime;
                break;
            case kFlashLow:
                m_stepTime = m_lowFadeOutTime;
                break;
            }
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
        part = 1.0f - part;
        break;
    case 3:
        part = 0.0f;
        break;
    }
    switch (m_flash)
    {
    case kFlashLow:
        MixColor(color, m_lowFlashColor, part);
        break;
    case kFlashCritical:
        MixColor(color, m_criticalFlashColor, part);
        break;
    case kFlashHit:
        MixColor(color, m_hitFlashColor, part);
        break;
    }
}

static __forceinline float GetPartOfHealth(Biped* biped)
{
    float part = biped->GetHealth() / biped->GetFullHealth();
    return part;
}
static inline Vec2 Multiply(const Vec2& a, const Vec2& b) { return Vec2(a.x * b.x, a.y * b.y); }

// The background, the frame and then the bar as long as the health. The colors depend on how much is left, and each loss of health
// makes the bar flash.
// FUNCTION: 00937430 ?Draw@HUDHealth@sr@@UAEXXZ
void HUDHealth::Draw()
{
    HUDElement::Draw();
    if (!m_isVisible)
        return;
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!player)
        return;
    Biped* biped = player->GetBiped().Get();
    if (!biped)
        return;
    Vec2 scale;
    scale.Set(m_scale);
    Vec2 origin;
    GetPlace(origin);
    float health = GetPartOfHealth(biped);
    if (health < 0.0f)
        health = 0.0f;
    Vec4 color;
    if (health < m_criticalPart)
    {
        if (!m_nextFlash)
            m_nextFlash = kFlashCritical;
        m_unknown1AC = false;
        color = m_criticalColor;
        m_level = kCritical;
    }
    else if (health < m_lowPart)
    {
        if (m_level != kLow)
            PlayLowSound();
        if (!m_nextFlash)
            m_nextFlash = kFlashLow;
        m_unknown1AC = false;
        color = m_lowColor;
        m_level = kLow;
    }
    else
    {
        color = m_color;
        m_level = kNormal;
    }
    if (m_lastHealth > health && m_nextFlash != kFlashHit)
        m_nextFlash = kFlashHit;
    m_lastHealth = health;
    Vec2 place;
    place.SetProduct(scale, m_backgroundPlace);
    place.Move(origin);
    for (unsigned i = 0; i < m_background.size(); ++i)
        m_background[i]->Draw(place, scale, m_window, kHUDStart, kHUDStart, -1.0f);
    Vec2 offset = Multiply(scale, m_barPlace);
    const Vec2& from = origin;
    place.x = offset.x + from.x;
    place.y = offset.y + from.y;
    for (unsigned i = 0; i < m_frame.size(); ++i)
    {
        HUDBitmap* bitmap = m_frame[i];
        Vec4 frameColor = m_window->GetColor(bitmap->GetColor());
        if (i != 0 && i != 2)
            MixFlash(frameColor);
        m_frame[i]->Draw(place, scale, frameColor, kHUDStart, kHUDStart, m_window, -1.0f);
    }
    MixFlash(color);
    for (unsigned i = 0; i < m_bar.size(); ++i)
        m_bar[i]->Draw(place, scale, color, kHUDStart, kHUDStart, m_window, health);
}

// Begins without a flash; when it goes away, the sound stops.
// FUNCTION: 00937880 ?SetVisible@HUDHealth@sr@@UAEX_N@Z
void HUDHealth::SetVisible(bool isVisible)
{
    if (isVisible)
    {
        m_flash = kNoFlash;
        m_nextFlash = kNoFlash;
        m_level = kNormal;
        m_lastHealth = 0.0f;
        humanPlayer* player = m_window->GetPlayer().Get();
        if (player)
        {
            Biped* biped = player->GetBiped().Get();
            if (biped)
            {
                m_flash = kNoFlash;
                m_nextFlash = kNoFlash;
                m_level = kNormal;
                m_lastHealth = GetPartOfHealth(biped);
                float health = m_lastHealth;
                if (health < 0.0f)
                    health = 0.0f;
                m_lastHealth = health;
            }
        }
    }
    else if (g_soundManager)
    {
        Adept::WSoundInstance* sound = m_sound.Get();
        if (sound)
        {
            sound->Stop();
            m_sound = 0;
        }
    }
    HUDElement::SetVisible(isVisible);
}

// FUNCTION: 00937980 ??1HUDHealth@sr@@UAE@XZ
// FUNCTION: 00937f70 ??_GHUDHealth@sr@@UAEPAXI@Z
HUDHealth::~HUDHealth()
{
    for (unsigned i = 0; i < m_frame.size(); i++)
        m_frame[i]->Release();
    for (unsigned i = 0; i < m_bar.size(); i++)
        m_bar[i]->Release();
    for (unsigned i = 0; i < m_background.size(); i++)
        m_background[i]->Release();
}

// FUNCTION: 00937b40 ?GetNumber@HUDHealth@sr@@UAEHXZ
int HUDHealth::GetNumber() { return 7; }

// FUNCTION: 00937fa0 ?Create@HUDHealth@sr@@CAPAV12@W4HandlePool@@@Z
HUDHealth* HUDHealth::Create(HandlePool pool) { return new (pool) HUDHealth(s_class); }

// FUNCTION: 00937b50 ??0HUDHealth@sr@@QAE@PAVClassData@@@Z
HUDHealth::HUDHealth(ClassData* classData) : HUDElement(classData)
{
    m_color = Vec4::Green();
    m_criticalColor = Vec4::SecondRed();
    m_lowColor = Vec4::Yellow();
    m_criticalPart = 0.25f;
    m_lowPart = 0.5f;
    m_barPlace = Vec2::Zero();
    m_backgroundPlace = Vec2::Zero();
    m_criticalFadeInTime = 0.5f;
    m_criticalFadeOutTime = 0.5f;
    m_criticalStayTime = 0.5f;
    m_criticalFlashColor = Vec4::SecondWhite();
    m_lowFadeInTime = 1.0f;
    m_lowFadeOutTime = 1.0f;
    m_lowStayTime = 1.0f;
    m_lowFlashColor = Vec4::SecondWhite();
    m_hitFadeInTime = 0.25f;
    m_hitFadeOutTime = 0.25f;
    m_hitStayTime = 0.25f;
    m_hitFlashColor = Vec4::Red();
}

// FUNCTION: 00937fd0 ?RegisterClass@HUDHealth@sr@@SAXXZ
void HUDHealth::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDHealth", HUDElement::s_class, kClassGroupShadowrun, 408, 6, s_versions,
                                (NodeClassData::CreateFunction)Create);
}

// FUNCTION: 009380d0 ?Load@HUDHealth@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDHealth::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_color, sizeof(m_color));
    stream->ReadBytes(&m_criticalColor, sizeof(m_criticalColor));
    stream->ReadBytes(&m_lowColor, sizeof(m_lowColor));
    IO::ReadValue(stream, m_criticalPart);
    IO::ReadValue(stream, m_lowPart);
    IO::ReadValue(stream, m_barPlace);
    IO::ReadValue(stream, m_backgroundPlace);
    int count;
    int i;
    IO::ReadValue(stream, count);
    m_frame.reserve(count);
    for (i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_frame.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_bar.reserve(count);
    for (i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_bar.push_back(bitmap);
    }
    IO::ReadValue(stream, count);
    m_background.reserve(count);
    for (i = 0; i < count; i++)
    {
        HUDBitmap* bitmap = (HUDBitmap*)CreateFromStream(stream, errors, (HandlePool)4, HUDBitmap::s_class);
        m_background.push_back(bitmap);
    }
    if (key.GetVersion() >= 5)
    {
        IO::ReadValue(stream, m_criticalFadeInTime);
        IO::ReadValue(stream, m_criticalFadeOutTime);
        IO::ReadValue(stream, m_criticalStayTime);
        stream->ReadBytes(&m_criticalFlashColor, sizeof(m_criticalFlashColor));
        IO::ReadValue(stream, m_criticalSound);
        IO::ReadValue(stream, m_lowFadeInTime);
        IO::ReadValue(stream, m_lowFadeOutTime);
        IO::ReadValue(stream, m_lowStayTime);
        stream->ReadBytes(&m_lowFlashColor, sizeof(m_lowFlashColor));
        IO::ReadValue(stream, m_lowSound);
        IO::ReadValue(stream, m_hitFadeInTime);
        IO::ReadValue(stream, m_hitFadeOutTime);
        IO::ReadValue(stream, m_hitStayTime);
        stream->ReadBytes(&m_hitFlashColor, sizeof(m_hitFlashColor));
    }
}
}

// INLINE: 00936ba0 ??$IsA@VHUDHealth@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDHealth>() const;

// Full green with an opacity of 1.
// INLINE: 00936bd0 ?Green@Vec4@@SAABU1@XZ
