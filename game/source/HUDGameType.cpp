// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// HUDGameType.cpp - the name comes from the class, the exe does not give the original one away.
// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)
// What the player sees of the state of the match. The functions are at 0x00902870-0x0090602f in the exe.
#include "GameMemory.h"
#include "HUDGameType.h"
#include "AreaOfOperation.h"
#include "CameraManager.h"
#include "Dialogue.h"
#include "ElementalCamera.h"
#include "ErrorList.h"
#include "Clock.h"
#include "GameClock.h"
#include "GaiaMission.h"
#include "HUDNavPoint.h"
#include "HUDWindow.h"
#include "PlaceholderText.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrGameTypeCTF.h"
#include "SrGameTypeDeathMatch.h"
#include "SrGameTypeExtraction.h"
#include "SrGameTypeSP.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "Stream.h"
#include "Team.h"
#include "WeaponModel.h"

void SkipNode(IO::Stream* stream);                                     // 0x0046e1b0
bool FormatNumber(SharedWString& out, int value);                      // 0x00488ab0

// A switch that also keeps the player from acting, see ControlsManager::DoCommand. Nobody sets it in the code that is known.
extern bool g_isPlayerHeld;                                            // 0x01942c78

extern const float g_shortestTime;                                     // 0x00f1e3fc  0.0001

