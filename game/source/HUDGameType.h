// The panel with the state of the match: the clock, the score, the end of a round, the place of the character and the warnings for the
// player. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "DisplayString.h"
#include "HUDElement.h"
#include "SharedWString.h"

namespace sr
{
class Biped;
class humanPlayer;
class srGameType;

class HUDGameType : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDGameType(ClassData* classData);
    virtual ~HUDGameType();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x00905630
    virtual int GetNumber();                                           // 0x00902db0

    // The two warnings that stay for a while. sr::sitAware starts the first one when the player shoots and has not seen an enemy
    // near him; the second one belongs to a dead friend whom somebody can bring back.
    // INLINE: 00902940 ?StartShotWarning@HUDGameType@sr@@QAEXXZ
    void StartShotWarning() { m_shotTimes.m_start = g_gameClock->GetExactTime(); }
    // The text is shown from now on, for the times that were loaded.
    // INLINE: 00902950 ?StartResurrectionWarning@HUDGameType@sr@@QAEXXZ
    void StartResurrectionWarning() { m_resurrectionTimes.m_start = g_gameClock->GetExactTime(); }

    static NodeClassData* s_class;                                     // 0x0195a168

private:
    static HUDGameType* Create(HandlePool pool);

    // A text that fades out at the end.
    struct FadeTimes
    {
        double m_stay;                                                 // +0x00
        double m_fade;                                                 // +0x08
        double m_start;                                                // +0x10
    };

    // Left out: 4 of 1239 bytes differ, the order in which two numbers are loaded.
    void DrawAreaName(humanPlayer* player, Biped* biped, srGameType* game);       // 0x00903c80
    void DrawClock(humanPlayer* player, srGameType* game);             // 0x00904160
    void DrawWarnings(humanPlayer* player, Biped* biped, srGameType* game);       // 0x009047e0
    void DrawRoundResult(humanPlayer* player, srGameType* game);       // 0x00905070
    void DrawExtraLives(humanPlayer* player, srGameType* game);       // 0x009053b0

    void StartAreaFlash()
    {
        m_areaFlashState = 0;
        StartAreaFlashStep(m_areaFlashIn);
    }
    void StartAreaFlashStep(float duration)
    {
        m_areaFlashDuration = duration;
        m_isAreaFlashing = true;
        m_areaFlashStart = (float)g_gameClock->GetExactTime();
    }
    float GetAreaFlashPart();

    Vec4          m_shotColor;                                         // +0xb0
    FadeTimes     m_shotTimes;                                         // +0xc0
    float         m_lowAmmoPeriod;                                     // +0xd8
    Vec4          m_lowAmmoColor1;                                     // +0xe0
    Vec4          m_lowAmmoColor2;                                     // +0xf0
    Vec4          m_noAmmoColor1;                                      // +0x100
    Vec4          m_noAmmoColor2;                                      // +0x110
    float         m_noAmmoPeriod;                                      // +0x120
    FadeTimes     m_resurrectionTimes;                                 // +0x128
    Vec4          m_resurrectionColor;                                 // +0x140
    Vec4          m_markerColor;                                       // +0x150  of things that belong to no team
    // The clock.
    Vec4          m_clockColor;                                        // +0x160
    Vec4          m_buyTimeColor;                                      // +0x170
    Vec4          m_roundOverColor;                                    // +0x180
    Vec4          m_overtimeColor;                                     // +0x190
    int           m_clockAlignment;                                    // +0x1a0
    Vec2          m_clockPlace;                                        // +0x1a4
    int           m_clockHorizontal;                                   // +0x1ac
    int           m_clockVertical;                                     // +0x1b0
    int           m_clockFont;                                         // +0x1b4
    // The name of the area; it flashes when it changes.
    Vec2          m_areaPlace;                                         // +0x1b8
    int           m_areaAlignment;                                     // +0x1c0
    int           m_areaHorizontal;                                    // +0x1c4
    int           m_areaVertical;                                      // +0x1c8
    int           m_areaFont;                                          // +0x1cc
    Vec4          m_areaColor;                                         // +0x1d0
    Vec4          m_areaFlashColor;                                    // +0x1e0
    float         m_areaFlashIn;                                       // +0x1f0
    float         m_areaFlashOut;                                      // +0x1f4
    float         m_areaFlashStay;                                     // +0x1f8
    // The extra lives of the weaker team.
    int           m_livesAlignment;                                  // +0x1fc
    Vec2          m_livesPlace;                                      // +0x200
    int           m_livesHorizontal;                                 // +0x208
    int           m_livesVertical;                                   // +0x20c
    int           m_livesFont;                                       // +0x210
    SharedWString m_livesTextNames[4];                                   // +0x214  as the texts of the game type are called: one for us, for them, several for us, for them
    // Not used by Draw.
    Vec2          m_unknown224;                                        // +0x224
    Vec4          m_unknown230;                                        // +0x230
    int           m_unknown240;                                        // +0x240
    int           m_unknown244;                                        // +0x244
    int           m_unknown248;                                        // +0x248
    int           m_unknown24C;                                        // +0x24c
    Vec4          m_effectColor;                                       // +0x250  while an effect lasts on the character
    // Not used by Draw.
    int           m_unknown260;                                        // +0x260
    int           m_unknown264;                                        // +0x264
    int           m_unknown268;                                        // +0x268
    int           m_unknown26C;                                        // +0x26c
    Vec4          m_unknown270;                                        // +0x270
    Vec2          m_unknown280;                                        // +0x280
    // For a player who is dead: whom he watches, and one more line.
    int           m_watchedAlignment;                                  // +0x288
    Vec2          m_watchedPlace;                                      // +0x28c
    int           m_watchedHorizontal;                                 // +0x294
    int           m_watchedVertical;                                   // +0x298
    int           m_watchedFont;                                       // +0x29c
    Vec4          m_watchedColor;                                      // +0x2a0
    Vec4          m_deadColor;                                         // +0x2b0
    int           m_deadAlignment;                                     // +0x2c0
    Vec2          m_deadPlace;                                         // +0x2c4
    int           m_deadHorizontal;                                    // +0x2cc
    int           m_deadVertical;                                      // +0x2d0
    int           m_deadFont;                                          // +0x2d4
    int           m_shownLives;                                        // +0x2d8  for which m_livesText was made
    SharedWString m_livesText;                                       // +0x2dc
    double        m_unknown2E0;                                        // +0x2e0
    SharedWString m_areaName;                                          // +0x2e8
    int           m_areaFlashState;                                    // +0x2ec
    float         m_areaFlashStart;                                    // +0x2f0
    float         m_areaFlashDuration;                                 // +0x2f4  of the present state
    bool          m_isAreaFlashing;                                    // +0x2f8
    bool          m_isRoundResultMade;                                 // +0x2f9
    SharedWString m_roundResult;                                       // +0x2fc
};
}
