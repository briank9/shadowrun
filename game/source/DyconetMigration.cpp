// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DyconetMigration.cpp - the authority of a match or a party changes: how the old authority, the new one and the other machines go
// through it step by step.
// The class name is that of the exe, the name of the file is ours: in the exe this is a part of the code of DyconetConnection.
// The functions are at 0x0064d140-0x0064da8f, 0x0064f0b0 and 0x006501c0-0x00651194 in the exe.
#include "DyconetConnectionInline.h"
#include "KeyPairs.h"
#include "NetListInline.h"
#include "NetLog.h"
#include "NetSearchListInline.h"

namespace Netlib
{
// How long the steps may take, in milliseconds.
const float kMigrationTimeout = 10000.0f;

// Whether all machines have said that they have followed to the new authority, or that they could not.
__forceinline bool HaveAllAnswered(DyconetHiveState::ClientMap& clients)
{
    DyconetHiveState::ClientMap::Iterator element = clients.Begin();
    while (element != clients.End())
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (client->IsLocal())
            continue;
        if (client->GetMigrationResponse().m_value != MigrationResponse::kWaiting)
            continue;
        return false;
    }
    return true;
}

// Notes the wish to make another machine the host.
// FUNCTION: 0064d140 ?RequestMigration@DyconetConnection@Netlib@@QAEXABVDyconetConnectionIdentifier@2@@Z
void DyconetConnection::RequestMigration(const DyconetConnectionIdentifier& target)
{
    m_migrationTarget = target;
    SetMigrationState(kMigrationRequested);
    NETLIB_LOG(1, "migration", (source, "%s: migration to %s requested", GetName(), m_migrationTarget.GetText()))
}

// Starts the move to a new host, or gives up when that machine is gone.
// FUNCTION: 0064d270 ?BeginMigration@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::BeginMigration()
{
    if (m_hive->GetState()->HasClient(m_migrationTarget))
    {
        DyconetClient* client = m_hive->GetState()->FindClient(m_migrationTarget);
        SetMigrationState(kMigrationStarting);
        NETLIB_LOG(1, "migration", (source, "%s: starting migration to %s, waiting for new authority to get full connectivity", GetName(),
            client->GetText()))
    }
    else
    {
        NETLIB_LOG(2, "migration", (source, "%s: migration to %s failed, target is not available", GetName(), m_migrationTarget.GetText()))
        SetMigrationState(kNoMigration);
    }
}

// Breaks the move to a new host off and lets the shared game state flow again.
// FUNCTION: 0064d490 ?StopMigration@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::StopMigration()
{
    DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
    DyconetHiveState::ClientMap::Iterator element = clients.Begin();
    while (element != clients.End())
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (!client->IsLocal() && client->GetConduit()->GetCloseReason() == 0)
            client->StartReplication();
    }
    GetHive()->Resume();
    SetMigrationState(kMigrationStopping);
    NETLIB_LOG(1, "migration", (source, "%s: migration stopping, waiting for client replication to start", GetName()))
}

// Notes that the move to a new host runs and waits for the news of the new host.
// FUNCTION: 0064d5d0 ?WaitForChangeAuthority@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::WaitForChangeAuthority()
{
    SetMigrationState(kMigrationInProgress);
    NETLIB_LOG(1, "migration", (source, "%s: migration in progress, waiting for change authority message", GetName()))
}

// Notes that the move to a new host is finished.
// FUNCTION: 0064d6c0 ?FinishMigration@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::FinishMigration()
{
    SetMigrationState(kNoMigration);
    NETLIB_LOG(1, "migration", (source, "%s: migration finished", GetName()))
}