namespace sr
{
NodeClassData* HUDGameType::s_class;

static const unsigned short s_versions[] = { 0, 2, 3, 5, 6, 8, 9, 10, 11, 12, 13, 14, 15 };                  // 0x00f5e9f8

// The present game in the modes that have an artifact.
inline srGameTypeCTF* AsRaid(Adept::GameType* game) { return (srGameTypeCTF*)game; }
inline srGameTypeExtraction* AsExtraction(Adept::GameType* game) { return (srGameTypeExtraction*)game; }
inline srGameTypeCTF* GetRaid() { return AsRaid(g_gameType); }
inline srGameTypeExtraction* GetExtraction() { return AsExtraction(g_gameType); }

// FUNCTION: 00902870 ?UnregisterClass@HUDGameType@sr@@SAXXZ
void HUDGameType::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00902960 ??0HUDGameType@sr@@QAE@PAVClassData@@@Z
HUDGameType::HUDGameType(ClassData* classData) : HUDElement(classData)
{
    m_shownLives = -1;
    m_isRoundResultMade = false;
    m_unknown2E0 = -1.0;
    m_areaName = L"";
    m_areaFlashIn = 0.5f;
    m_areaFlashOut = 2.0f;
    m_areaFlashState = 0;
    m_areaFlashStart = 0.0f;
    m_isAreaFlashing = false;
    m_areaFlashStay = 1.0f;
    m_areaFlashColor = Vec4::White();
    m_shotColor = Vec4::SecondRed();
    m_shotTimes.m_stay = 5.0;
    m_shotTimes.m_fade = 1.0;
    m_shotTimes.m_start = -6.0;
    m_lowAmmoColor1 = Vec4::SecondRed();
    m_lowAmmoColor2 = Vec4::White();
    m_lowAmmoPeriod = 1.0f;
    m_noAmmoColor1 = Vec4::SecondRed();
    m_noAmmoColor2 = Vec4::White();
    m_noAmmoPeriod = 1.0f;
    m_resurrectionColor = Vec4::Red();
    m_resurrectionTimes.m_stay = 5.0;
    m_resurrectionTimes.m_fade = 1.0;
}

// FUNCTION: 00902db0 ?GetNumber@HUDGameType@sr@@UAEHXZ
int HUDGameType::GetNumber() { return 6; }

// FUNCTION: 00902dc0 ?Create@HUDGameType@sr@@CAPAV12@W4HandlePool@@@Z
HUDGameType* HUDGameType::Create(HandlePool pool) { return new (pool) HUDGameType(s_class); }

// The warnings begin as if they were over.
// FUNCTION: 00902df0 ?Load@HUDGameType@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void HUDGameType::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    HUDElement::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    if (!key.IsFromVersion(2))
    {
        Vec2 unused;
        IO::ReadValue(stream, unused);
        IO::ReadValue(stream, unused);
    }
    stream->ReadBytes(&m_markerColor, sizeof(m_markerColor));
    if (!key.IsFromVersion(2))
    {
        int count;
        IO::ReadValue(stream, count);
        for (int i = 0; i < count; i++)
            SkipNode(stream);
    }
    if (key.IsFromVersion(3))
    {
        IO::ReadValue(stream, m_clockAlignment);
        IO::ReadValue(stream, m_clockPlace);
        IO::ReadValue(stream, m_clockHorizontal);
        IO::ReadValue(stream, m_clockVertical);
        IO::ReadValue(stream, m_clockFont);
        stream->ReadBytes(&m_clockColor, sizeof(m_clockColor));
        stream->ReadBytes(&m_buyTimeColor, sizeof(m_buyTimeColor));
        stream->ReadBytes(&m_roundOverColor, sizeof(m_roundOverColor));
        stream->ReadBytes(&m_overtimeColor, sizeof(m_overtimeColor));
        IO::ReadValue(stream, m_areaAlignment);
        IO::ReadValue(stream, m_areaPlace);
        IO::ReadValue(stream, m_areaHorizontal);
        IO::ReadValue(stream, m_areaVertical);
        IO::ReadValue(stream, m_areaFont);
        stream->ReadBytes(&m_areaColor, sizeof(m_areaColor));
    }
    if (key.GetVersion() >= 9)
    {
        if (key.GetVersion() >= 10)
        {
            IO::ReadValue(stream, m_areaFlashIn);
            IO::ReadValue(stream, m_areaFlashOut);
            IO::ReadValue(stream, m_areaFlashStay);
            stream->ReadBytes(&m_areaFlashColor, sizeof(m_areaFlashColor));
        }
        else
        {
            int unused1;
            IO::ReadValue(stream, unused1);
            int unused2;
            IO::ReadValue(stream, unused2);
            IO::ReadValue(stream, unused2);
        }
    }
    if (key.IsFromVersion(5))
    {
        IO::ReadValue(stream, m_livesAlignment);
        IO::ReadValue(stream, m_livesPlace);
        IO::ReadValue(stream, m_livesHorizontal);
        IO::ReadValue(stream, m_livesVertical);
        IO::ReadValue(stream, m_livesFont);
        IO::ReadValue(stream, m_livesTextNames[0]);
        IO::ReadValue(stream, m_livesTextNames[1]);
        IO::ReadValue(stream, m_livesTextNames[2]);
        IO::ReadValue(stream, m_livesTextNames[3]);
        IO::ReadValue(stream, m_unknown240);
        IO::ReadValue(stream, m_unknown224);
        IO::ReadValue(stream, m_unknown244);
        IO::ReadValue(stream, m_unknown248);
        IO::ReadValue(stream, m_unknown24C);
    }
    if (key.IsFromVersion(6))
        stream->ReadBytes(&m_unknown230, sizeof(m_unknown230));
    if (key.IsFromVersion(11))
        stream->ReadBytes(&m_effectColor, sizeof(m_effectColor));
    if (key.IsFromVersion(15))
    {
        stream->ReadBytes(&m_resurrectionColor, sizeof(m_resurrectionColor));
        IO::ReadValue(stream, m_resurrectionTimes.m_stay);
        IO::ReadValue(stream, m_resurrectionTimes.m_fade);
        m_resurrectionTimes.m_start = -(m_resurrectionTimes.m_fade + m_resurrectionTimes.m_stay);
    }
    if (key.IsFromVersion(8))
    {
        IO::ReadValue(stream, m_unknown260);
        IO::ReadValue(stream, m_unknown280);
        IO::ReadValue(stream, m_unknown264);
        IO::ReadValue(stream, m_unknown268);
        IO::ReadValue(stream, m_unknown26C);
        stream->ReadBytes(&m_unknown270, sizeof(m_unknown270));
    }
    else
    {
        m_unknown270 = Vec4::White();
        m_unknown280 = Vec2::Zero();
        m_unknown260 = 0;
        m_unknown264 = 1;
        m_unknown268 = 0;
        m_unknown26C = 5;
    }
    if (key.IsFromVersion(12))
    {
        IO::ReadValue(stream, m_watchedAlignment);
        IO::ReadValue(stream, m_watchedPlace);
        IO::ReadValue(stream, m_watchedHorizontal);
        IO::ReadValue(stream, m_watchedVertical);
        IO::ReadValue(stream, m_watchedFont);
        stream->ReadBytes(&m_watchedColor, sizeof(m_watchedColor));
        IO::ReadValue(stream, m_deadAlignment);
        IO::ReadValue(stream, m_deadPlace);
        IO::ReadValue(stream, m_deadHorizontal);
        IO::ReadValue(stream, m_deadVertical);
        IO::ReadValue(stream, m_deadFont);
        stream->ReadBytes(&m_deadColor, sizeof(m_deadColor));
    }
    else
    {
        m_watchedColor = Vec4::White();
        m_watchedPlace = Vec2::Zero();
        m_watchedAlignment = 0;
        m_watchedHorizontal = 1;
        m_watchedVertical = 0;
        m_watchedFont = 5;
        m_deadColor = Vec4::White();
        m_deadPlace = Vec2::Zero();
        m_deadAlignment = 0;
        m_deadHorizontal = 1;
        m_deadVertical = 0;
        m_deadFont = 5;
    }
    if (key.IsFromVersion(13))
    {
        stream->ReadBytes(&m_shotColor, sizeof(m_shotColor));
        IO::ReadValue(stream, m_shotTimes.m_stay);
        IO::ReadValue(stream, m_shotTimes.m_fade);
        m_shotTimes.m_start = -(m_shotTimes.m_fade + m_shotTimes.m_stay);
    }
    if (key.IsFromVersion(14))
    {
        stream->ReadBytes(&m_lowAmmoColor1, sizeof(m_lowAmmoColor1));
        stream->ReadBytes(&m_lowAmmoColor2, sizeof(m_lowAmmoColor2));
        IO::ReadValue(stream, m_lowAmmoPeriod);
        stream->ReadBytes(&m_noAmmoColor1, sizeof(m_noAmmoColor1));
        stream->ReadBytes(&m_noAmmoColor2, sizeof(m_noAmmoColor2));
        IO::ReadValue(stream, m_noAmmoPeriod);
    }
}

