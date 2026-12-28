// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// UserStorage.cpp - keeps the three files of each local user: loads them from LIVE, holds them in memory and stores them again.
// "User storage" is the name of the log, the name of the file is ours.
// The functions are at 0x0065fdf0-0x00660d58 in the exe. UserStorageFile::Open (0x0065ff70) is not here: so far it only comes out
// right with a line that does nothing.
#include "UserStorage.h"
#include "NetLog.h"
#include "UserManager.h"

namespace Netlib
{
// FUNCTION: 0065ff60 ?Startup@UserStorageManager@Netlib@@QAEXXZ
void UserStorageManager::Startup()
{
    for (LocalUserIndex index(0); index.IsUser(); ++index)
    {
    }
}

// Closes the file: drops the request that is going on and frees the data. Nothing is saved here.
// FUNCTION: 00660110 ?Close@UserStorageFile@Netlib@@QAEXXZ
void UserStorageFile::Close()
{
    if (m_task.IsActive())
        m_task.Cancel();
    FreeData();
    m_isOpen = false;
    NETLIB_LOG(1, "user-storage", (source, "closed user storage file %d local user %d", m_index, m_owner->m_index.m_value))
}

// Opens the three files that LIVE stores for a user.
// FUNCTION: 00660220 ?Open@UserStorage@Netlib@@QAEXABVUserIdentifier@2@ABULocalUserIndex@2@@Z
void UserStorage::Open(const UserIdentifier& user, const LocalUserIndex& index)
{
    m_user = user;
    m_index = index;
    for (int i = 0; i < kNumFiles; ++i)
        m_files[i].Open(this, i);
    m_isOpen = true;
    NETLIB_LOG(1, "user-storage", (source, "opened user storage for local user %d", m_index.m_value))
}

// Closes the three files that LIVE stores for a user.
// FUNCTION: 00660330 ?Close@UserStorage@Netlib@@QAEXXZ
void UserStorage::Close()
{
    for (int i = 0; i < kNumFiles; ++i)
        m_files[i].Close();
    m_isOpen = false;
    NETLIB_LOG(1, "user-storage", (source, "closed user storage for local user %d", m_index.m_value))
}

// At the first try the file may have up to 64 KB. A file that could not be read is written again.
// FUNCTION: 00660410 ?Update@UserStorageFile@Netlib@@QAEXXZ
void UserStorageFile::Update()
{
    enum { kFirstSize = 65536, kRetryTime = 300000 };
    enum { kSuccess = 0, kFunctionFailed = 1627, kBufferTooSmall = 122, kFileNotFound = 0x8015c004 };

    NetTime now;
    now = GetNow();
    if (m_isLoading && !m_task.IsActive() && (m_lastTry.IsUnset() || (now - m_lastTry).GetMilliseconds() >= kRetryTime))
    {
        m_lastTry = now;
        m_size = kFirstSize;
        Memory* memory = Memory::Get();
        m_data = memory->Allocate(m_size, kMemoryStorageFile);
        LocalUserIndex user = m_owner->m_index;
        XStorageDownloadToMemory(user.GetValue(), m_path, m_size, m_data, sizeof(m_results), &m_results, m_task.Begin());
    }
    if (m_isStoring && !m_task.IsActive() && (m_lastTry.IsUnset() || (now - m_lastTry).GetMilliseconds() >= kRetryTime))
    {
        m_lastTry = now;
        LocalUserIndex user = m_owner->m_index;
        XStorageUploadFromMemory(user.GetValue(), m_path, m_size, m_data, m_task.Begin());
    }
    if (!m_task.IsActive() || !m_task.IsDone())
        return;

    int result = m_task.GetResult();
    unsigned error = m_task.GetExtendedError();
    m_task.Reset();
    if (m_isLoading)
    {
        if (result == kSuccess)
        {
            m_size = m_results.m_size;
            m_isLoading = false;
            NETLIB_LOG(1, "user-storage", (source, "successfully downloaded user storage file %d for local user %d", m_index, m_owner->m_index.m_value))
        }
        else if (result == kFunctionFailed)
        {
            bool isSizeTest = m_size == 1;
            FreeData();
            if ((error & 0xffff) == kBufferTooSmall)
            {
                if (isSizeTest)
                {
                    m_size = m_results.m_size;
                    Memory* memory = Memory::Get();
                    m_data = memory->Allocate(m_size, kMemoryStorageFile);
                    const LocalUserIndex& index = m_owner->GetIndex();
                    LocalUserIndex user = index;
                    XStorageDownloadToMemory(user.GetValue(), m_path, m_size, m_data, sizeof(m_results), &m_results, m_task.Begin());
                    NETLIB_LOG(1, "user-storage", (source, "user storage file %d for local user %d is of size %d, downloading", m_index,
                        m_owner->m_index.m_value, m_size))
                }
                else
                {
                    NETLIB_LOG(1, "user-storage", (source,
                        "user storage file %d for local user %d failed to download due to insufficient buffer size", m_index,
                        m_owner->m_index.m_value))
                }
            }
            else if (error == kFileNotFound)
            {
                NETLIB_LOG(3, "user-storage", (source, "storage file %d does not exist for local user %d", m_index, m_owner->m_index.m_value))
                m_isLoading = false;
                m_isStoring = false;
            }
            else
            {
                NETLIB_LOG(3, "user-storage", (source,
                    "function failed when downloading user storage file %d for local user %d, error=%08x, extended error=%08x", m_index,
                    m_owner->m_index.m_value, result, error))
                m_isLoading = false;
                m_isStoring = false;
            }
        }
        else
        {
            NETLIB_LOG(3, "user-storage", (source,
                "function failed when downloading user storage file %d for local user %d, error=%08x, extended error=%08x", m_index,
                m_owner->m_index.m_value, result, error))
            m_isLoading = false;
            m_isStoring = true;
        }
    }
    else
    {
        m_isStoring = false;
        if (result == kSuccess)
        {
            NETLIB_LOG(1, "user-storage", (source, "successfully uploaded user storage file %d for local user %d", m_index,
                m_owner->m_index.m_value))
        }
        else
        {
            NETLIB_LOG(1, "user-storage", (source,
                "failed to uploaded user storage file %d for local user %d, error=%08x, extended error=%08x", m_index,
                m_owner->m_index.m_value, result, error))
        }
    }
}

// Closes the files on LIVE of all four local users.
// FUNCTION: 00660bd0 ?Shutdown@UserStorageManager@Netlib@@QAEXXZ
void UserStorageManager::Shutdown()
{
    for (LocalUserIndex index(0); index.IsUser(); ++index)
    {
        if (m_storages[index.GetValue()].IsOpen())
            m_storages[index.GetValue()].Close();
    }
}

// Updates the three files that LIVE stores for a user.
// FUNCTION: 00660c00 ?Update@UserStorage@Netlib@@QAEXXZ
void UserStorage::Update()
{
    for (int i = 0; i < kNumFiles; ++i)
        m_files[i].Update();
}

// Once in a second. Only the files of the selected user are loaded and stored.
// FUNCTION: 00660c30 ?Update@UserStorageManager@Netlib@@QAEXXZ
void UserStorageManager::Update()
{
    if (!TryStart(GetNow()))
        return;

    for (LocalUserIndex index(0); index.IsUser(); ++index)
    {
        if (XUserGetSigninState(index.GetValue()) != UserManager::kSignedInToLive && m_storages[index.GetValue()].IsOpen())
            m_storages[index.GetValue()].Close();
    }

    UserManager* users = UserManager::s_instance;
    if (!users->m_selectedUser.IsNobody())
    {
        LocalUserIndex index = users->m_selectedUser;
        if (XUserGetSigninState(index.GetValue()) != UserManager::kSignedInToLive)
            return;
        UserStorage& storage = m_storages[index.GetValue()];
        Nonce id(false);
        XUserGetXUID(index.GetValue(), &id.m_value);
        if (storage.IsOpen() && id != storage.m_user)
            storage.Close();
        if (!storage.IsOpen())
        {
            storage.Open(UserIdentifier(id), index);
        }
        storage.Update();
    }
}
}
