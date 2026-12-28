// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// LiveConnection.cpp - the connection of this machine to LIVE: its state, invitations, and what LIVE shows about the users.
// The class name is that of the exe, the name of the file is ours.
// The functions are at 0x006378f0-0x006397cb in the exe. FindLocalUser is in LiveConnectionUser.cpp.
#include <string.h>
#include "LiveConnection.h"
#include "NetLog.h"
#include "NotificationManager.h"
#include "UserManager.h"

namespace Netlib
{
extern PortNumber g_trunkPort;                                         // 0x010f55fc  1000

// FUNCTION: 006379d0 ?OnPortsOpen@LiveConnection@Netlib@@QAEXXZ
void LiveConnection::OnPortsOpen() {}

// FUNCTION: 006379e0 ?OnPortsClosed@LiveConnection@Netlib@@QAEXXZ
void LiveConnection::OnPortsClosed() {}

// FUNCTION: 006379f0 ?Service@LiveConnection@Netlib@@QAEXXZ
void LiveConnection::Service() {}

// Forgets an accepted invitation when the given session key belongs to it, or when both keys are empty.
// FUNCTION: 00637fb0 ?ForgetInvitation@LiveConnection@Netlib@@QAEXABU?$KeyPart@$07@2@@Z
void LiveConnection::ForgetInvitation(const KeyPart<8>& session)
{
    if (session == m_invitation.m_keys.m_id)
    {
        m_hasInvitation = false;
        m_invitation.Clear();
    }
}

// Per-tick update of the Live connection: user context and property writes, NAT type changes and the connection quality lookup.
// FUNCTION: 00638400 ?Update@LiveConnection@Netlib@@QAEXXZ
void LiveConnection::Update()
{
    if (m_state != kConnected)
        return;

    if (m_isSendingContext)
    {
        if (m_contextTask.IsDone())
        {
            int result = m_contextTask.GetResult();
            if (result)
                NETLIB_LOG(3, "LiveConnection:UserContext", (source, "Failed to set user context with error %0xd", result))
            m_contextTask.Reset();
            m_isSendingContext = false;
        }
    }
    if (!m_isSendingContext && m_contexts.GetSize() > 0)
    {
        List<UserContext>::Iterator first = m_contexts.Begin();
        UserContext context(*first);
        unsigned long user = 0;
        m_contexts.Erase(first);
        if (FindLocalUser(context.m_user, &user))
        {
            unsigned long result = XUserSetContextEx(user, context.m_id, context.m_value, m_contextTask.Begin());
            m_isSendingContext = true;
            if (result != LiveRequest::kPending)
            {
                NETLIB_LOG(3, "LiveConnection:UserContext", (source, "Failed to set user context with error %0xd", result))
                m_contextTask.Reset();
                m_isSendingContext = false;
            }
        }
        else
            NETLIB_LOG(2, "LiveConnection:UserContext", (source, "Failed to set user context, user no longer logged in %s", context.m_user.GetText()))
    }

    if (m_isSendingProperty)
    {
        if (m_propertyTask.IsDone())
        {
            int result = m_propertyTask.GetResult();
            if (result)
                NETLIB_LOG(3, "LiveConnection:UserContext", (source, "Failed to update user property with error %0xd", result))
            m_propertyTask.Reset();
            m_isSendingProperty = false;
        }
    }
    if (!m_isSendingProperty && m_properties.GetSize() > 0)
    {
        List<UserProperty>::Iterator first = m_properties.Begin();
        unsigned long user = 0;
        m_property = *first;
        m_properties.Erase(first);
        if (FindLocalUser(m_property.m_user, &user))
        {
            unsigned long result = XUserSetPropertyEx(user, m_property.m_id, 1, &m_property.m_value, m_propertyTask.Begin());
            m_isSendingProperty = true;
            if (result != LiveRequest::kPending)
            {
                NETLIB_LOG(3, "LiveConnection:UserProperty", (source, "Failed to update user property with error %0xd", result))
                m_propertyTask.Reset();
                m_isSendingProperty = false;
            }
        }
        else
            NETLIB_LOG(2, "LiveConnection:UserProperty", (source, "Failed to set user property, user no longer logged in %s", m_property.m_user.GetText()))
    }

    NatType natType;
    switch (XOnlineGetNatType())
    {
    case 1:
        natType = NatType::kNatOpen;
        break;
    case 2:
        natType = NatType::kNatModerate;
        break;
    default:
        natType = NatType::kNatStrict;
        break;
    }
    if (natType != m_natType)
    {
        if (m_natType.IsNull())
            NETLIB_LOG(1, "network:nat", (source, "nat type = %s", natType.GetText()))
        else
            NETLIB_LOG(1, "network:nat", (source, "nat type changed from %s to %s", m_natType.GetText(), natType.GetText()))
        m_natType = natType;
    }

    if (m_isTestingQuality && !m_quality)
    {
        int result = XNetQosServiceLookup(0, 0, &m_quality);
        if (result == 0)
            NETLIB_LOG(1, "network:status", (source, "Initiated qos to live service"))
        else
        {
            NETLIB_LOG(1, "network:status", (source, "Failed to initiate Qos to live service with error %d", result))
            m_isTestingQuality = false;
        }
    }
    if (m_quality && m_quality->m_numPending == 0)
    {
        if (m_quality->m_flags & LiveConnectionQuality::kIsComplete)
        {
            m_upstream = m_quality->m_upstream;
            m_downstream = m_quality->m_downstream;
            NETLIB_LOG(1, "network:status", (source, "Qos to live upstream=%dbps downstream %dbps", m_upstream, m_downstream))
        }
        else
            NETLIB_LOG(1, "network:status", (source, "Qos to live did not complete"))
        m_isTestingQuality = false;
        XNetQosRelease(m_quality);
        m_quality = 0;
    }
}

// Reads the invitation that a player has accepted and keeps it for the game.
// FUNCTION: 00638dc0 ?AcceptInvitation@LiveConnection@Netlib@@QAEXK@Z
void LiveConnection::AcceptInvitation(unsigned long user)
{
    UserManager* users = UserManager::s_instance;
    if (users->m_selectedUser.GetValue() < LocalUserIndex::kNobody)
    {
        if (user != users->m_selectedUser.GetValue())
        {
            OnInvitationForOtherUser(user);
            return;
        }
    }
    else
        users->SelectUser(LocalUserIndex(user));

    LiveInvitation accepted;
    if (XInviteGetAcceptedInfo(user, &accepted) == 0)
    {
        m_hasInvitation = true;
        UserIdentifier invited;
        UserIdentifier inviter;
        NetworkAddress address;
        NetworkTrunkPortAddress host;
        KeyPair keys;
        invited.SetNumber(accepted.m_invited);
        inviter.SetNumber(accepted.m_inviter);
        address.Set(accepted.m_session.m_host);
        host.Set(address, TrunkIndex(1), g_trunkPort);
        keys.Set(accepted.m_session.m_id, accepted.m_session.m_key);
        m_invitation.Set(invited, inviter, keys, host, accepted.m_isFromGame != 0);
    }
}

// FUNCTION: 00639020 ?SetInvitation@LiveConnection@Netlib@@QAEXABUInvitation@2@@Z
void LiveConnection::SetInvitation(const Invitation& invitation)
{
    m_hasInvitation = true;
    m_invitation = invitation;
}

// Adds a user property to the queue of values that wait to be sent to LIVE.
// FUNCTION: 00639030 ?SetContext@LiveConnection@Netlib@@QAEXABVUserIdentifier@2@ABI1@Z
void LiveConnection::SetContext(const UserIdentifier& user, const unsigned& id, const unsigned& value)
{
    UserContext context(user, id, value);
    m_contexts.PushBack(context);
}

// Creates the object for the connection of this machine to LIVE.
// FUNCTION: 00639180 ??0LiveConnection@Netlib@@QAE@XZ
LiveConnection::LiveConnection() : m_isStarted(false), m_hasInvitation(false), m_isSendingContext(false), m_isSendingProperty(false)
{
    s_instance = this;
}

// FUNCTION: 006392d0 ?OnInvitationForOtherUser@LiveConnection@Netlib@@UAEXK@Z
void LiveConnection::OnInvitationForOtherUser(unsigned long) {}

// Destroys the object for the connection of this machine to LIVE.
// FUNCTION: 006392e0 ??1LiveConnection@Netlib@@UAE@XZ
// FUNCTION: 00639630 ??_GLiveConnection@Netlib@@UAEPAXI@Z
LiveConnection::~LiveConnection()
{
    s_instance = 0;
}

// Reacts to a notice from LIVE: the connection has changed or an invitation was accepted.
// FUNCTION: 00639370 ?OnNotification@LiveConnection@Netlib@@CAXPAXHHH@Z
void LiveConnection::OnNotification(void* context, int id, int, int value)
{
    LiveConnection* connection = (LiveConnection*)context;
    if (id == kNotifyConnectionChanged)
    {
        switch ((unsigned)value)
        {
        case 0x80151000:
            connection->m_state = kNoAccess;
            break;
        case 0x001510f0:
            connection->m_state = kConnected;
            break;
        case 0x80151001:
            connection->m_state = kUpdateRequired;
            break;
        case 0x80151002:
            connection->m_state = kServersBusy;
            break;
        case 0x80151003:
            connection->m_state = kConnectionLost;
            break;
        case 0x80151004:
            connection->m_state = kSignedInElsewhere;
            break;
        case 0x80151005:
            connection->m_state = kInvalidUser;
            break;
        case 0x80151006:
            connection->m_state = kUnknown6;
            break;
        case 0x80151007:
            connection->m_state = kUnknown7;
            break;
        case 0x80151903:
            connection->m_state = kUpdateRequired;
            break;
        default:
            connection->m_state = kUnknownError;
            break;
        }
    }
    else if (id == kNotifyInvitationAccepted)
        connection->AcceptInvitation(value);
}

// Queues the text about what a user is doing (property 0x8001) to be sent to LIVE.
// FUNCTION: 00639470 ?SetPresence@LiveConnection@Netlib@@QAEXABVUserIdentifier@2@ABI@Z
void LiveConnection::SetPresence(const UserIdentifier& user, const unsigned& value)
{
    enum { kPresence = 0x8001 };
    SetContext(user, kPresence, value);
}

// Asks LIVE to tell about the connection and about accepted invitations, and looks whether the machine is connected already.
// FUNCTION: 006394d0 ?Startup@LiveConnection@Netlib@@QAEXH@Z
void LiveConnection::Startup(int unknownLimit)
{
    NotificationManager::Get()->Register(kNotifyConnectionChanged, OnNotification, this);
    NotificationManager::Get()->Register(kNotifyInvitationAccepted, OnNotification, this);
    enum { kHasOnlineAddress = 0x80 };
    m_state = kNoAccess;
    LiveAddress address;
    unsigned long result = XNetGetTitleXnAddr(&address);
    if (result != 0 && (result & kHasOnlineAddress))
        m_state = kConnected;
    m_natType.Clear();
    m_isTestingQuality = true;
    m_upstream = 0;
    m_downstream = 0;
    m_quality = 0;
    m_unknown44c = false;
    MemorySet(&m_unknown420, 0, sizeof(m_unknown420));
    m_unknown420.m_event = CreateEventA(0, 0, 0, 0);
    m_isStarted = true;
    m_unknown450 = unknownLimit < 50 ? unknownLimit : 50;
}

// Wants no more news from LIVE, drops all requests and forgets what was to be shown about the users.
// FUNCTION: 006395a0 ?Shutdown@LiveConnection@Netlib@@QAEXXZ
void LiveConnection::Shutdown()
{
    NotificationManager::Get()->Unregister(kNotifyConnectionChanged, OnNotification, this);
    NotificationManager::Get()->Unregister(kNotifyInvitationAccepted, OnNotification, this);
    if (m_quality)
    {
        XNetQosRelease(m_quality);
        m_quality = 0;
    }
    m_contexts.Clear();
    m_contextTask.Cancel();
    m_properties.Clear();
    m_propertyTask.Cancel();
    m_isSendingProperty = false;
    m_isSendingContext = false;
    m_hasInvitation = false;
    m_isStarted = false;
}

// Queues a property of a user to be sent to LIVE, or changes its waiting value.
// FUNCTION: 00639650 ?SetProperty@LiveConnection@Netlib@@QAEXABVUserIdentifier@2@ABI1@Z
void LiveConnection::SetProperty(const UserIdentifier& user, const unsigned& id, const unsigned& value)
{
    UserProperty property(user, id, value);
    unsigned newValue = value;
    if (!m_properties.Contains(property))
    {
        m_properties.PushBack(property);
        NETLIB_LOG(0, "LiveConnection:UserProperty", (source, "Added user property to queue, count now %d", m_properties.GetSize()))
    }
    else
    {
        List<UserProperty>::Iterator place = m_properties.Find(property);
        (*place).m_value = newValue;
    }
}
}