// FUNCTION: 009036c0 ?Save@HUDGameType@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void HUDGameType::Save(IO::Stream* stream, ErrorList* errors)
{
    HUDElement::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_markerColor, sizeof(m_markerColor));
        IO::WriteValue(stream, m_clockAlignment);
        IO::WriteValue(stream, m_clockPlace);
        IO::WriteValue(stream, m_clockHorizontal);
        IO::WriteValue(stream, m_clockVertical);
        IO::WriteValue(stream, m_clockFont);
        stream->WriteBytes(&m_clockColor, sizeof(m_clockColor));
        stream->WriteBytes(&m_buyTimeColor, sizeof(m_buyTimeColor));
        stream->WriteBytes(&m_roundOverColor, sizeof(m_roundOverColor));
        stream->WriteBytes(&m_overtimeColor, sizeof(m_overtimeColor));
        IO::WriteValue(stream, m_areaAlignment);
        IO::WriteValue(stream, m_areaPlace);
        IO::WriteValue(stream, m_areaHorizontal);
        IO::WriteValue(stream, m_areaVertical);
        IO::WriteValue(stream, m_areaFont);
        stream->WriteBytes(&m_areaColor, sizeof(m_areaColor));
        IO::WriteValue(stream, m_areaFlashIn);
        IO::WriteValue(stream, m_areaFlashOut);
        IO::WriteValue(stream, m_areaFlashStay);
        stream->WriteBytes(&m_areaFlashColor, sizeof(m_areaFlashColor));
        IO::WriteValue(stream, m_livesAlignment);
        IO::WriteValue(stream, m_livesPlace);
        IO::WriteValue(stream, m_livesHorizontal);
        IO::WriteValue(stream, m_livesVertical);
        IO::WriteValue(stream, m_livesFont);
        IO::WriteValue(stream, m_livesTextNames[0]);
        IO::WriteValue(stream, m_livesTextNames[1]);
        IO::WriteValue(stream, m_livesTextNames[2]);
        IO::WriteValue(stream, m_livesTextNames[3]);
        IO::WriteValue(stream, m_unknown240);
        IO::WriteValue(stream, m_unknown224);
        IO::WriteValue(stream, m_unknown244);
        IO::WriteValue(stream, m_unknown248);
        IO::WriteValue(stream, m_unknown24C);
        stream->WriteBytes(&m_unknown230, sizeof(m_unknown230));
        stream->WriteBytes(&m_effectColor, sizeof(m_effectColor));
        stream->WriteBytes(&m_resurrectionColor, sizeof(m_resurrectionColor));
        IO::WriteValue(stream, m_resurrectionTimes.m_stay);
        IO::WriteValue(stream, m_resurrectionTimes.m_fade);
        IO::WriteValue(stream, m_unknown260);
        IO::WriteValue(stream, m_unknown280);
        IO::WriteValue(stream, m_unknown264);
        IO::WriteValue(stream, m_unknown268);
        IO::WriteValue(stream, m_unknown26C);
        stream->WriteBytes(&m_unknown270, sizeof(m_unknown270));
        IO::WriteValue(stream, m_watchedAlignment);
        IO::WriteValue(stream, m_watchedPlace);
        IO::WriteValue(stream, m_watchedHorizontal);
        IO::WriteValue(stream, m_watchedVertical);
        IO::WriteValue(stream, m_watchedFont);
        stream->WriteBytes(&m_watchedColor, sizeof(m_watchedColor));
        IO::WriteValue(stream, m_deadAlignment);
        IO::WriteValue(stream, m_deadPlace);
        IO::WriteValue(stream, m_deadHorizontal);
        IO::WriteValue(stream, m_deadVertical);
        IO::WriteValue(stream, m_deadFont);
        stream->WriteBytes(&m_deadColor, sizeof(m_deadColor));
        stream->WriteBytes(&m_shotColor, sizeof(m_shotColor));
        IO::WriteValue(stream, m_shotTimes.m_stay);
        IO::WriteValue(stream, m_shotTimes.m_fade);
        stream->WriteBytes(&m_lowAmmoColor1, sizeof(m_lowAmmoColor1));
        stream->WriteBytes(&m_lowAmmoColor2, sizeof(m_lowAmmoColor2));
        IO::WriteValue(stream, m_lowAmmoPeriod);
        stream->WriteBytes(&m_noAmmoColor1, sizeof(m_noAmmoColor1));
        stream->WriteBytes(&m_noAmmoColor2, sizeof(m_noAmmoColor2));
        IO::WriteValue(stream, m_noAmmoPeriod);
    }
}