// Reacts to the answer of the machine that shall become the host.
// FUNCTION: 0064d7b0 ?HandleTransferAuthorityResponse@DyconetConnection@Netlib@@QAEXAAVTransferAuthorityResponseMessage@2@@Z
void DyconetConnection::HandleTransferAuthorityResponse(TransferAuthorityResponseMessage& message)
{
    if (m_migrationState != kNoMigration && m_migrationState != kMigrationRequested)
    {
        if (m_migrationState == kMigrationWaitingForReply)
        {
            TransferResult result = message.GetResult();
            if (result == TransferResult::kSuccess)
            {
                NETLIB_LOG(1, "migration", (source, "%s: received a transfer authority success reply, waiting for authority change message", GetName()))
                SetMigrationState(kMigrationWaitingForChange);
                return;
            }
            NETLIB_LOG(2, "migration", (source, "%s: received a transfer authority reply of %s, stopping migration", GetName(), result.GetText()))
        }
        else
        {
            NETLIB_LOG(2, "migration", (source,
                "%s: received a transfer authority response message but we are not currently waiting for an acknowledgement (current state %d)",
                GetName(), m_migrationState))
        }
        StopMigration();
        return;
    }
    NETLIB_LOG(2, "migration", (source, "%s: received a transfer authority response message but we are not in the process of migration", GetName()))
}

// Takes over as the host during host migration: swaps the authority's identity, removes the old host, boots clients that failed to
// migrate and waits for replication to finish.
// FUNCTION: 0064f0b0 ?OnBecomeAuthority@DyconetConnection@Netlib@@UAEXXZ
void DyconetConnection::OnBecomeAuthority()
{
    m_isAuthority = true;
    NETLIB_LOG(1, "migration", (source, "%s: assuming authority", GetName()))
    DyconetClient* oldAuthority = m_authority;
    oldAuthority->SetAuthority(false);
    TrunkPortAddress oldAddress(m_authorityTrunkAddress);
    m_authorityAddress = m_localAddress;
    m_authorityIndex = m_localIndex;
    m_authorityIdentifier = m_localIdentifier;
    m_authority = m_localClient;
    m_authority->SetAuthority(true);
    m_authorityTrunkAddress.Clear();
    if (m_unknownF64)
    {
        NETLIB_LOG(1, "migration", (source, "%s: removing old authority, migration with leave requested", GetName()))
        DyconetLeaveResponseMessage response;
        LeaveResult result(kLeaveSuccess);
        response.Set(m_keys.m_id, oldAuthority->m_identifier, result);
        PortAddress address(oldAddress.m_port, oldAddress.m_address);
        Messenger::Get().Send(response, address);
        RemoveClient(oldAuthority);
    }
    DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
    DyconetHiveState::ClientMap::Iterator element = clients.Begin();
    while (element != clients.End())
    {
        DyconetClient* client = element.GetValue();
        element.MoveNext();
        if (client->IsLocal())
            continue;
        if (client->GetMigrationResponse().m_value == MigrationResponse::kSuccess)
            client->StartReplication();
        else
        {
            NETLIB_LOG(1, "migration", (source, "%s: booting %s due to failure to migrate", GetName(), client->GetMachineName().GetText()))
            BootClient(client, BootReason::kFailedToAcknowledgeNewAuthority);
        }
    }
    m_nextIndex = 0;
    NETLIB_LOG(1, "migration", (source, "%s: waiting for client replication to start", GetName()))
    SetMigrationState(kMigrationFinishing);
}

// Nobody calls it.
// FUNCTION: 006501b0 ?StartRequestedMigration@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::StartRequestedMigration()
{
    BeginMigration();
}

