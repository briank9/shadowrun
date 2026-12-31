// The players on this machine: their places, their names and what LIVE is told and asked about them. The names LocalUser and
// UserIdentifier are those of the exe.
#pragma once

#include <stdlib.h>
#include <string.h>
#include <wchar.h>
#include "Bitstream.h"
#include "LiveStatistics.h"
#include "LiveTask.h"
#include "NetTime.h"
#include "UserName.h"

namespace Netlib
{
// The number of a controller or place on this machine, 0 to 3; 4 stands for nobody.
struct LocalUserIndex
{
    enum { kNumUsers = 4, kNobody = 4 };

    LocalUserIndex() {}
    // INLINE: 0062fb60 ??0LocalUserIndex@Netlib@@QAE@I@Z
    LocalUserIndex(unsigned value) : m_value(value) {}
    LocalUserIndex& operator=(int value)
    {
        m_value = value;
        return *this;
    }
    // INLINE: 006316b0 ?GetValue@LocalUserIndex@Netlib@@QBEIXZ
    unsigned GetValue() const { return m_value; }

    // The test for negative numbers never helps, but it makes cl forget what it knows about the value.
    // INLINE: 006316a0 ?IsNobody@LocalUserIndex@Netlib@@QBE_NXZ
    bool IsNobody() const { return m_value < 0 || m_value >= kNobody; }
    // INLINE: 00631690 ??ELocalUserIndex@Netlib@@QAE?AU01@XZ
    LocalUserIndex operator++()
    {
        ++m_value;
        return *this;
    }
    bool IsUser() const { return !IsNobody(); }
    // INLINE: 00631670 ??8LocalUserIndex@Netlib@@QBE_NABU01@@Z
    bool operator==(const LocalUserIndex& other) const { return m_value == other.m_value; }
    bool operator!=(const LocalUserIndex& other) const { return m_value != other.m_value; }
    // INLINE: 0063b300 ?GetText@LocalUserIndex@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    static const char* s_texts[];                                      // 0x010f5580

    unsigned m_value;
};

// How good a player is, the TrueSkill number of LIVE.
typedef bintOf<unsigned long, unsigned long, 32> SkillNumber;

// A number about the player that LIVE keeps, such as how many opponents he has beaten.
struct LocalUserProperty
{
    // INLINE: 0063b270 ??0LocalUserProperty@Netlib@@QAE@XZ
    LocalUserProperty() {}
    // INLINE: 0063b280 ??1LocalUserProperty@Netlib@@QAE@XZ
    ~LocalUserProperty() {}

    // Sets all of it and marks the property as not yet sent to LIVE.
    // INLINE: 0063b1d0 ?Set@LocalUserProperty@Netlib@@QAEXHKK@Z
    void Set(int index, unsigned long id, unsigned long value)
    {
        m_index = index;
        m_id = id;
        m_value = value;
        m_isSent = false;
    }
    // INLINE: 0063b1f0 ?SetValue@LocalUserProperty@Netlib@@QAEXK@Z
    void SetValue(unsigned long value) { m_value = value; }
    // Whether LIVE does not have this value yet.
    // INLINE: 0063b200 ?IsNew@LocalUserProperty@Netlib@@QBE_NXZ
    bool IsNew() const { return !m_isSent || m_value != m_sentValue; }
    void Send(const LocalUserIndex& user);                             // 0x0063b6a0

    int           m_index;                                             // +0x00
    unsigned long m_id;                                                // +0x04  the number at LIVE
    unsigned long m_value;                                             // +0x08
    unsigned long m_sentValue;                                         // +0x0c
    LiveTask      m_task;                                              // +0x10
    bool          m_isSent;                                            // +0x30
};

// The same for what the player is doing, one of a fixed row of texts.
struct LocalUserContext
{
    // INLINE: 0063b290 ??0LocalUserContext@Netlib@@QAE@XZ
    LocalUserContext() {}
    // INLINE: 0063b2a0 ??1LocalUserContext@Netlib@@QAE@XZ
    ~LocalUserContext() {}

    // Sets all of it and marks the context as not yet sent to LIVE.
    // INLINE: 0063b220 ?Set@LocalUserContext@Netlib@@QAEXHKK@Z
    void Set(int index, unsigned long id, unsigned long value)
    {
        m_index = index;
        m_id = id;
        m_value = value;
        m_isSent = false;
    }
    // INLINE: 0063b240 ?SetValue@LocalUserContext@Netlib@@QAEXK@Z
    void SetValue(unsigned long value) { m_value = value; }
    // Whether LIVE does not have this value yet.
    // INLINE: 0063b250 ?IsNew@LocalUserContext@Netlib@@QBE_NXZ
    bool IsNew() const { return !m_isSent || m_value != m_sentValue; }
    void Send(const LocalUserIndex& user);                             // 0x0063b870

    int           m_index;                                             // +0x00
    unsigned long m_id;                                                // +0x04
    unsigned long m_value;                                             // +0x08
    unsigned long m_sentValue;                                         // +0x0c
    LiveTask      m_task;                                              // +0x10
    bool          m_isSent;                                            // +0x30
};

// A player on this machine who takes part.
class LocalUser
{
public:
    enum { kNumProperties = 52, kNumContexts = 2 };

    LocalUser(const LocalUserIndex& index, const UserIdentifier& user, const UserName& name, unsigned long skillTable);
    virtual ~LocalUser();
    void Update();                                                     // 0x0063ba60

    // LIVE hears about both with the next Update.
    void SetProperty(int property, unsigned long value);               // 0x0063b2b0
    void SetContext(int context, unsigned long value);                 // 0x0063b2d0
    // After a match the skill is another one.
    void OnScoresWritten();                                            // 0x0063b2f0
    const wchar_t* GetName() const { return m_name.m_text; }
    const UserIdentifier& GetUser() const { return m_user; }
    SkillNumber GetSkill() const { return m_skill; }
    // By their addresses, as the messages take them.
    const UserName& GetUserName() const { return m_name; }
    const SkillNumber& GetSkillNumber() const { return m_skill; }
    const LocalUserIndex& GetIndex() const { return m_index; }

    static LocalUser* Get(const LocalUserIndex& index) { return s_users[index.GetValue()]; }
    static LocalUser* s_users[LocalUserIndex::kNumUsers];              // 0x0153cdc0

private:
    UserIdentifier        m_user;                                      // +0x008
    UserName              m_name;                                      // +0x058
    SkillNumber           m_skill;                                     // +0x098
    LocalUserProperty     m_properties[kNumProperties];                // +0x09c
    LocalUserContext      m_contexts[kNumContexts];                    // +0xb2c
    LocalUserIndex        m_index;                                     // +0xb94
    bool                  m_hasNewProperties;                          // +0xb98
    bool                  m_hasNewContexts;                            // +0xb99

    // Reading the skill.
    unsigned __int64      m_userToRead;                                // +0xba0
    double                m_sigma;                                     // +0xba8  how uncertain the skill is
    double                m_mu;                                        // +0xbb0  the middle of what is possible
    __int64               m_trueSkill;                                 // +0xbb8
    bool                  m_isSkillOld;                                // +0xbc0
    unsigned long         m_skillTable;                                // +0xbc4  0 for none
    LiveTask              m_skillTask;                                 // +0xbc8
    NetTime               m_skillTime;                                 // +0xbe8  of the last reading
    unsigned long         m_statisticsSize;                            // +0xbf0
    LiveStatistics*       m_statistics;                                // +0xbf4
    LiveStatisticsRequest m_request;                                   // +0xbf8
};
}
