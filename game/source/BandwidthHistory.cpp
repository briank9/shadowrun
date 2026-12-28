// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// BandwidthHistory.cpp - remembers how well this computer could send in earlier matches and works out from that how much it may send in
// the next one. The reports stand in the record of this computer in the machine storage.
// "Bandwidth history" is the name of the log, the name of the file is ours.
// The functions are at 0x00661a10-0x0066249b in the exe.
#include "MachineStorage.h"
#include "NetLog.h"
#include "NetServices.h"
#include "NetString.h"
#include "NetworkManager.h"

namespace Netlib
{
// In the exe this number stands in the memory, because its address is taken.
static const unsigned long kLowestTarget = BandwidthHistory::kLowest;

template <class T> inline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
template <class T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }

// Forgets all results and switches the history off; nothing is left to be saved.
// FUNCTION: 00661af0 ?Reset@BandwidthHistory@Netlib@@QAEXXZ
void BandwidthHistory::Reset()
{
    Clear();
    m_isEnabled = false;
    m_isChanged = false;
}

// Returns the 32-bit value at offset 4 of the object.
// FUNCTION: 00661b20 ?GetTarget@BandwidthHistory@Netlib@@QBEIXZ
unsigned BandwidthHistory::GetTarget() const
{
    return m_target;
}

// Returns the 32-bit value at offset 4 of the object plus 0x3e80.
// FUNCTION: 00661b30 ?GetNextTarget@BandwidthHistory@Netlib@@QBEIXZ
unsigned BandwidthHistory::GetNextTarget() const
{
    return m_target + kStep;
}

// Works out the share of successes among the noted bandwidth tests that say something about a given rate.
// FUNCTION: 00661b40 ?GetSuccessRatio@BandwidthHistory@Netlib@@QBEMK@Z
float BandwidthHistory::GetSuccessRatio(unsigned long bandwidth) const
{
    unsigned numReports = 0;
    unsigned numSuccesses = 0;
    for (unsigned i = 0; i < m_numReports; ++i)
    {
        const BandwidthReport& report = m_reports[i];
        if (report.m_isSuccess)
        {
            if (report.m_bandwidth >= bandwidth)
            {
                ++numReports;
                ++numSuccesses;
            }
        }
        else if (report.m_bandwidth <= bandwidth)
            ++numReports;
    }
    float ratio = 0.0f;
    if (numSuccesses > 0)
        ratio = (float)numSuccesses / (float)numReports;
    return ratio;
}

// Compares the failed bandwidth tests up to a given rate with the number of successful ones.
// FUNCTION: 00661bc0 ?GetFailureRatio@BandwidthHistory@Netlib@@QBEMK@Z
float BandwidthHistory::GetFailureRatio(unsigned long bandwidth) const
{
    unsigned numSuccesses = 0;
    unsigned numFailures = 0;
    for (unsigned i = 0; i < m_numReports; ++i)
    {
        if (m_reports[i].m_isSuccess)
            ++numSuccesses;
        else if (m_reports[i].m_bandwidth <= bandwidth)
            ++numFailures;
    }
    float ratio = 0.0f;
    if (numSuccesses > 0)
        ratio = (float)numFailures / (float)numSuccesses;
    return ratio;
}

// Reads the list of earlier bandwidth tests from the store.
// FUNCTION: 00661c30 ?Read@BandwidthHistory@Netlib@@QAEXPAVMachineStorageFile@2@@Z
void BandwidthHistory::Read(MachineStorageFile* file)
{
    bool isRead = false;
    MemorySet(m_reports, 0, sizeof(m_reports));
    if (file->GetSize() > 0)
    {
        Bitstream stream(file->GetSize(), 0, 0);
        MemoryCopy(stream.m_data, file->GetData(), file->GetSize());
        stream.BeginRead();
        unsigned long version = 0;
        stream.Read(version);
        if (version == kVersion)
        {
            stream.Read(m_numReports);
            if (!stream.IsBroken() && m_numReports <= kMaxReports)
            {
                for (unsigned i = 0; i < m_numReports; ++i)
                {
                    stream.Read(m_reports[i].m_isSuccess);
                    stream.Read(m_reports[i].m_date);
                    stream.Read(m_reports[i].m_bandwidth);
                }
                isRead = !stream.IsBroken();
            }
        }
        stream.SetIdle();
    }
    if (!isRead)
    {
        MemorySet(m_reports, 0, sizeof(m_reports));
        m_numReports = 0;
        m_isChanged = true;
        return;
    }
    for (unsigned i = 0; i < m_numReports; ++i)
    {
        const BandwidthReport& report = m_reports[i];
        char date[21];
        report.m_date.FormatDate(date, sizeof(date));
        const char* machine = GetMachineName().GetText();
        NETLIB_LOG(1, "bandwidth-history:report", (source, "%s: outbound report %d: %s on %s at %dkbps", machine, i,
            report.m_isSuccess ? "success" : "failure", date, report.m_bandwidth / 1000))
    }
}

// Returns whether at most 10 percent of the tests failed up to a rate 16000 above the one at offset 4; false when there is no result
// yet.
// FUNCTION: 00661ea0 ?IsNextTargetSafe@BandwidthHistory@Netlib@@QBE_NXZ
bool BandwidthHistory::IsNextTargetSafe() const
{
    bool isSafe = false;
    if (m_numReports > 0)
        isSafe = GetFailureRatio(GetNextTarget()) <= 0.1f;
    return isSafe;
}

