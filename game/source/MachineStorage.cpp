// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// MachineStorage.cpp - keeps data about up to three computers in the first file of a user, and finds that of this computer by its
// network address. "Machine storage" is the name of the log, the name of the file is ours.
// The functions are at 0x00660d60-0x00661a07 in the exe.
#include "MachineStorage.h"
#include "NetLog.h"
#include "NetServices.h"
#include "NetworkManager.h"
#include "UserManager.h"

namespace Netlib
{
// Opens the file in which notes about this machine are kept for each network it is used in.
// FUNCTION: 00660eb0 ?Open@MachineStorageFile@Netlib@@QAEXPAVMachineStorageSet@2@HH@Z
void MachineStorageFile::Open(MachineStorageSet* owner, int index, int fileIndex)
{
    m_owner = owner;
    m_index = index;
    m_fileIndex = fileIndex;
    m_isLoaded = false;
    m_numRecords = 0;
    m_isChanged = false;
    m_isOpen = true;
    NETLIB_LOG(1, "machine-storage", (source, "opened machine storage file %d", m_index))
}

// Frees the data of one computer; the entry itself stays.
// FUNCTION: 00660fd0 ?FreeRecord@MachineStorageFile@Netlib@@QAEXPAUMachineRecord@2@@Z
void MachineStorageFile::FreeRecord(MachineRecord* record)
{
    if (record->m_data)
    {
        Memory* memory = Memory::Get();
        memory->Free(record->m_data, UserStorageFile::kMemoryStorageFile);
        record->m_data = 0;
        record->m_size = 0;
    }
}

// Opens the store with the notes about this machine.
// FUNCTION: 00661030 ?Open@MachineStorageSet@Netlib@@QAEXXZ
void MachineStorageSet::Open()
{
    for (int i = 0; i < kNumFiles; ++i)
        m_files[i].Open(this, i, i);
    m_isOpen = true;
    NETLIB_LOG(1, "machine-storage", (source, "opened machine storage"))
}

// Replaces the data of a storage file by a copy of the given block, unless the file is busy.
// FUNCTION: 00661100 ?SetData@UserStorageFile@Netlib@@QAEXIPBX@Z
void UserStorageFile::SetData(unsigned size, const void* data)
{
    if (!m_isLoading)
    {
        FreeData();
        m_size = size;
        Memory* memory = Memory::Get();
        m_data = memory->Allocate(m_size, kMemoryStorageFile);
        MemoryCopy(m_data, data, m_size);
        m_isStoring = true;
    }
}

// Frees the data of all computers, if the file was loaded.
// FUNCTION: 006611c0 ?FreeRecords@MachineStorageFile@Netlib@@QAEXXZ
void MachineStorageFile::FreeRecords()
{
    if (m_isLoaded)
    {
        for (unsigned i = 0; i < m_numRecords; ++i)
            FreeRecord(&m_records[i]);
    }
}

// Passes the call on to the part at offset 8 of the object.
// FUNCTION: 00661270 ?Startup@MachineStorage@Netlib@@QAEXXZ
void MachineStorage::Startup()
{
    m_set.Open();
}

// Closes the file with the notes about this machine.
// FUNCTION: 00661280 ?Close@MachineStorageFile@Netlib@@QAEXXZ
void MachineStorageFile::Close()
{
    FreeRecords();
    m_isLoaded = false;
    m_isOpen = false;
    NETLIB_LOG(1, "user-storage", (source, "closed machine storage file %d", m_index))
}

// The two histories stand in the data, so they start again as well.
// FUNCTION: 00661350 ?Reopen@MachineStorageFile@Netlib@@QAEXXZ
void MachineStorageFile::Reopen()
{
    FreeRecords();
    m_isLoaded = false;
    BandwidthHistory::Get().Reset();
    HostingHistory::Get().Reset();
    NETLIB_LOG(1, "user-storage", (source, "user log off reopen machine storage file %d", m_index))
}

// Reads a state block from a message: checks the marker 0x2024 and reads up to three entries of at most 0x5000 bytes each; clears the
// block when the data is bad.
// FUNCTION: 00661430 ?Read@MachineStorageFile@Netlib@@QAEXPAVUserStorageFile@2@@Z
void MachineStorageFile::Read(UserStorageFile* file)
{
    bool isRead = false;
    MemorySet(m_records, 0, sizeof(m_records));
    if (file->GetSize() > 0)
    {
        Bitstream stream(file->GetSize(), 0, 0);
        MemoryCopy(stream.m_data, file->GetData(), file->GetSize());
        stream.BeginRead();
        unsigned long version = 0;
        stream.Read(version);
        if (version == kVersion)
        {
            stream.Read(m_numRecords);
            if (!stream.IsBroken() && m_numRecords <= kMaxRecords)
            {
                bool isTooLarge = false;
                for (unsigned i = 0; i < m_numRecords;)
                {
                    MachineRecord& record = m_records[i++];
                    stream.ReadBlock(record.m_address);
                    stream.Read(record.m_date);
                    stream.Read(record.m_size);
                    if (record.m_size > kMaxDataSize)
                    {
                        record.m_size = 0;
                        FreeRecords();
                        isTooLarge = true;
                        break;
                    }
                    Memory* memory = Memory::Get();
                    record.m_data = (unsigned char*)memory->Allocate(record.m_size, UserStorageFile::kMemoryStorageFile);
                    unsigned char* data = record.m_data;
                    for (unsigned n = record.m_size; n; ++data)
                    {
                        --n;
                        stream.Read(*data);
                    }
                }
                isRead = !isTooLarge && !stream.IsBroken();
            }
        }
        stream.SetIdle();
    }
    if (!isRead)
    {
        MemorySet(m_records, 0, sizeof(m_records));
        m_numRecords = 0;
        m_isChanged = true;
    }
}

// Writes the notes about this machine into a file of the user.
// FUNCTION: 00661600 ?Write@MachineStorageFile@Netlib@@QAEXPAVUserStorageFile@2@@Z
void MachineStorageFile::Write(UserStorageFile* file)
{
    unsigned numBytes = (GetNumBits() + 7) >> 3;
    Bitstream stream(numBytes, 0, 0);
    stream.BeginWrite(false);
    unsigned long version = kVersion;
    stream.Write(version);
    stream.Write(m_numRecords);
    for (unsigned i = 0; i < m_numRecords; ++i)
    {
        MachineRecord& record = m_records[i];
        stream.WriteBlock(record.m_address);
        stream.Write(record.m_date);
        stream.Write(record.m_size);
        unsigned char* data = record.m_data;
        for (unsigned n = record.m_size; n; ++data)
        {
            --n;
            stream.Write(*data);
        }
    }
    stream.EndWrite();
    file->SetData((stream.GetSize() + 7) >> 3, stream.m_data);
    m_isChanged = false;
}

// Closes the store with the notes about this machine.
// FUNCTION: 00661750 ?Close@MachineStorageSet@Netlib@@QAEXXZ
void MachineStorageSet::Close()
{
    for (int i = 0; i < kNumFiles; ++i)
        m_files[i].Close();
    m_isOpen = false;
    NETLIB_LOG(1, "machine-storage", (source, "closed machine storage"))
}

// Reads the file as soon as the user is at LIVE. When it has no record of this computer, a new one takes the place of the oldest.
// FUNCTION: 00661820 ?Update@MachineStorageFile@Netlib@@QAEXXZ
void MachineStorageFile::Update()
{
    if (!m_isLoaded)
    {
        const LocalUserIndex& user = UserManager::s_instance->m_onlineUser;
        if (!user.IsNobody() && UserStorageManager::Get().IsOpen(user))
        {
            UserStorageFile& file = UserStorageManager::Get().GetStorage(user).GetFile(m_fileIndex);
            if (!file.IsLoading())
            {
                MacAddress address = NetworkManager::s_instance.GetMacAddress();
                Read(&file);
                m_current = 0;
                MachineRecord* oldest = 0;
                for (unsigned i = 0; i < m_numRecords; ++i)
                {
                    MachineRecord* record = &m_records[i];
                    if (!oldest || record->m_date.m_value < oldest->m_date.m_value)
                        oldest = record;
                    if (record->m_address == address)
                    {
                        m_current = record;
                        break;
                    }
                }
                if (!m_current)
                {
                    if (m_numRecords == kMaxRecords)
                    {
                        m_current = oldest;
                        FreeRecord(oldest);
                    }
                    else
                    {
                        m_current = &m_records[m_numRecords++];
                        m_current->m_data = 0;
                        m_current->m_size = 0;
                    }
                    m_current->m_address = address;
                    m_current->m_date = GetDate();
                    m_isChanged = true;
                }
                m_isLoaded = true;
            }
        }
        if (!m_isLoaded)
            return;
    }
    if (UserManager::s_instance->m_onlineUser.IsNobody())
        Reopen();
    else if (m_isChanged)
    {
        for (LocalUserIndex user(0); user.IsUser(); ++user)
        {
            UserStorageManager& users = UserStorageManager::Get();
            if (users.IsOpen(user))
            {
                UserStorageFile& file = users.GetStorage(user).GetFile(m_fileIndex);
                if (!file.IsLoading())
                {
                    Write(&file);
                    m_isChanged = false;
                }
            }
        }
    }
}

// Passes the call on to the part at offset 8 of the object.
// FUNCTION: 006619e0 ?Shutdown@MachineStorage@Netlib@@QAEXXZ
void MachineStorage::Shutdown()
{
    m_set.Close();
}

// Runs once in each step and keeps the files up to date.
// FUNCTION: 00661a00 ?Update@MachineStorage@Netlib@@QAEXXZ
void MachineStorage::Update()
{
    m_set.Update();
}
}
