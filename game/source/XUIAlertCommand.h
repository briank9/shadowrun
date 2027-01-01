// The order to show an alert, and what it has in common with the other orders of the menus (XUICommands.h). The class names are those of the
// exe, all other names are ours.
#pragma once

#include "GameMemory.h"
#include "LocalUser.h"
#include "MenuHeap.h"
#include "SharedWString.h"

namespace sr
{
class XUICommand
{
public:
    // What to do. The same class of command can stand for several things.
    enum Kind
    {
        kTakeProfile, kChooseTeam, kSetNumBots, kUseFlagOfMatch, kDoMatchStep, kJoinServer, kChooseMap, kChooseMapOfOtherList, kChooseRace,
        kSetBotSkill, kSetBotRace, kShowMessageBox, kSetExcludedMaps, kSaveControls, kStartQuickMatch, kStopQuickMatch, kSetMatchSizes,
        kShowGamerCard, kReviewPlayer, kShowGuide, kSaveSound, kSaveVideo, kReloadVideo, kStopReadiness, kOpenSettings, kClearRace,
        kOpenBugReport, kUnknown1B, kShowAlert, kStartFriendSearch, kStopFriendSearch, kEnterMenus, kSelectUser, kShowOtherGamerCard,
        kVoteAgainst, kAnswerVote, kResetVideo, kOpenStatistics, kOpenPauseMenu, kOpenNullScreen, kSetUnknown28, kSavePrivateMatch
    };

    XUICommand(int kind, Netlib::LocalUserIndex user) : m_user(Netlib::LocalUserIndex::kNobody)
    {
        m_kind = kind;
        m_user = user;
    }
    virtual void Execute() = 0;
    virtual ~XUICommand();                                             // 0x0073b620

    int                    m_kind;                                     // +0x04
    Netlib::LocalUserIndex m_user;                                     // +0x08  who gave the order
};

class XUIAlertCommand : public XUICommand
{
public:
    enum { kUnknown37 = 0x37, kInvitationForOtherUser = 0x3a };

    XUIAlertCommand(int alertUser, int alert);                         // 0x0073e160
    XUIAlertCommand(int alertUser, int alert, int unknown);            // 0x0073e1f0
    // INLINE: 00415260 ??0XUIAlertCommand@sr@@QAE@HHHPBVSharedWString@@@Z
    XUIAlertCommand(int alertUser, int alert, int unknown, const SharedWString* text) : XUICommand(kShowAlert, Netlib::LocalUserIndex::kNobody)
    {
        m_alertUser = alertUser;
        m_alert = alert;
        if (text)
            m_text = text->GetText();
        m_unknown18 = unknown;
    }
    virtual void Execute();                                            // 0x0073c0b0
    // INLINE: 00415310 ?GetText@XUIAlertCommand@sr@@QBE?AVSharedWString@@XZ
    SharedWString GetText() const { return m_text; }

    int           m_alertUser;                                         // +0x0c
    int           m_alert;                                             // +0x10  its place in the table of the alerts
    SharedWString m_text;                                              // +0x14
    int           m_unknown18;                                         // +0x18
};
}