// FUNCTION: 00903b80 ??1HUDGameType@sr@@UAE@XZ
// FUNCTION: 009047b0 ??_GHUDGameType@sr@@UAEPAXI@Z
HUDGameType::~HUDGameType() {}

inline float HUDGameType::GetAreaFlashPart()
{
    float part = 0.0f;
    if (!((float)fabs(m_areaFlashDuration) <= g_shortestTime))
    {
        part = ((float)g_gameClock->GetExactTime() - m_areaFlashStart) / m_areaFlashDuration;
        if (part > 1.0f)
            part = 1.0f;
    }
    return part;
}

// The time that is left in minutes and seconds, or a text with the seconds. Nothing for a single player.
// FUNCTION: 00904160 ?DrawClock@HUDGameType@sr@@AAEXPAVhumanPlayer@2@PAVsrGameType@2@@Z
void HUDGameType::DrawClock(humanPlayer* player, srGameType* game)
{
    if (game->IsA(srGameTypeSP::s_class))
        return;
    SharedWString text;
    Vec4 color;
    Vec2 place;
    if (game->GetState() == Adept::kGameRoundOver)
    {
        double time = game->GetTimeLeft();
        SharedWString seconds;
        text = m_window->m_roundOverText.GetText();
        FormatNumber(seconds, (int)time);
        text += seconds.GetText();
        color = m_roundOverColor;
        m_window->LayoutPoint(m_clockPlace, m_clockHorizontal, m_clockVertical, place);
        m_window->DrawText(m_clockFont, place, text, color, m_clockAlignment, 1.0f);
    }
    else if (game->GetState() == Adept::kGameBuyTime)
    {
        double time = game->GetTimeLeft();
        SharedWString seconds;
        text = m_window->m_buyTimeText.GetText();
        FormatNumber(seconds, (int)time);
        text += seconds.GetText();
        color = m_buyTimeColor;
        m_window->LayoutPoint(m_clockPlace, m_clockHorizontal, m_clockVertical, place);
        m_window->DrawText(m_clockFont, place, text, color, m_clockAlignment, 1.0f);
    }
    else if (game->GetState() == Adept::kGameAfterRound)
    {
        game->GetTimeInState();
        SharedWString seconds;
        text = (game->GetUnknown20A() ? m_window->m_startingText : m_window->m_waitingText).GetText();
        color = m_buyTimeColor;
        m_window->LayoutPoint(m_clockPlace, m_clockHorizontal, m_clockVertical, place);
        m_window->DrawText(m_clockFont, place, text, color, m_clockAlignment, 1.0f);
    }
    else if (game->GetState() == Adept::kGamePrepare)
    {
        game->GetTimeInState();
        SharedWString seconds;
        text = (game->GetUnknown20A() ? m_window->m_startingText : m_window->m_waitingText).GetText();
        color = m_buyTimeColor;
        m_window->LayoutPoint(m_clockPlace, m_clockHorizontal, m_clockVertical, place);
        m_window->DrawText(m_clockFont, place, text, color, m_clockAlignment, 1.0f);
    }
    else if (game->IsRoundRunning())
    {
        double time = game->GetTimeLeft();
        int minutes = (int)(time / 60.0);
        int seconds = (int)time % 60;
        if (game->GetState() == Adept::kGameOvertime)
        {
            Format(text, L"%s %d:%02d", m_window->m_overtimeText.GetText(), minutes, seconds);
            color = m_overtimeColor;
        }
        else if (game->IsUnknownC4())
        {
            Format(text, L"%s %d:%02d", m_window->m_unknownC4Text.GetText(), minutes, seconds);
            color = m_overtimeColor;
        }
        else
        {
            Format(text, L"%d:%02d", minutes, seconds);
            color = m_clockColor;
        }
        m_window->LayoutPoint(m_clockPlace, m_clockHorizontal, m_clockVertical, place);
        m_window->DrawText(m_clockFont, place, text, color, m_clockAlignment, 1.0f);
    }
}

// Without a copy constructor, unlike Vec4: two of the colors are copied as a block.
struct __declspec(align(16)) PlainColor { float x, y, z, w; };

static inline float Interpolate(float a, float b, float part) { return (1.0 - part) * a + part * b; }

static inline Vec4 Interpolate(const Vec4& a, const Vec4& b, float part)
{
    float rest = 1.0 - part;
    Vec4 out;
    out.x = rest * a.x + part * b.x;
    out.y = rest * a.y + part * b.y;
    out.z = rest * a.z + part * b.z;
    out.w = rest * a.w + part * b.w;
    return out;
}

