// Hands out the notices of LIVE to those who have asked for them. The name comes from the names of the memory.
#pragma once

#include "NetList.h"

namespace Netlib
{
// The numbers of LIVE for some of its notices.
enum NotificationId
{
    kNotifyGuide = 9,
    kNotifySignInChanged = 10,
    kNotifyUpdateAvailable = 0x15,                                     // the last two are guesses
    kNotifyInstallUpdate = 0x16
};

typedef void (*NotificationFunction)(void* context, int id, int number, int value);

struct NotificationRegistration
{
    // INLINE: 00636c70 ??0NotificationRegistration@Netlib@@QAE@P6AXPAXHHH@Z0@Z
    NotificationRegistration(NotificationFunction function, void* context) : m_function(function), m_context(context) {}

    NotificationFunction m_function;                                   // +0x00
    void*                m_context;                                    // +0x04
};

// All who have asked for one kind of notice.
struct NotificationEntry
{
    // INLINE: 00637270 ??0NotificationEntry@Netlib@@QAE@H@Z
    NotificationEntry(int id) : m_id(id) {}
    // INLINE: 006372d0 ??1NotificationEntry@Netlib@@QAE@XZ
    ~NotificationEntry() {}
    // INLINE: 00637510 ??_GNotificationEntry@Netlib@@QAEPAXI@Z
    // INSTANTIATE: void DeleteEntry(Netlib::NotificationEntry* object) { delete object; }

    int                             m_id;                              // +0x00
    List<NotificationRegistration*> m_registrations;                   // +0x04
};

// The functions of the two lists that callers contain themselves.
// INLINE: 00636c90 ?GetSize@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QBEHXZ
// INLINE: 00636ca0 ??DIterator@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QBEAAPAUNotificationRegistration@2@XZ
// INLINE: 00636cb0 ??9Iterator@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00636cd0 ??DIterator@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QBEAAPAUNotificationEntry@2@XZ
// INLINE: 00636ce0 ??9Iterator@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00636d00 ??0Element@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00636d20 ??0Element@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00636d40 ??0Iterator@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00636d50 ?MoveNext@Iterator@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00636d60 ??0Iterator@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// INLINE: 00636d70 ?MoveNext@Iterator@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00636d80 ??0Element@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAE@ABQAUNotificationRegistration@2@PAU012@1@Z
// INLINE: 00636da0 ??2Element@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 00636dc0 ??3Element@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00636de0 ??0Element@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAE@ABQAUNotificationEntry@2@PAU012@1@Z
// INLINE: 00636e00 ??2Element@?$List@PAUNotificationEntry@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 00636e20 ??3Element@?$List@PAUNotificationEntry@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00636e40 ??0?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00636e60 ?Begin@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00636e70 ?End@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00636e80 ??0?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAE@XZ
// INLINE: 00636ea0 ?Begin@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00636eb0 ?End@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00636ec0 ??EIterator@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAE?AV012@XZ
// INLINE: 00636ed0 ??EIterator@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAE?AV012@XZ
// INLINE: 00636f40 ?Erase@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
// INLINE: 00636f80 ?Clear@?$List@PAUNotificationRegistration@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00637030 ?Erase@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAE?AVIterator@12@V312@@Z
// INLINE: 00637070 ?Clear@?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00637260 ??1?$List@PAUNotificationEntry@Netlib@@@Netlib@@QAE@XZ
// INSTANTIATE: template class Netlib::List<Netlib::NotificationRegistration*>;
// INSTANTIATE: template class Netlib::List<Netlib::NotificationEntry*>;

class NotificationManager
{
public:
    NotificationManager();
    ~NotificationManager();

    void Register(int id, NotificationFunction function, void* context);           // 0x006372e0
    void Unregister(int id, NotificationFunction function, void* context);         // 0x00637540
    void Update();
    static NotificationManager* Get() { return s_instance; }

private:
    void*                    m_listener;                               // +0x00
    List<NotificationEntry*> m_entries;                                // +0x04

    static NotificationManager* s_instance;                            // 0x0153caac
};
}
