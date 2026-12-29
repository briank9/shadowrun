// The files that a user keeps at LIVE. The log calls this "user storage" and "user storage file"; the names of the rest are ours.
#pragma once

#include "LiveTask.h"
#include "LocalUser.h"
#include "NetMemory.h"
#include "NetTime.h"

// What LIVE tells about a file after the download.
struct LiveDownloadResults
{
    unsigned m_size;
    int      m_unknown04[4];
};

// Functions of LIVE for files. Not in LiveApi.h: more declarations there change the code of NotificationManager::Unregister.
extern "C"
{
enum { kLiveStoragePerUser = 3 };
unsigned long __stdcall XStorageBuildServerPath(unsigned long user, int kind, const void* info, unsigned long infoSize,
                                                const wchar_t* name, wchar_t* path, unsigned long* length);        // 5344
unsigned long __stdcall XStorageDownloadToMemory(unsigned long user, const wchar_t* path, unsigned long size, void* data,
                                                 unsigned long resultSize, LiveDownloadResults* results, LiveRequest* request); // 5345
unsigned long __stdcall XStorageUploadFromMemory(unsigned long user, const wchar_t* path, unsigned long size, const void* data,
                                                 LiveRequest* request);                    // 5305
}

namespace Netlib
{
class UserStorage;

class UserStorageFile
{
public:
    enum { kMemoryStorageFile = 0x66, kMaxPath = 512 };

    // INLINE: 0065fe70 ??0UserStorageFile@Netlib@@QAE@XZ
    UserStorageFile() { m_isOpen = false; }
    // INLINE: 0065fdf0 ??1UserStorageFile@Netlib@@QAE@XZ
    ~UserStorageFile() {}
    void Open(UserStorage* owner, int index);                          // 0x0065ff70
    void Close();                                                      // 0x00660110
    // Loads the file and stores it, when it is time for that.
    void Update();                                                     // 0x00660410
    // Frees the content of the file, if it is in memory.
    // INLINE: 0065fea0 ?FreeData@UserStorageFile@Netlib@@QAEXXZ
    void FreeData()
    {
        if (m_data)
        {
            Memory* memory = Memory::Get();
            memory->Free(m_data, kMemoryStorageFile);
            m_data = 0;
            m_size = 0;
        }
    }
    // INLINE: 00660e10 ?GetSize@UserStorageFile@Netlib@@QBEIXZ
    unsigned GetSize() const { return m_size; }
    // INLINE: 00660e00 ?GetData@UserStorageFile@Netlib@@QBEPAXXZ
    void* GetData() const { return m_data; }
    // INLINE: 00660e20 ?IsLoading@UserStorageFile@Netlib@@QBE_NXZ
    bool IsLoading() const { return m_isLoading; }
    // Takes a copy and stores it at the next update.
    void SetData(unsigned size, const void* data);                     // 0x00661100

    UserStorage*        m_owner;                                       // +0x000
    int                 m_index;                                       // +0x004
    unsigned            m_size;                                        // +0x008
    void*               m_data;                                        // +0x00c
    wchar_t             m_path[kMaxPath];                              // +0x010
    LiveTask            m_task;                                        // +0x410
    LiveDownloadResults m_results;                                     // +0x430
    NetTime             m_lastTry;                                     // +0x448
    bool                m_isLoading;                                   // +0x450
    bool                m_isStoring;                                   // +0x451
    bool                m_isOpen;                                      // +0x452
};

class UserStorage
{
public:
    enum { kNumFiles = 3 };

    // INLINE: 0065fee0 ??0UserStorage@Netlib@@QAE@XZ
    UserStorage() : m_index(LocalUserIndex::kNobody) { m_isOpen = false; }
    // INLINE: 0065fe00 ??1UserStorage@Netlib@@QAE@XZ
    ~UserStorage() {}
    void Open(const UserIdentifier& user, const LocalUserIndex& index); // 0x00660220
    void Close();                                                      // 0x00660330
    void Update();                                                     // 0x00660c00
    // INLINE: 0065fe20 ?IsOpen@UserStorage@Netlib@@QBE_NXZ
    bool IsOpen() const { return m_isOpen; }
    // INLINE: 0065fe30 ?GetUser@UserStorage@Netlib@@QAEAAVUserIdentifier@2@XZ
    UserIdentifier& GetUser() { return m_user; }
    // INLINE: 0065fe40 ?GetIndex@UserStorage@Netlib@@QAEAAULocalUserIndex@2@XZ
    LocalUserIndex& GetIndex() { return m_index; }
    // INLINE: 00660e30 ?GetFile@UserStorage@Netlib@@QAEAAVUserStorageFile@2@H@Z
    UserStorageFile& GetFile(int index) { return m_files[index]; }

    UserIdentifier  m_user;                                            // +0x000
    LocalUserIndex  m_index;                                           // +0x050
    UserStorageFile m_files[kNumFiles];                                // +0x058
    bool            m_isOpen;                                          // +0xd60
};

class UserStorageManager
{
public:
    // INLINE: 0065ff30 ??0UserStorageManager@Netlib@@QAE@XZ
    UserStorageManager() {}
    // INLINE: 0065fe50 ??1UserStorageManager@Netlib@@QAE@XZ
    ~UserStorageManager() {}
    void Startup();                                                    // 0x0065ff60
    void Update();                                                     // 0x00660c30
    void Shutdown();                                                   // 0x00660bd0
    // INLINE: 00660f90 ?IsOpen@UserStorageManager@Netlib@@QBE_NABULocalUserIndex@2@@Z
    bool IsOpen(const LocalUserIndex& index) const { return m_storages[index.GetValue()].m_isOpen; }
    // INLINE: 00660fb0 ?GetStorage@UserStorageManager@Netlib@@QAEAAVUserStorage@2@ABULocalUserIndex@2@@Z
    UserStorage& GetStorage(const LocalUserIndex& index) { return m_storages[index.GetValue()]; }
    // INLINE: 00630ed0 ?Get@UserStorageManager@Netlib@@SAAAV12@XZ
    static UserStorageManager& Get() { return s_instance; }

private:
    enum { kUpdateTime = 1000 };

    // Once in a second.
    bool TryStart(NetTime now)
    {
        NetTime last = m_lastUpdate;
        if (!last.IsUnset() && (now - last).GetMilliseconds() < kUpdateTime)
            return false;
        m_lastUpdate = now;
        return true;
    }

    NetTime     m_lastUpdate;                                          // +0x00
public:
    UserStorage m_storages[LocalUserIndex::kNumUsers];                 // +0x08

private:
    static UserStorageManager s_instance;                              // 0x010f91c0
};
}
