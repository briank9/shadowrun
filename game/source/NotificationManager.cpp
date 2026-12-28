// The notification manager of the network library: hands out the notices of LIVE to those who have asked for them.

#include "LiveApi.h"
#include "NetListInline.h"
#include "NetLog.h"
#include "NotificationManager.h"

namespace Netlib
{
// Takes one new notice of each kind and tells everybody who has asked for it.
// FUNCTION: 00637100 ?Update@NotificationManager@Netlib@@QAEXXZ
void NotificationManager::Update()
{
    List<NotificationEntry*>::Iterator i = m_entries.Begin();
    List<NotificationEntry*>::Iterator end = m_entries.End();
    if (!m_listener)
        return;
    for (; i != end; ++i)
    {
        NotificationEntry* entry = *i;
        unsigned long id;
        unsigned long value;
        if (XNotifyGetNext(m_listener, entry->m_id, &id, &value))
        {
            NETLIB_LOG(1, "notifications", (source, "Received a notification for id 0x%x; dwId = 0x%x, Param = 0x%x", entry->m_id, id, value))
            for (List<NotificationRegistration*>::Iterator j = entry->m_registrations.Begin(); j != entry->m_registrations.End(); ++j)
                (*j)->m_function((*j)->m_context, entry->m_id, id, value);
        }
    }
}

// Creates the object that hands out the notices from LIVE.
// FUNCTION: 006372a0 ??0NotificationManager@Netlib@@QAE@XZ
NotificationManager::NotificationManager()
{
    s_instance = this;
    m_listener = 0;
}

// Signs a function up for one kind of notice from LIVE.
// FUNCTION: 006372e0 ?Register@NotificationManager@Netlib@@QAEXHP6AXPAXHHH@Z0@Z
void NotificationManager::Register(int id, NotificationFunction function, void* context)
{
    if (!m_listener)
    {
        m_listener = XNotifyCreateListener(0x2f);
        if (!m_listener)
            NETLIB_LOG(3, "notifications", (source, "XNotifyCreateListener failed!"))
    }
    NETLIB_LOG(1, "notifications", (source, "RegisterNotification(0x%x, 0x%x, 0x%x): adding registration", id, function, context))

    NotificationRegistration* registration;
    for (List<NotificationEntry*>::Iterator i = m_entries.Begin(); i != m_entries.End(); ++i)
    {
        NotificationEntry* entry = *i;
        if (entry->m_id == id)
        {
            registration = new NotificationRegistration(function, context);
            entry->m_registrations.PushBack(registration);
            return;
        }
    }
    NotificationEntry* created = new NotificationEntry(id);
    NotificationEntry* entry = created;
    NotificationRegistration* first = new NotificationRegistration(function, context);
    entry->m_registrations.PushBack(first);
    m_entries.PushBack(created);
}

// Signs a function off from one kind of notice from LIVE.
// FUNCTION: 00637540 ?Unregister@NotificationManager@Netlib@@QAEXHP6AXPAXHHH@Z0@Z
void NotificationManager::Unregister(int id, NotificationFunction function, void* context)
{
    for (List<NotificationEntry*>::Iterator i = m_entries.Begin(); i != m_entries.End(); ++i)
    {
        NotificationEntry* entry = *i;
        if (entry->m_id != id)
            continue;
        List<NotificationRegistration*>::Iterator j = entry->m_registrations.Begin();
        List<NotificationRegistration*>::Iterator end = entry->m_registrations.End();
        for (; j != end; ++j)
        {
            NotificationRegistration* registration = *j;
            if (registration->m_function == function)
            {
                entry->m_registrations.Erase(j);
                delete registration;
                break;
            }
        }
        if (j != end)
        {
            if (entry->m_registrations.GetSize() == 0)
            {
                NETLIB_LOG(1, "notifications", (source, "RegisterNotification(0x%x, 0x%x, 0x%x): removed last registration of id 0x%x", id, function, context, id))
                m_entries.Erase(i);
                delete entry;
            }
            else
                NETLIB_LOG(1, "notifications", (source, "RegisterNotification(0x%x, 0x%x, 0x%x): removed this registration", id, function, context))
            return;
        }
    }
    NETLIB_LOG(3, "notifications", (source, "UnregisterNotification(0x%x, 0x%x, 0x%x): unregistering a notification that was never registered!", id, function, context))
}

// Destroys the object that hands out the notices from LIVE.
// FUNCTION: 00637820 ??1NotificationManager@Netlib@@QAE@XZ
NotificationManager::~NotificationManager()
{
    if (m_listener)
        CloseHandle(m_listener);
    for (List<NotificationEntry*>::Iterator i = m_entries.Begin(); i != m_entries.End(); ++i)
    {
        NotificationEntry* entry = *i;
        for (List<NotificationRegistration*>::Iterator j = entry->m_registrations.Begin(); j != entry->m_registrations.End(); ++j)
            delete *j;
        delete entry;
    }
    s_instance = 0;
}
}