// One line in the middle of the screen: an effect that lasts on the character, a dead friend, a shot, no ammunition or little of it.
// A dead player sees whom he watches. Nothing for a single player.
// FUNCTION: 009047e0 ?DrawWarnings@HUDGameType@sr@@AAEXPAVhumanPlayer@2@PAVBiped@2@PAVsrGameType@2@@Z
void HUDGameType::DrawWarnings(humanPlayer* player, Biped* biped, srGameType* game)
{
    if (game->IsA(srGameTypeSP::s_class))
        return;
    if (g_isPlayerHeld)
    {
        double part = Elemental::Camera::GetClock()->GetPictureTime() * 0.25;
        part = part - (int)part;
        if (0.0 > part)
            part = 0.0;
        else if (part > 1.0)
            part = 1.0;
        Vec4 color = Interpolate(Vec4::SecondRed(), Vec4::White(), (float)part);
        SharedWString text(m_window->m_heldText.GetText());
        m_window->AddMessageStandardSize(1, text, color, true, -1.0);
    }
    else
    {
        if (player->IsDead())
            goto dead;
        const ObjectHandle<Weapon>* handle = biped->GetWeaponInHand();
        Weapon* weapon = 0;
        WeaponModel* model = 0;
        if (handle)
        {
            weapon = handle->Get();
            if (weapon)
                model = ((const NodeReference<WeaponModel>&)weapon->GetModelReference()).GetByCall();
        }
        if (biped->HasLastingEffect())
        {
            if (biped->GetUnknown924())
            {
                m_shotTimes.m_start = -(m_shotTimes.m_fade + m_shotTimes.m_stay);
                m_resurrectionTimes.m_start = -(m_resurrectionTimes.m_fade + m_resurrectionTimes.m_stay);
                SharedWString text(m_window->m_effectText.GetText());
                m_window->AddMessageStandardSize(1, text, m_effectColor, true, -1.0);
            }
            else
            {
                m_shotTimes.m_start = -(m_shotTimes.m_fade + m_shotTimes.m_stay);
                m_resurrectionTimes.m_start = -(m_resurrectionTimes.m_fade + m_resurrectionTimes.m_stay);
                SharedWString text(m_window->m_otherEffectText.GetText());
                m_window->AddMessageStandardSize(1, text, m_effectColor, true, -1.0);
            }
        }
        else
        {
            double now = g_gameClock->GetExactTime();
            double start = m_resurrectionTimes.m_start;
            double fade = m_resurrectionTimes.m_fade;
            double stay = m_resurrectionTimes.m_stay;
            double age = now - start;
            if (age < stay + fade)
            {
                m_shotTimes.m_start = -(m_shotTimes.m_fade + m_shotTimes.m_stay);
                double time = g_gameClock->GetExactTime() - start;
                PlainColor color = (const PlainColor&)m_resurrectionColor;
                if (time > stay && fade != 0.0)
                {
                    float part = (float)((time - stay) / fade);
                    color.w = Interpolate(color.w, 0.0f, part);
                }
                SharedWString text(m_window->m_resurrectionText.GetText());
                m_window->AddMessageStandardSize(1, text, (const Vec4&)color, true, -1.0);
                goto dead;
            }
            start = m_shotTimes.m_start;
            fade = m_shotTimes.m_fade;
            stay = m_shotTimes.m_stay;
            age = now - start;
            if (age < stay + fade)
            {
                double time = g_gameClock->GetExactTime() - start;
                PlainColor color = (const PlainColor&)m_shotColor;
                if (time > stay && fade != 0.0)
                {
                    float part = (float)((time - stay) / fade);
                    color.w = Interpolate(color.w, 0.0f, part);
                }
                SharedWString text(m_window->m_shotText.GetText());
                m_window->AddMessageStandardSize(1, text, (const Vec4&)color, true, -1.0);
                goto dead;
            }
            if (!weapon)
                goto dead;
            if (weapon->GetTotalRounds() == 0 && weapon->UsesAmmo() && !weapon->IsReloading() && !biped->IsUnknown834Not7())
            {
                SharedWString text(m_window->m_noAmmoText.GetText());
                m_window->AddMessage(1, text, m_noAmmoColor1, m_noAmmoColor2, m_noAmmoPeriod, true, -1.0);
            }
            else
            {
                if (weapon->GetRoundsInClip() > model->m_lowAmmo)
                    goto dead;
                if (!weapon->UsesAmmo())
                    goto dead;
                if (weapon->IsReloading())
                    goto dead;
                if (biped->IsUnknown834Not7())
                    goto dead;
                SharedWString text(m_window->m_lowAmmoText.GetText());
                m_window->AddMessage(1, text, m_lowAmmoColor1, m_lowAmmoColor2, m_lowAmmoPeriod, true, -1.0);
            }
        }
    }
dead:
    if (!player->IsDead())
        return;
    if (!biped)
        return;
    srPlayer* watched = biped->GetPlayer().Get();
    if (watched)
    {
        ScriptValues values;
        values.push_back(gaia::ScriptValue());
        values[0].SetString(watched->m_name);
        SharedWString text = FillPlaceholders(m_window->m_watchedText.GetText(), values, 0);
        Vec2 place;
        m_window->LayoutPoint(m_watchedPlace, m_watchedHorizontal, m_watchedVertical, place);
        m_window->DrawText(m_watchedFont, place, text, m_watchedColor, m_watchedAlignment, 1.0f);
    }
    if (m_window->m_deadText.GetText())
    {
        Vec2 place;
        m_window->LayoutPoint(m_deadPlace, m_deadHorizontal, m_deadVertical, place);
        SharedWString text(m_window->m_deadText.GetText());
        m_window->DrawText(m_deadFont, place, text, m_deadColor, m_deadAlignment, 1.0f);
    }
}

