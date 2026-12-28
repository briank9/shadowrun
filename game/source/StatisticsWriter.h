// Sends the results of a match to LIVE. The class name is that of the log, the names of the members and functions are ours.
#pragma once

#include "Bitstream.h"
#include "LiveSearch.h"
#include "LiveTask.h"
#include "NetList.h"

namespace Netlib
{
// Which numbers of a player go into which table.
struct LiveStatisticsView
{
    enum { kSkill = 0xffff0000 };

    unsigned long m_table;                                             // +0x00
    unsigned long m_numProperties;                                     // +0x04
    LiveProperty* m_properties;                                        // +0x08
};

// The result of one player.
struct PlayerResult
{
    enum { kScore, kTeam, kUnknown2, kUnknown3, kNumProperties };

    // INLINE: 00667d20 ??0PlayerResult@Netlib@@QAE@XZ
    PlayerResult() : m_session(0)
    {
        m_user.Clear();
        m_table = LiveStatisticsView::kSkill;
    }

    void*              m_session;                                      // +0x00
    unsigned long      m_table;                                        // +0x04
    UserIdentifier     m_user;                                         // +0x08
    LiveStatisticsView m_view;                                         // +0x58
    LiveProperty       m_properties[kNumProperties];                   // +0x68
};

// The functions of the list of results that callers contain themselves.
// INLINE: 00667e00 ?GetSize@?$List@UPlayerResult@Netlib@@@Netlib@@QBEIXZ
// INLINE: 00667e10 ??DIterator@?$List@UPlayerResult@Netlib@@@Netlib@@QBEAAUPlayerResult@2@XZ
// INLINE: 00667e20 ??0Element@?$List@UPlayerResult@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00667e60 ??0Iterator@?$List@UPlayerResult@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00667e70 ?End@?$List@UPlayerResult@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00667e80 ??0Element@?$List@UPlayerResult@Netlib@@@Netlib@@QAE@ABUPlayerResult@2@PAU012@1@Z
// INLINE: 00667eb0 ??2Element@?$List@UPlayerResult@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 00667ed0 ??3Element@?$List@UPlayerResult@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00667ef0 ??9Iterator@?$List@UPlayerResult@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00667fa0 ?Begin@?$List@UPlayerResult@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INSTANTIATE: template class Netlib::List<Netlib::PlayerResult>;

class StatisticsWriter
{
public:
    StatisticsWriter();                                                // 0x00668770
    ~StatisticsWriter();                                               // 0x00668790

    void Start(void* session);                                         // 0x00667dc0
    bool IsIdle() const;                                               // 0x00667f10
    void AddScore(const UserIdentifier& user, unsigned team, unsigned score); // 0x006680d0
    // Asks LIVE for the skill of the players: one request at a time.
    void Update();                                                     // 0x006681e0
    void Finish();                                                     // 0x00668740
    // INLINE: 00633ae0 ?IsActive@StatisticsWriter@Netlib@@QBE_NXZ
    bool IsActive() const { return m_isActive; }
    // INLINE: 00633af0 ?Get@StatisticsWriter@Netlib@@SAAAV12@XZ
    static StatisticsWriter& Get() { return s_instance; }

private:
    static StatisticsWriter s_instance;                                // 0x01540600

    bool               m_isActive;                                     // +0x000
    LiveTaskWithEvent  m_task;                                         // +0x004
    void*              m_session;                                      // +0x028
    List<PlayerResult> m_results;                                      // +0x030  those that wait
    // What LIVE reads while it works.
    unsigned __int64   m_user;                                         // +0x1d8
    unsigned long      m_numViews;                                     // +0x1e0
    LiveStatisticsView m_view;                                         // +0x1e4
    LiveProperty       m_properties[PlayerResult::kNumProperties];     // +0x1f0
};
}

extern "C" unsigned long __stdcall XSessionWriteStats(void* session, unsigned __int64 user, unsigned long numViews, const Netlib::LiveStatisticsView* views,
                                                      LiveRequest* request); // 5317
