// What the game remembers about each computer of a user, in one of his files at LIVE. The log calls this "machine storage" and
// "machine storage file"; the names of the rest are ours.
#pragma once

#include "NetMemory.h"
#include "NetString.h"
#include "NetTime.h"
#include "UserStorage.h"

namespace Netlib
{
class MachineStorage;
class MachineStorageSet;

// The data of one computer.
struct MachineRecord
{
    enum { kNumFixedBits = 159 };

    // INLINE: 00661010 ??0MachineRecord@Netlib@@QAE@XZ
    MachineRecord() {}
    unsigned GetNumBits() const { return m_size * 8 + kNumFixedBits; }

    MacAddress     m_address;                                          // +0x00
    unsigned long  m_size;                                             // +0x0c
    unsigned char* m_data;                                             // +0x10
    NetTime        m_date;                                             // +0x18  when it was made
};

class MachineStorageFile
{
public:
    enum { kMaxRecords = 3, kVersion = 0x2024, kMaxDataSize = 0x5000, kNumFixedBits = 65 };

    // INLINE: 00661180 ??0MachineStorageFile@Netlib@@QAE@XZ
    MachineStorageFile() { m_isOpen = false; }
    // INLINE: 00660e50 ??1MachineStorageFile@Netlib@@QAE@XZ
    ~MachineStorageFile() {}
    void Open(MachineStorageSet* owner, int index, int fileIndex);     // 0x00660eb0
    void Close();                                                      // 0x00661280
    void Reopen();                                                     // 0x00661350
    void Update();                                                     // 0x00661820
    void Read(UserStorageFile* file);                                  // 0x00661430
    void Write(UserStorageFile* file);                                 // 0x00661600
    void FreeRecords();                                                // 0x006611c0
    void FreeRecord(MachineRecord* record);                            // 0x00660fd0
    // INLINE: 00660e80 ?GetIndex@MachineStorageFile@Netlib@@QBEHXZ
    int GetIndex() const { return m_index; }
    // INLINE: 00661a60 ?IsLoaded@MachineStorageFile@Netlib@@QBE_NXZ
    bool IsLoaded() const { return m_isLoaded; }
    // The data of this computer.
    // INLINE: 00661a50 ?GetSize@MachineStorageFile@Netlib@@QBEIXZ
    unsigned GetSize() const { return m_current->m_size; }
    // INLINE: 00661a40 ?GetData@MachineStorageFile@Netlib@@QBEPAEXZ
    unsigned char* GetData() const { return m_current->m_data; }
    void SetData(unsigned size, const void* data);                     // 0x006620e0
    unsigned GetNumBits() const
    {
        unsigned numBits = kNumFixedBits;
        for (unsigned i = 0; i < m_numRecords; ++i)
            numBits += m_records[i].GetNumBits();
        return numBits;
    }

    bool               m_isOpen;                                       // +0x00
    bool               m_isLoaded;                                     // +0x01
    bool               m_isChanged;                                    // +0x02
    MachineStorageSet* m_owner;                                        // +0x04
    int                m_index;                                        // +0x08
    int                m_fileIndex;                                    // +0x0c  which of the files of the user it is
    MachineRecord*     m_current;                                      // +0x10  the record of this computer
    unsigned long      m_numRecords;                                   // +0x14
    MachineRecord      m_records[kMaxRecords];                         // +0x18
};

class MachineStorageSet
{
public:
    enum { kNumFiles = 1 };

    // INLINE: 00661210 ??0MachineStorageSet@Netlib@@QAE@XZ
    MachineStorageSet() { m_isOpen = false; }
    // INLINE: 00660e60 ??1MachineStorageSet@Netlib@@QAE@XZ
    ~MachineStorageSet() {}
    void Open();                                                       // 0x00661030
    void Close();                                                      // 0x00661750
    // Brings the files up to date; there is only one.
    // INLINE: 006619f0 ?Update@MachineStorageSet@Netlib@@QAEXXZ
    void Update()
    {
        for (int i = 0; i < kNumFiles; ++i)
            m_files[i].Update();
    }

    // INLINE: 00661a70 ?IsOpen@MachineStorageSet@Netlib@@QBE_NXZ
    bool IsOpen() const { return m_isOpen; }
    // INLINE: 00661a80 ?GetFile@MachineStorageSet@Netlib@@QAEAAVMachineStorageFile@2@H@Z
    MachineStorageFile& GetFile(int index) { return m_files[index]; }

    bool               m_isOpen;                                       // +0x00
    MachineStorageFile m_files[kNumFiles];                             // +0x08
};

class MachineStorage
{
public:
    // INLINE: 00661240 ??0MachineStorage@Netlib@@QAE@XZ
    MachineStorage() {}
    // INLINE: 00660e90 ??1MachineStorage@Netlib@@QAE@XZ
    ~MachineStorage() {}
    void Startup();                                                    // 0x00661270
    void Update();                                                     // 0x00661a00
    void Shutdown();                                                   // 0x006619e0
    // INLINE: 00661aa0 ?IsOpen@MachineStorage@Netlib@@QBE_NXZ
    bool IsOpen() const { return m_set.IsOpen(); }
    // INLINE: 00661ab0 ?GetSet@MachineStorage@Netlib@@QAEAAVMachineStorageSet@2@XZ
    MachineStorageSet& GetSet() { return m_set; }
    // INLINE: 00630ee0 ?Get@MachineStorage@Netlib@@SAAAV12@XZ
    static MachineStorage& Get() { return s_instance; }

private:
    NetTime           m_unknown00;                                     // +0x00  never set
    MachineStorageSet m_set;                                           // +0x08

    static MachineStorage s_instance;                                  // 0x010fc768
};
}