// Steps a network session through moving its authority to another client: checks connectivity, stops replication, hands over, and
// restarts.
// FUNCTION: 006501c0 ?UpdateMigration@DyconetConnection@Netlib@@QAEXXZ
void DyconetConnection::UpdateMigration()
{
    if (m_state == kDisconnected)
        FinishMigration();
    NetTime now = GetNow();
    NetDuration elapsed = now - m_migrationTime;
    if (m_migrationState == kMigrationStarting && m_hive->GetState()->HasClient(m_migrationTarget))
    {
        DyconetClient* target = m_hive->GetState()->FindClient(m_migrationTarget);
        bool isReady = (float)elapsed.GetMilliseconds() > kMigrationTimeout;
        if (isReady)
        {
            NETLIB_LOG(2, "migration", (source,
                "%s: we have given up waiting for all clients to get connectivity with new authority, we will now stop replication and boot clients that don't have connectivity",
                GetName()))
        }
        else
        {
            isReady = true;
            DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
            DyconetHiveState::ClientMap::Iterator element = clients.Begin();
            while (element != clients.End())
            {
                DyconetClient* client = element.GetValue();
                element.MoveNext();
                if (!client->IsLocal() && !(client->GetConnectivity() & (1 << target->m_index.GetValue())))
                    isReady = false;
            }
            if (isReady)
                NETLIB_LOG(2, "migration", (source, "%s: all clients have connectivity with hew authority, we can now stop replication", GetName()))
        }
        if (isReady)
        {
            SetMigrationState(kMigrationWaitingForReplication);
            DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
            DyconetHiveState::ClientMap::Iterator element = clients.Begin();
            while (element != clients.End())
            {
                DyconetClient* client = element.GetValue();
                element.MoveNext();
                if (client->IsLocal())
                    continue;
                if (!client->IsReplicating())
                {
                    NETLIB_LOG(2, "migration", (source, "%s: booting %s when starting migration, replication is not running", GetName(), client->GetText()))
                    BootClient(client, BootReason::kNotReplicatingWithOldAuthority);
                }
                else if (!(client->GetConnectivity() & (1 << target->m_index.GetValue())))
                {
                    NETLIB_LOG(2, "migration", (source, "%s: booting %s when starting migration, not connectivity to new authority", GetName(),
                        client->GetText()))
                    BootClient(client, BootReason::kNoConnectivityWithNewAuthority);
                }
            }
            element = clients.Begin();
            while (element != clients.End())
            {
                DyconetClient* client = element.GetValue();
                element.MoveNext();
                if (!client->IsLocal())
                    client->StopReplication(true);
            }
            GetHive()->Suspend();
            NETLIB_LOG(1, "migration", (source, "%s: starting migration to %s, waiting for replication to stop on all clients", GetName(), target->GetText()))
        }
    }
    if (m_migrationState == kMigrationWaitingForClients)
    {
        if ((float)elapsed.GetMilliseconds() > kMigrationTimeout || HaveAllAnswered(m_hive->GetState()->GetClients()))
        {
            OnBecomeAuthority();
            OnAuthorityChanged();
            m_lastClockSkew = 0;
            m_clockSkew = 0;
            m_latency = 0;
            m_averageLatency.Clear();
            m_averageClockSkew.Clear();
            m_timeRate = 1.0;
            m_clockRate = 1.0;
            m_sample.Clear();
            m_lastSample.Clear();
            Vf1A();
        }
    }
    if (m_migrationState == kMigrationWaitingForSession && !m_session->IsMigrating())
    {
        m_keys = m_session->GetKey();
        MessagePipe* pipe = GetAuthority()->GetPipe();
        if (!pipe->IsBroken())
        {
            bool isSuccess = !m_session->HasFailed();
            ClientMigrationResponse response(pipe, isSuccess);
            pipe->Send(&response);
            NETLIB_LOG(1, "migration", (source, "%s: sending client migration response with success=%d", GetName(), isSuccess))
            SetMigrationState(kNoMigration);
        }
        else
        {
            NETLIB_LOG(1, "migration", (source,
                "%s: forcing a disconnect of the dyconet, connection to authority lost during game session migration", GetName()))
            Disconnect(DisconnectReason::kAuthorityConnectionLost);
        }
    }
    if (m_migrationState == kMigrationTarget && !m_session->IsMigrating())
    {
        TransferResult result = TransferResult::kSuccess;
        if (m_session->HasFailed())
            result = TransferResult::kNone;
        MessagePipe* pipe = GetAuthority()->GetPipe();
        TransferAuthorityResponseMessage response(pipe, result);
        if (!pipe->IsBroken())
        {
            pipe->Send(&response);
            if (result == TransferResult::kSuccess)
            {
                m_keys = m_session->GetKey();
                DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
                DyconetHiveState::ClientMap::Iterator element = clients.Begin();
                ChangeAuthorityMessage message(m_keys);
                while (element != clients.End())
                {
                    DyconetClient* client = element.GetValue();
                    element.MoveNext();
                    if (client->IsLocal())
                        continue;
                    MessagePipe* clientPipe = client->GetPipe();
                    if (clientPipe->IsBroken())
                        continue;
                    client->SetMigrationResponse(MigrationResponse::kWaiting);
                    clientPipe->Send(&message);
                    NETLIB_LOG(1, "dyconet:status", (source, "%s: sending change authority message to %s", GetName(), client->GetMachineName().GetText()))
                }
                NETLIB_LOG(1, "migration", (source, "%s: new authority waiting for client replication to start", GetName()))
                SetMigrationState(kMigrationWaitingForClients);
            }
            else
            {
                NETLIB_LOG(2, "migration", (source, "%s: session migration failed, we can not become new authority", GetName()))
                SetMigrationState(kNoMigration);
            }
        }
        else
        {
            NETLIB_LOG(3, "migration", (source, "%s: lost connection to old authority when migrating to self", GetName()))
            Disconnect(DisconnectReason::kAuthorityConnectionLost);
        }
    }
    if (m_migrationState == kMigrationFinishing || m_migrationState == kMigrationStopping)
    {
        bool isReady = (float)elapsed.GetMilliseconds() > kMigrationTimeout;
        if (!isReady)
        {
            isReady = true;
            DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
            DyconetHiveState::ClientMap::Iterator element = clients.Begin();
            while (element != clients.End())
            {
                DyconetClient* client = element.GetValue();
                Conduit* conduit = client->GetConduit();
                element.MoveNext();
                if (!client->IsLocal() && !client->IsReplicating() && conduit->GetCloseReason() == 0)
                    isReady = false;
            }
        }
        if (isReady)
        {
            NETLIB_LOG(1, "migration", (source, "%s: done waiting for client replication, migration complete", GetName()))
            SetMigrationState(kNoMigration);
        }
    }
    if (m_migrationState == kMigrationRequested && Vf1B())
        BeginMigration();
    if (m_migrationState == kMigrationWaitingForReplication)
    {
        bool isReady = true;
        DyconetHiveState::ClientMap& clients = m_hive->GetState()->GetClients();
        DyconetHiveState::ClientMap::Iterator element = clients.Begin();
        while (element != clients.End())
        {
            DyconetClient* client = element.GetValue();
            Conduit* conduit = client->GetConduit();
            element.MoveNext();
            if (!client->IsLocal() && client->IsReplicating() && conduit->GetCloseReason() == 0)
                isReady = false;
        }
        if (isReady)
        {
            if (m_hive->GetState()->HasClient(m_migrationTarget))
            {
                MessagePipe* pipe = m_hive->GetState()->FindClient(m_migrationTarget)->GetPipe();
                if (!pipe->IsBroken())
                {
                    TransferAuthorityRequestMessage request(pipe, m_isLeaving, m_session->GetFlags());
                    pipe->Send(&request);
                    NETLIB_LOG(1, "migration", (source, "%s: finished waiting for replication to stop, waiting for transfer acknowledgement", GetName()))
                    SetMigrationState(kMigrationWaitingForReply);
                }
            }
            if (m_migrationState != kMigrationWaitingForReply)
            {
                NETLIB_LOG(1, "migration", (source, "%s: the target of the migration is no longer available, stopping migration", GetName()))
                StopMigration();
            }
        }
    }
}
}