// Why the round is over and who has won, with the score of both teams, in the color of the winner. The text is made once for each
// round.
// FUNCTION: 00905070 ?DrawRoundResult@HUDGameType@sr@@AAEXPAVhumanPlayer@2@PAVsrGameType@2@@Z
void HUDGameType::DrawRoundResult(humanPlayer* player, srGameType* game)
{
    if (game->IsA(srGameTypeSP::s_class))
        return;
    if (game->GetState() != Adept::kGameRoundOver)
    {
        m_isRoundResultMade = false;
        return;
    }
    SharedWString text;
    SharedWString pattern;
    TeamId winner = game->GetRoundWinner();
    int reason = game->GetEndReason();
    Adept::Team* team = game->FindTeam(winner);
    if (team == 0)
        return;
    Vec4 color;
    color = team->m_color2;
    if (!m_isRoundResultMade)
    {
        switch (reason)
        {
        case 0:
            pattern = game->FindText(game->m_endTexts0[winner.m_value]);
            break;
        case 1:
            pattern = game->FindText(game->m_endTexts1[winner.m_value]);
            break;
        case 2:
            pattern = game->FindText(game->m_endTexts2[winner.m_value]);
            break;
        case 3:
            pattern = game->FindText(game->m_endTexts3[winner.m_value]);
            break;
        case 4:
            pattern = game->FindText(game->m_endTexts4[winner.m_value]);
            break;
        }
        m_isRoundResultMade = true;
        ScriptValues values;
        values.push_back(gaia::ScriptValue());
        values.push_back(gaia::ScriptValue());
        values[0].SetPlainNumber((float)game->GetTeam(0)->GetScore());
        values[1].SetPlainNumber((float)game->GetTeam(1)->GetScore());
        if (pattern.IsBlank())
        {
            m_isRoundResultMade = false;
            return;
        }
        m_roundResult = FillPlaceholders(pattern, values, 0);
    }
    text = m_roundResult;
    m_window->AddMessageStandardSize(1, text, color, true, -1.0);
}

// How many extra lives the weaker team has, in the color of that team, during a round. The text is made when the number changes.
// FUNCTION: 009053b0 ?DrawExtraLives@HUDGameType@sr@@AAEXPAVhumanPlayer@2@PAVsrGameType@2@@Z
void HUDGameType::DrawExtraLives(humanPlayer* player, srGameType* game)
{
    if (game->IsA(srGameTypeSP::s_class) || !game->IsRoundRunning())
        return;
    SharedWString text;
    SharedWString pattern;
    int lives = game->GetExtraLives();
    if (!lives)
        return;
    TeamId id = game->GetExtraLivesTeam();
    Adept::Team* team = game->FindTeam(id);
    if (team)
    {
        Vec4 color(team->m_color2);
        if (m_shownLives != lives)
        {
            m_shownLives = lives;
            int index = player->GetTeam().IsAlly(team->GetId()) ? 0 : 1;
            if (lives > 1)
                index += 2;
            pattern = game->FindText(m_livesTextNames[index]);
            ScriptValues values;
            values.push_back(gaia::ScriptValue());
            values[0].SetPlainNumber((float)lives);
            m_livesText = FillPlaceholders(pattern, values, 0);
        }
        text = m_livesText;
        Vec2 place;
        m_window->LayoutPoint(m_livesPlace, m_livesHorizontal, m_livesVertical, place);
        m_window->DrawText(m_livesFont, place, text, color, m_livesAlignment, 1.0f);
    }
}