// After several failures in a row the target goes down from the last bandwidth, the more the longer the row is. Otherwise it is the
// highest one, in steps of 16 kbit, that has worked in 95% of the cases.
// FUNCTION: 00661ed0 ?UpdateTarget@BandwidthHistory@Netlib@@QAEXXZ
void BandwidthHistory::UpdateTarget()
{
    m_numSuccesses = 0;
    for (unsigned i = 0; i < m_numReports; ++i)
    {
        if (m_reports[i].m_isSuccess)
            ++m_numSuccesses;
    }
    unsigned numFailures = 0;
    for (unsigned i = m_numReports; i > 0;)
    {
        if (m_reports[--i].m_isSuccess)
            break;
        ++numFailures;
    }

    if (m_numReports == 0)
        m_target = kFirst;
    else if (numFailures > 8)
        m_target = kLowestTarget;
    else if (numFailures > 1)
    {
        unsigned long last = m_reports[m_numReports - 1].m_bandwidth;
        unsigned long drop = numFailures < 6 ? kStep << (numFailures - 2) : 128000;
        if (drop > last)
            m_target = kLowestTarget;
        else
        {
            m_target = last - drop;
            m_target = Max(kLowestTarget, m_target);
        }
    }
    else if (m_numSuccesses == 0)
    {
        unsigned long lowest = m_reports[0].m_bandwidth;
        const BandwidthReport* report = m_reports;
        for (unsigned i = 0; i < m_numReports; ++i, ++report)
            lowest = Min(report->m_bandwidth, lowest);
        m_target = lowest - kStep;
        m_target = Max(kLowestTarget, m_target);
    }
    else
    {
        m_target = kLowestTarget;
        bool isFound = false;
        while (!isFound)
        {
            unsigned long next = GetNextTarget();
            if (GetSuccessRatio(next) < 0.95f)
                isFound = true;
            else
                m_target = next;
        }
    }
    NETLIB_LOG(1, "bandwidth-history:report", (source, "%s: outbound reliable bandwidth: %dkbps", GetMachineName().GetText(), m_target / 1000))
}

// Replaces the content of a stored note by a copy of new data.
// FUNCTION: 006620e0 ?SetData@MachineStorageFile@Netlib@@QAEXIPBX@Z
void MachineStorageFile::SetData(unsigned size, const void* data)
{
    MachineRecord* record = m_current;
    if (record->m_data)
    {
        Memory* memory = Memory::Get();
        memory->Free(record->m_data, UserStorageFile::kMemoryStorageFile);
        record->m_data = 0;
        record->m_size = 0;
    }
    m_current->m_size = size;
    Memory* memory = Memory::Get();
    m_current->m_data = (unsigned char*)memory->Allocate(m_current->m_size, UserStorageFile::kMemoryStorageFile);
    MemoryCopy(m_current->m_data, data, m_current->m_size);
    m_isChanged = true;
}

// Writes the list of earlier bandwidth tests into the store.
// FUNCTION: 006621d0 ?Write@BandwidthHistory@Netlib@@QAEXPAVMachineStorageFile@2@@Z
void BandwidthHistory::Write(MachineStorageFile* file)
{
    unsigned numBytes = GetNumBytes(m_numReports);
    Bitstream stream(numBytes, 0, 0);
    stream.BeginWrite(false);
    unsigned long version = kVersion;
    stream.Write(version);
    stream.Write(m_numReports);
    for (unsigned i = 0; i < m_numReports; ++i)
    {
        if (stream.IsBroken())
            break;
        stream.Write(m_reports[i].m_isSuccess);
        stream.Write(m_reports[i].m_date);
        stream.Write(m_reports[i].m_bandwidth);
    }
    stream.EndWrite();
    file->SetData((stream.GetSize() + 7) >> 3, stream.m_data);
    m_isChanged = false;
}

// Loads the list of earlier bandwidth tests once the store is open, and saves it after changes.
// FUNCTION: 006622e0 ?Update@BandwidthHistory@Netlib@@QAEXXZ
void BandwidthHistory::Update()
{
    if (!m_isEnabled || m_isChanged)
    {
        if (MachineStorage::Get().IsOpen())
        {
            MachineStorageFile& file = MachineStorage::Get().GetSet().GetFile(0);
            if (file.IsLoaded())
            {
                if (!m_isEnabled)
                {
                    Read(&file);
                    m_isEnabled = true;
                    UpdateTarget();
                }
                else
                    Write(&file);
            }
        }
    }
}

// Adds the result of a bandwidth test to the list of the last 200.
// FUNCTION: 00662330 ?AddReport@BandwidthHistory@Netlib@@QAEXABUBandwidthReport@2@@Z
void BandwidthHistory::AddReport(const BandwidthReport& report)
{
    char date[21];
    report.m_date.FormatDate(date, sizeof(date));
    if (m_numReports >= kMaxReports)
    {
        MemoryCopy(&m_reports[0], &m_reports[1], (kMaxReports - 1) * sizeof(BandwidthReport));
        m_numReports = kMaxReports - 1;
    }
    m_reports[m_numReports++] = report;
    m_isChanged = true;
    NETLIB_LOG(1, "bandwidth-history:report", (source, "%s: new outbound report: %s on %s at %dkbps", GetMachineName().GetText(),
        report.m_isSuccess ? "success" : "failure", date, report.m_bandwidth / 1000))
    UpdateTarget();
}
}
