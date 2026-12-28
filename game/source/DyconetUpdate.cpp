// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DyconetUpdate.cpp - what the connection between the machines of a game does each time the game asks for it: it joins or creates the
// session step by step, looks after the other machines, leaves, and passes the authority on.
// The class name is that of the exe, the name of the file is ours.
// The function is at 0x006512c0-0x00652ae4 in the exe.
#include "DyconetConnectionInline.h"
#include "KeyPairs.h"
#include "NetListInline.h"
#include "NetLog.h"
#include "NetSearchListInline.h"
#include "StatisticsWriter.h"
#include "UserManager.h"

namespace Netlib
{
// Per-tick update of the game connection: drives the join and create states with their timeouts, sends join, keep-alive.
// FUNCTION: 006512c0 ?Update@DyconetConnection@Netlib@@UAEXXZ
void DyconetConnection::Update()
{
    m_updateTimeStep = 0;
    NetTime now;
    now = GetNow();
    if (!m_now.IsUnset())
        m_updateTimeStep = (now - m_now).GetMilliseconds();
    m_now = now;

    if (!NetworkManager::s_instance.CanStartSession(m_kind.m_value))
    {
        NETLIB_LOG(1, "dyconet:status", (source, "%s: focing a disconnect of the dyconet, connection type is no longer available", GetName()))
        Disconnect(DisconnectReason::kConnectionTypeNotAvailable);
    }
    if (m_state == kJoined && m_session->HasFailed())
    {
        NETLIB_LOG(1, "dyconet:status", (source, "%s: focing a disconnect of the dyconet, game session is in an error state", GetName()))
        Disconnect(DisconnectReason::kGameSessionError);
    }
    StatisticsWriter::Get().Update();

    if (m_state == kCreated)
    {
        NetworkAddress address(NetworkManager::s_instance.GetLocalAddress());
        if (!address.IsUnset())
        {
            m_session->Create(&m_kind, m_matchType.m_value, m_localUser.m_value, m_unknownA90, m_unknownA91, m_registeredKeys);
            SetState(kCreatingSession);
            NETLIB_LOG(1, "dyconet:status", (source, "%s: waiting for game session to be created", GetName()))
            m_localAddress.Set(address, m_trunk->GetNumber(), m_trunk->GetPort());
            m_authorityAddress = m_localAddress;
        }
        if (GetTimeInState() > 10000)
        {
            NETLIB_LOG(1, "dyconet:status", (source, "%s: forcing a disconnect of the dyconet, failed to get network address", GetName()))
            Disconnect(DisconnectReason::kNoNetworkAddress);
        }
    }
    if (m_state == kJoining)
    {
        NetworkAddress address(NetworkManager::s_instance.GetLocalAddress());
        UserManager* users = UserManager::s_instance;
        if (!address.IsUnset() && !users->m_selectedUser.IsNobody())
        {
            m_session->Join(&m_kind, m_matchType.m_value, users->m_selectedUser.GetValue(), m_authorityAddress.m_address, m_keys, m_unknownA90,
                m_unknownA91, m_registeredKeys);
            m_localAddress.Set(address, m_trunk->GetNumber(), m_trunk->GetPort());
            NETLIB_LOG(1, "srm:join", (source, "%d", 2))
            SetState(kWaitingForSession);
            NETLIB_LOG(1, "dyconet:status", (source, "%s: waiting for game session to be created", GetName()))
        }
        if (GetTimeInState() > 10000)
        {
            NETLIB_LOG(1, "dyconet:status", (source, "forcing a disconnect of the dyconet, timed out waiting for network address", GetName()))
            Disconnect(DisconnectReason::kNoNetworkAddress);
        }
    }
    if (m_state == kCreatingSession)
    {
        if (m_session->IsCreated())
        {
            const PlatformKind& kind = NetworkManager::GetPlatformKind();
            const String& name = GetMachineName();
            const KeyPair& keys = m_session->GetKey();
            m_keys = keys;
            m_hive->SetNextNumber(1000);
            DyconetConnectionTransaction* transaction = DyconetConnectionTransaction::CreateAdd(m_localIdentifier, (const JoinKind&)kind, name,
                m_localAddress, m_localIndex);
            m_hive->AddTransaction(transaction);
            SetState(kJoined);
            NETLIB_LOG(1, "dyconet:status", (source, "%s: connected", GetName()))
            Vf10();
        }
        if (GetTimeInState() > 10000)
        {
            NETLIB_LOG(1, "dyconet:status", (source, "%s: forcing a disconnect of the dyconet, timed out waiting for game session creation", GetName()))
            Disconnect(DisconnectReason::kCreateGameSessionFailed);
        }
    }
    if (m_state == kWaitingForSession)
    {
        if (m_session->IsCreated())
        {
            TrunkPortAddress address;
            if (KeyPairs::Get().Translate(m_authorityAddress, m_session->GetKey().m_id, address))
            {
                m_authorityTrunkAddress = address;
                BuildName();
                NETLIB_LOG(1, "dyconet:status", (source, "%s: server address obtained (%s), joining server", GetName(),
                    m_authorityTrunkAddress.GetText()))
                NETLIB_LOG(1, "srm:join", (source, "%d", 3))
                SetState(kWaitingForResponse);
            }
        }
        if (GetTimeInState() > 10000)
        {
            NETLIB_LOG(1, "dyconet:status", (source, "%s: forcing a disconnect of the dyconet, time out waiting for game session join", GetName()))
            Disconnect(DisconnectReason::kJoinGameSessionFailed);
        }
    }
    if (m_state == kWaitingForResponse)
    {
        if (m_lastJoinRequest.IsUnset() || (m_now - m_lastJoinRequest).GetMilliseconds() > 100)
        {
            const KeyPair& keys = m_session->GetKey();
            KeyPairs::Get().Translate(m_authorityAddress, keys.m_id, m_authorityTrunkAddress);
            const PlatformKind& kind = NetworkManager::GetPlatformKind();
            const String& name = GetMachineName();
            DyconetJoinRequestMessage message(m_keys.m_id, m_session->GetHostUser(), m_localIdentifier, (const JoinKind&)kind, name,
                m_localAddress, m_numSlots, m_reservation);
            PortAddress address;
            address.m_port = m_authorityTrunkAddress.m_port;
            address.m_address = m_authorityTrunkAddress.m_address;
            Messenger::Get().Send(message, address);
            // ORIGINAL BUG: m_lastJoinRequest is never set, so the request goes out at every update.
            NETLIB_LOG(1, "dyconet:status", (source, "%s: sent join request to %s", GetName(), m_authorityAddress.GetText()))
        }
        if (GetTimeInState() > 5000)
        {
            NETLIB_LOG(1, "dyconet:status", (source, "%s: forcing a disconnect of the dyconet, timed out joining server", GetName()))
            Disconnect(DisconnectReason::kJoinServerFailed);
        }
    }
    if (m_state == kResponseReceived)
    {
        if (!m_hive->GetNextNumber().IsUnset())
        {
            NETLIB_LOG(1, "dyconet:status", (source, "%s: initial state received, %dms spent waiting for initial state", GetName(),
                GetTimeInState()))
            SetState(kJoined);
            Vf10();
        }
        if (m_authority->GetConduit()->GetCloseReason())
        {
            NETLIB_LOG(2, "dyconet:status", (source, "%s: conduit to authority stopped while waiting for initial state, disconnecting", GetName()))
            Disconnect(DisconnectReason::kJoinServerFailed);
        }
    }

    if (m_state == kJoined)
    {
        if (!m_isAuthority && CanChangeClients() && (m_lastTimeSync.IsUnset() || (m_now - m_lastTimeSync).GetMilliseconds() > 2000))
        {
            m_lastTimeSync = m_now;
            DyconetTimeSyncRequestMessage message(m_keys.m_id);
            PortAddress address;
            address.m_address = m_authorityTrunkAddress.m_address;
            address.m_port = m_authorityTrunkAddress.m_port;
            Messenger::Get().Send(message, address);
        }
    }
    if (m_state == kJoined)
    {
        if (m_isAuthority)
        {
            if (CanChangeClients())
            {
                DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
                DyconetHiveState::ClientMap::Iterator element = clients.Begin();
                while (element != clients.End())
                {
                    DyconetClient* client = element.GetValue();
                    element.MoveNext();
                    if (client->GetConduit()->GetCloseReason())
                    {
                        if (client->IsLocal())
                            Disconnect(DisconnectReason::kInternalError1);
                        else
                            RemoveClient(client);
                    }
                }
            }
        }
        else
        {
            if (m_updateTimeStep > 0)
                AdjustClock(m_updateTimeStep);
            if (CanChangeClients() && !m_isLeaving)
            {
                DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
                DyconetHiveState::ClientMap::Iterator element = clients.Begin();
                while (element != clients.End())
                {
                    DyconetClient* client = element.GetValue();
                    element.MoveNext();
                    Conduit* conduit = client->GetConduit();
                    if (!client->IsLocal() && !client->m_isAuthority && conduit->GetCloseReason())
                        conduit->RetryStart();
                }
            }
            if (m_authority->GetConduit()->GetCloseReason())
            {
                NETLIB_LOG(1, "dyconet:status", (source, "%s: forcing a disconnect of the dyconet, connection to authority is stopped", GetName()))
                Disconnect(DisconnectReason::kAuthorityConnectionLost);
            }
        }
    }
    if (m_state == kJoined)
    {
        if (m_isLeaving)
        {
            if (m_isAuthority)
            {
                if (m_hive->GetState()->GetClients().GetSize() > 1)
                {
                    if (CanChangeClients() && m_migrationState != kMigrationRequested)
                    {
                        DyconetClient* client = PickBestAuthority(true, true);
                        if (!client)
                        {
                            NETLIB_LOG(1, "dyconet:status", (source, "%s: forcing a disconnect, no clients are valid for migration", GetName()))
                            Disconnect(m_leaveReason);
                        }
                        else
                            RequestMigration(client->m_identifier);
                    }
                }
                else
                {
                    NETLIB_LOG(1, "dyconet:status", (source, "%s: forcing a disconnect, we are all alone", GetName()))
                    Disconnect(m_leaveReason);
                }
            }
            else
            {
                NetTime time = m_now;
                if ((time - m_leaveTime).GetMilliseconds() > 10000)
                {
                    NETLIB_LOG(1, "dyconet:status", (source, "%s: forcing a disconnect, leave timeout reached", GetName()))
                    Disconnect(m_leaveReason);
                }
                else if (CanChangeClients() && (m_lastLeaveRequest.IsUnset() || (time - m_lastLeaveRequest).GetMilliseconds() > 100))
                {
                    DyconetLeaveRequestMessage message(m_keys.m_id, m_localIdentifier, m_localAddress);
                    PortAddress address(m_authorityTrunkAddress.m_port, m_authorityTrunkAddress.m_address);
                    Messenger::Get().Send(message, address);
                    NETLIB_LOG(1, "dyconet:status", (source, "%s: sending leave request", GetName()))
                    m_lastLeaveRequest = m_now;
                }
            }
        }
        if (m_state == kJoined)
        {
            if (m_updateTime.IsUnset() || (m_now - m_updateTime).GetMilliseconds() >= 1000)
            {
                m_updateTime = m_now;
                UpdateRecoveryState();
                UpdateBandwidthTest();
                UpdateBandwidthControl();
            }
        }
        if (m_state == kJoined)
        {
            DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
            DyconetHiveState::ClientMap::Iterator element = clients.Begin();
            while (element != clients.End())
            {
                DyconetClient* client = element.GetValue();
                element.MoveNext();
                client->Update(m_now);
            }
        }
    }
    if (!CanChangeClients() || m_migrationState == kMigrationRequested)
        UpdateMigration();

    if (m_state == kJoined && m_isAuthority && CanChangeClients())
    {
        UpdateVoiceRoutes();
        // The changes that all machines have are not needed any more.
        DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
        TransactionNumber oldest;
        DyconetHiveState::ClientMap::Iterator element = clients.Begin();
        while (element != clients.End())
        {
            DyconetClient* client = element.GetValue();
            element.MoveNext();
            if (client->IsReplicating())
            {
                TransactionNumber number = client->GetLastTransaction();
                if (oldest.IsUnset() || number.m_value < oldest.m_value)
                    oldest = number;
            }
        }
        m_hive->DiscardTransactions(oldest);
    }
}
}