// All texts, then the markers of the artifact and the goals, which only this function draws. A marker shows up in the color of the team
// that it concerns.
// FUNCTION: 00905630 ?Draw@HUDGameType@sr@@UAEXXZ
void HUDGameType::Draw()
{
    HUDElement::Draw();
    if (!m_isVisible)
        return;
    humanPlayer* player = m_window->GetPlayer().Get();
    if (!player)
        return;
    Biped* biped = player->GetBiped().Get();
    srGameType* game = (srGameType*)g_gameType;
    DrawClock(player, game);
    DrawExtraLives(player, game);
    if (m_window->IsPlayerDead())
    {
        CameraManager* camera = player->GetCamera().Get();
        biped = camera->GetWatched();
        if (biped)
        {
            DrawAreaName(player, biped, game);
            DrawWarnings(player, biped, game);
        }
    }
    else if (biped)
    {
        DrawAreaName(player, biped, game);
        DrawWarnings(player, biped, game);
    }
    DrawRoundResult(player, game);
    if (!biped)
        return;
    Vec4 color1(game->GetTeam(1)->m_color2);
    Adept::Team* team0 = game->GetTeam(0);
    Vec4 color0(team0->m_color2);
    if (game->IsA(srGameTypeCTF::s_class))
    {
        srGameTypeCTF* raid = GetRaid();
        if (!raid->IsRoundRunning())
            return;
        bool isPickedUp = raid->IsPickedUp();
        bool isReturned = raid->IsReturned();
        bool isDropped = raid->IsDropped();
        Vec4 flashColor(0.0f, 0.0f, 0.0f, 0.0f);
        HUDNavPoint* navPoints = player->GetNavPoints();
        int artifact = player->GetGameMarker(0);
        int goal = player->GetGameMarker(1);
        int carrier = player->GetGameMarker(2);
        if (isPickedUp || isReturned || isDropped)
        {
            if (navPoints->HasMarker(artifact))
                navPoints->StartFlashing(artifact, raid->m_unknown3D0, 0.25, flashColor);
            if (navPoints->HasMarker(carrier))
                navPoints->StartFlashing(carrier, raid->m_unknown3D0, 0.25, flashColor);
        }
        if (navPoints->HasMarker(artifact) && !raid->IsCarriedBy(player->GetId()))
        {
            if (raid->IsArtifactAtHome())
            {
                navPoints->SetColor(artifact, m_markerColor);
                navPoints->DrawMarker(artifact);
            }
            else if (player->GetTeam().IsAlly(raid->GetDefenders()))
            {
                if (!raid->IsArtifactCarried())
                {
                    raid->FindTeam(raid->GetDefenders());
                    navPoints->SetColor(artifact, color0);
                    navPoints->DrawMarker(artifact);
                }
            }
            else if (raid->IsArtifactCarried() && player->GetTeam().IsEnemy(raid->GetDefenders())
                     && raid->m_atHomeUntil > g_gameClock->GetExactTime())
            {
                navPoints->SetColor(artifact, color1);
                navPoints->DrawMarker(artifact);
            }
        }
        if (navPoints->HasMarker(carrier) && raid->IsArtifactCarried() && !raid->IsArtifactAtHome()
            && !raid->IsCarriedBy(player->GetId()) && player->GetTeam().IsAlly(raid->GetDefenders()))
        {
            raid->FindTeam(raid->GetDefenders());
            navPoints->SetColor(carrier, color0);
            Weapon* weapon = raid->GetCarriedThing(0).Get();
            Biped* holder = weapon->GetHolder().Get();
            srPlayer* other = holder->GetPlayer().Get();
            if (other)
            {
                SharedWString text;
                SharedWString pattern(raid->GetCarrierText().GetText());
                GetDialogue()->FormatLine(pattern, text, other, 0, 0, 0, 0, 0, 0, 0, L"");
                navPoints->SetText(carrier, text);
            }
            else
                navPoints->SetText(carrier, L"");
            navPoints->DrawMarker(carrier);
        }
        if (navPoints->HasMarker(goal))
        {
            if (player->GetTeam().IsEnemy(raid->GetDefenders()) && !raid->IsArtifactAtHome())
            {
                navPoints->SetColor(goal, color1);
                navPoints->DrawMarker(goal);
            }
            else if (player->GetTeam().IsAlly(raid->GetDefenders()) && raid->IsCarriedBy(player->GetId()))
            {
                raid->FindTeam(raid->GetDefenders());
                navPoints->SetColor(goal, color0);
                navPoints->DrawMarker(goal);
            }
        }
    }
    else if (game->IsA(srGameTypeExtraction::s_class))
    {
        srGameTypeExtraction* extraction = GetExtraction();
        HUDNavPoint* navPoints = player->GetNavPoints();
        int artifact = player->GetGameMarker(0);
        int carrier = player->GetGameMarker(3);
        int ownGoal = player->GetGameMarker(1);
        int otherGoal = player->GetGameMarker(2);
        if (navPoints->HasMarker(artifact))
        {
            if (!extraction->IsArtifactCarried())
            {
                if (extraction->m_carryingTeam != 0xff && extraction->m_carryingTeam == player->GetTeam().m_value)
                {
                    extraction->GetTeam(extraction->m_carryingTeam);
                    navPoints->SetColor(artifact, m_markerColor);
                    navPoints->DrawMarker(artifact);
                }
                else if (extraction->m_atHomeUntil > g_gameClock->GetExactTime())
                {
                    navPoints->SetColor(artifact, m_markerColor);
                    navPoints->DrawMarker(artifact);
                }
            }
            else if (extraction->m_carryingTeam != player->GetTeam().GetNumber()
                     && extraction->m_atHomeUntil > g_gameClock->GetExactTime())
            {
                navPoints->SetColor(artifact, color1);
                navPoints->DrawMarker(artifact);
            }
        }
        if (navPoints->HasMarker(carrier) && extraction->IsArtifactCarried() && !extraction->IsCarriedBy(player->GetId())
            && extraction->m_carryingTeam == player->GetTeam().GetNumber())
        {
            extraction->GetTeam(extraction->m_carryingTeam);
            navPoints->SetColor(carrier, color0);
            Weapon* weapon = extraction->GetCarriedThing(0).Get();
            if (weapon && weapon->IsCarried())
            {
                Biped* holder = weapon->GetHolder().Get();
                srPlayer* other = holder->GetPlayer().Get();
                if (other)
                {
                    SharedWString text;
                    SharedWString pattern(extraction->GetCarrierText().GetText());
                    GetDialogue()->FormatLine(pattern, text, other, 0, 0, 0, 0, 0, 0, 0, L"");
                    navPoints->SetText(carrier, text);
                }
            }
            navPoints->DrawMarker(carrier);
        }
        if (navPoints->HasMarker(ownGoal) && extraction->IsCarriedBy(player->GetId()))
        {
            extraction->FindTeam(player->GetTeam());
            navPoints->SetColor(ownGoal, color0);
            navPoints->DrawMarker(ownGoal);
        }
        if (navPoints->HasMarker(otherGoal) && extraction->GetCarryingTeam() != 0xff)
        {
            TeamId carriers(extraction->GetCarryingTeam());
            if (player->GetTeam().IsEnemy(carriers))
            {
                extraction->GetTeam(extraction->GetCarryingTeam());
                navPoints->SetColor(otherGoal, color1);
                navPoints->DrawMarker(otherGoal);
            }
        }
    }
    else if (game->IsA(srGameTypeDeathMatch::s_class))
    {
        srGameTypeDeathMatch* match = (srGameTypeDeathMatch*)g_gameType;
        HUDNavPoint* navPoints = player->GetNavPoints();
        int artifact = player->GetGameMarker(0);
        if (!match->IsCarriedBy(player->GetId()))
        {
            if (navPoints->HasMarker(artifact))
            {
                if (match->FindTeam(match->GetCarriers()))
                    navPoints->SetColor(artifact, m_markerColor);
                else
                    navPoints->SetColor(artifact, Vec4::White());
                navPoints->DrawMarker(artifact);
            }
        }
        else
        {
            for (int i = 1; i < 20; ++i)
            {
                int number = player->GetGameMarker(i);
                if (navPoints->HasMarker(number) && !navPoints->IsObjectDead(number))
                    navPoints->DrawMarker(number);
            }
        }
    }
}

// FUNCTION: 009046b0 ?RegisterClass@HUDGameType@sr@@SAXXZ
void HUDGameType::RegisterClass()
{
    s_class = new NodeClassData(L"sr::HUDGameType", HUDElement::s_class, kClassGroupShadowrun, 419, 16, s_versions,
                                (NodeClassData::CreateFunction)Create);
}
}

// Small functions of the headers that the exe has a copy of here.
// INLINE: 007616f0 ?HasMarker@HUDNavPoint@sr@@QAE_NH@Z
// INLINE: 009028c0 ?SetColor@HUDNavPoint@sr@@QAEXHABUVec4@@@Z
// INLINE: 009028e0 ?DrawMarker@HUDNavPoint@sr@@QAEXH@Z
// INLINE: 00902820 ?GetCarrierText@srGameTypeExtraction@sr@@QBEABVDisplayString@@XZ
// INLINE: 00902830 ?IsPickedUp@srGameTypeCTF@sr@@QBE_NXZ
// INLINE: 00902840 ?IsReturned@srGameTypeCTF@sr@@QBE_NXZ
// INLINE: 00902850 ?IsDropped@srGameTypeCTF@sr@@QBE_NXZ
// INLINE: 00902860 ?GetCarrierText@srGameTypeCTF@sr@@QBEABVDisplayString@@XZ
// INLINE: 00902890 ?AsRaid@sr@@YAPAVsrGameTypeCTF@1@PAVGameType@Adept@@@Z
// INLINE: 009028a0 ?AsExtraction@sr@@YAPAVsrGameTypeExtraction@1@PAVGameType@Adept@@@Z
// INLINE: 009028b0 ?IsUnknownC4@GameTypeRounds@Adept@@QBE_NXZ
// INLINE: 00902900 ?GetUnknown1F8@srGameType@sr@@QBEMXZ
// INLINE: 00902910 ?GetRaid@sr@@YAPAVsrGameTypeCTF@1@XZ
// INLINE: 00902920 ?GetExtraction@sr@@YAPAVsrGameTypeExtraction@1@XZ

// INLINE: 00902930 ??$IsA@VHUDGameType@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::HUDGameType>() const;
