// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ReadThread.cpp - the name comes from the name of the class.
// Reads parts of files in a thread of its own. The functions are at 0x004bc9b0-0x004be13a.
#include "ReadThread.h"
#include "LockHolder.h"
#include <algorithm>

extern "C"
{
__declspec(dllimport) unsigned long __stdcall GetLastError();
__declspec(dllimport) int           __stdcall ReadFile(void* file, void* data, unsigned long size, unsigned long* numRead, void* action);
__declspec(dllimport) unsigned long __stdcall SetFilePointer(void* file, long place, long* highPlace, unsigned long method);
}

namespace IO
{
long ReadCommand::s_numCommands;                                       // 0x01277b58

// Creates a command that reads a part of a file, with its priority.
// FUNCTION: 004bc9e0 ??0ReadCommand@IO@@QAE@PAXIIPADH@Z
ReadCommand::ReadCommand(void* file, unsigned place, unsigned size, char* data, int priority)
{
    m_state.m_users = 1;
    m_state.m_step = ReadState::kNew;
    m_state.m_priority = priority;
    m_place = place;
    m_data = data;
    m_size = size;
    m_numRead = 0;
    m_file = file;
    m_error = 0;
    InterlockedIncrement(&s_numCommands);
}

// FUNCTION: 004bca50 ?IsReady@ReadCommand@IO@@UAEHXZ
int ReadCommand::IsReady() { return 1; }

// FUNCTION: 004bca60 ??1ReadCommand@IO@@UAE@XZ
// FUNCTION: 004bce10 ??_GReadCommand@IO@@UAEPAXI@Z
ReadCommand::~ReadCommand() { InterlockedDecrement(&s_numCommands); }

// Marks a read command as running, unless it was cancelled before.
// FUNCTION: 004bca80 ?Begin@ReadCommand@IO@@UAEHXZ
int ReadCommand::Begin() { return m_state.ChangeStep(ReadState::kChosen, ReadState::kReading); }

// The thread that reads calls this when the data is there.
// FUNCTION: 004bcad0 ?Finish@ReadCommand@IO@@UAEHXZ
int ReadCommand::Finish() { return m_state.ChangeStep(ReadState::kReading, ReadState::kRead); }

// Returns whether another read command goes on exactly where this one ends, in the file and in memory.
// FUNCTION: 004bcb20 ?IsFollowedBy@ReadCommand@IO@@UBEHPBV12@@Z
int ReadCommand::IsFollowedBy(const ReadCommand* other) const
{
    return m_file == other->m_file && m_place + m_size == other->m_place && m_data + m_size == other->m_data;
}

// Adds to the number of users, or takes away from it, and returns the new one. Several threads may do so at once.
// FUNCTION: 004bcb60 ?AddUsers@ReadState@IO@@QCEHH@Z
int ReadState::AddUsers(int count) volatile
{
    ReadState current;
    current.m_value = m_value;
    ReadState wanted;
    ReadState expected;
    do
    {
        expected = current;
        wanted = current;
        wanted.m_users += count;
        current.m_value = InterlockedCompareExchange(&m_value, wanted.m_value, expected.m_value);
    } while (current.m_value != expected.m_value);
    return wanted.m_users;
}

// Subtracts a number from the lower 16 bits of a value, safe for several threads, and returns the new lower part.
// FUNCTION: 004bcba0 ?RemoveUsers@ReadState@IO@@QCEHH@Z
int ReadState::RemoveUsers(int count) volatile
{
    ReadState current;
    current.m_value = m_value;
    ReadState wanted;
    ReadState expected;
    do
    {
        expected = current;
        wanted = current;
        wanted.m_users -= count;
        current.m_value = InterlockedCompareExchange(&m_value, wanted.m_value, expected.m_value);
    } while (current.m_value != expected.m_value);
    return wanted.m_users;
}

// The command belongs to the reading thread now, its priority cannot be changed any more.
// FUNCTION: 004bcbe0 ?MarkChosen@IO@@YAXPAVReadCommand@1@@Z
static void MarkChosen(ReadCommand* command)
{
    volatile ReadState* state = &command->m_state;
    ReadState current;
    current.m_value = state->m_value;
    ReadState expected;
    do
    {
        expected = current;
        expected.m_step = ReadState::kWaiting;
        ReadState wanted = current;
        wanted.m_step = ReadState::kChosen;
        wanted.m_priority = ReadCommand::kUrgent;
        current.m_value = InterlockedCompareExchange(&state->m_value, wanted.m_value, expected.m_value);
    } while (current.m_value != expected.m_value && current.m_step == expected.m_step);
}

// The order in the queue: the highest priority first, then by file and place.
// FUNCTION: 004bcc20 ?ComesBefore@IO@@YAHPBVReadCommand@1@0@Z
static int ComesBefore(const ReadCommand* a, const ReadCommand* b)
{
    if (a->GetPriority() == b->GetPriority())
    {
        if (a->m_file == b->m_file)
            return a->m_place < b->m_place;
        return a->m_file < b->m_file;
    }
    return a->GetPriority() > b->GetPriority();
}

// Changes the user count of a command and destroys the command when nobody is left.
// FUNCTION: 004bce40 ?Release@ReadCommand@IO@@QAEHH@Z
int ReadCommand::Release(int count)
{
    int numUsers = m_state.RemoveUsers(count);
    if (numUsers == 0)
        delete this;
    return numUsers;
}

// Carries out a read command: reads its part of the file and reports the end.
// FUNCTION: 004bce70 ?Read@ReadThread@IO@@AAEHPAVReadCommand@2@@Z
int ReadThread::Read(ReadCommand* command)
{
    if (!command->Begin())
    {
        command->Release(1);
        return 0;
    }
    if (m_file != command->m_file || m_place != command->m_place)
        SetFilePointer(command->m_file, command->m_place, 0, 0);
    unsigned long numRead;
    if (!ReadFile(command->m_file, command->m_data, command->m_size, &numRead, 0))
        command->m_error = GetLastError();
    command->m_numRead = numRead;
    m_file = command->m_file;
    m_place = command->m_place + command->m_size;
    return command->Finish();
}

// Takes a waiting read command out of the queue and marks it as cancelled.
// FUNCTION: 004bd4c0 ?Remove@ReadQueue@IO@@QAEHPAVReadCommand@2@@Z
int ReadQueue::Remove(ReadCommand* command)
{
    Generic::LockHolder guard(&m_lock);
    ReadState expected;
    expected.m_value = command->m_state.m_value;
    expected.m_users = 2;
    expected.m_step = ReadState::kWaiting;
    ReadState wanted = expected;
    wanted.m_users = 1;
    wanted.m_step = ReadState::kCancelled;
    if (InterlockedCompareExchange(&command->m_state.m_value, wanted.m_value, expected.m_value) == expected.m_value)
    {
        ReadCommands::iterator place = std::find(m_commands.begin(), m_commands.end(), command);
        if (place != m_commands.end())
            m_commands.erase(place);
        return 1;
    }
    return 0;
}

// Cancels a read command when it has not been carried out yet.
// FUNCTION: 004bd560 ?Cancel@ReadThread@IO@@QAEHPAVReadCommand@2@@Z
int ReadThread::Cancel(ReadCommand* command)
{
    volatile ReadState* state = &command->m_state;
    ReadState current;
    current.m_value = state->m_value;
    ReadState expected = current;
    ReadState wanted = current;
    switch (current.m_step)
    {
    case ReadState::kNew:
        expected.m_users = 1;
        expected.m_step = ReadState::kNew;
        wanted.m_users = 1;
        wanted.m_step = ReadState::kCancelled;
        return InterlockedCompareExchange(&state->m_value, wanted.m_value, expected.m_value) == expected.m_value;
    case ReadState::kUnknown1:
        expected.m_users = 1;
        expected.m_step = ReadState::kUnknown1;
        wanted.m_users = 1;
        wanted.m_step = ReadState::kCancelled;
        return InterlockedCompareExchange(&state->m_value, wanted.m_value, expected.m_value) == expected.m_value;
    case ReadState::kWaiting:
        return m_queue.Remove(command);
    default:
        expected.m_users = 2;
        expected.m_step = ReadState::kChosen;
        wanted.m_users = 2;
        wanted.m_step = ReadState::kCancelled;
        return InterlockedCompareExchange(&state->m_value, wanted.m_value, expected.m_value) == expected.m_value;
    }
}
}

// Creates a command that joins several neighbouring reads into a single one.
// FUNCTION: 004bd6c0 ??0MegaReadCommand@@QAE@PAXIIPAD@Z
MegaReadCommand::MegaReadCommand(void* file, unsigned place, unsigned size, char* data)
    : IO::ReadCommand(file, place, size, data, kUrgent)
{
    m_state.m_step = IO::ReadState::kReading;
}

// FUNCTION: 004bd750 ?Begin@MegaReadCommand@@UAEHXZ
int MegaReadCommand::Begin() { return 1; }

// Finishes a joined read and hands each single read command its part.
// FUNCTION: 004bd760 ?Finish@MegaReadCommand@@UAEHXZ
int MegaReadCommand::Finish()
{
    IO::ReadCommand::Finish();
    unsigned numLeft = m_numRead;
    int result = 0;
    while (!m_commands.empty())
    {
        IO::ReadCommand* command = m_commands.front();
        m_commands.pop_front();
        command->m_error = m_error;
        unsigned numRead = numLeft > command->m_size ? command->m_size : numLeft;
        command->m_numRead = numRead;
        numLeft -= numRead;
        result |= command->Finish();
    }
    Release(1);
    return result;
}

// FUNCTION: 004bd7f0 ??1MegaReadCommand@@UAE@XZ
// FUNCTION: 004bd890 ??_GMegaReadCommand@@UAEPAXI@Z
MegaReadCommand::~MegaReadCommand() {}

// Creates the command that reads a large range of a file.
// FUNCTION: 004bd830 ?NewMegaReadCommand@@YAPAVMegaReadCommand@@PAXIIPAD@Z
static MegaReadCommand* NewMegaReadCommand(void* file, unsigned place, unsigned size, char* data)
{
    return new (g_ioHeapReference) MegaReadCommand(file, place, size, data);
}

namespace IO
{
// Creates the thread that reads files in the background.
// FUNCTION: 004bd940 ??0ReadThread@IO@@QAE@PBDABVSharedWString@@@Z
ReadThread::ReadThread(const char* name, const SharedWString& fileName) : Generic::TriggeredThread(name)
{
    m_file = 0;
    m_place = -1;
    m_fileName = fileName;
    m_doneEvent = CreateEventA(0, 0, 0, 0);
}

// ORIGINAL BUG: the queue is destroyed here, but the destructor of Thread, which waits for the end of the thread, comes later.
// The event m_doneEvent is never closed.
// FUNCTION: 004bda20 ??1ReadThread@IO@@UAE@XZ
// FUNCTION: 004bdfd0 ??_GReadThread@IO@@UAEPAXI@Z
ReadThread::~ReadThread()
{
    if (m_handle)
    {
        m_mustStop = 1;
        SetEvent(m_event);
    }
}

// Changes the priority of a waiting read command and moves it to its new place in the queue.
// FUNCTION: 004bdb30 ?ChangePriority@ReadQueue@IO@@QAEHPAVReadCommand@2@HH@Z
int ReadQueue::ChangePriority(ReadCommand* command, int from, int to)
{
    Generic::LockHolder guard(&m_lock);
    if (command->m_state.SetPriority(from, to))
    {
        ReadCommands::iterator place = std::find(m_commands.begin(), m_commands.end(), command);
        if (place != m_commands.end())
            m_commands.erase(place);
        m_commands.insert(std::lower_bound(m_commands.begin(), m_commands.end(), command, ComesBefore), command);
        return 1;
    }
    return 0;
}

// Puts a read command into the queue, sorted by priority and place in the file.
// FUNCTION: 004bdc80 ?Add@ReadQueue@IO@@QAEXPAVReadCommand@2@@Z
void ReadQueue::Add(ReadCommand* command)
{
    Generic::LockHolder guard(&m_lock);
    volatile ReadState* state = &command->m_state;
    ReadState current;
    current.m_value = state->m_value;
    ReadState expected;
    do
    {
        expected = current;
        if (current.m_step == ReadState::kCancelled)
            return;
        ReadState wanted = current;
        wanted.m_users++;
        wanted.m_step = ReadState::kWaiting;
        current.m_value = InterlockedCompareExchange(&state->m_value, wanted.m_value, expected.m_value);
    } while (current.m_value != expected.m_value);
    m_commands.insert(std::lower_bound(m_commands.begin(), m_commands.end(), command, ComesBefore), command);
}

// Takes the next ready read request from the queue and joins the following requests that fit onto it into one big read.
// FUNCTION: 004bdd70 ?Take@ReadQueue@IO@@QAEPAVReadCommand@2@XZ
ReadCommand* ReadQueue::Take()
{
    Generic::LockHolder guard(&m_lock);
    if (!m_commands.empty())
    {
        ReadCommand* first = m_commands.front();
        ReadCommand* result = first;
        if (first->IsReady())
        {
            m_commands.pop_front();
            MarkChosen(first);
            MegaReadCommand* joined = 0;
            ReadCommand* last = first;
            for (ReadCommands::iterator place = m_commands.begin(); place != m_commands.end();)
            {
                ReadCommand* next = *place;
                if (last->IsFollowedBy(next))
                {
                    if (!next->IsReady())
                        break;
                    if (joined == 0)
                    {
                        if (!last->Begin())
                        {
                            last->Release(1);
                            return 0;
                        }
                        joined = NewMegaReadCommand(last->m_file, last->m_place, last->m_size, last->m_data);
                        joined->m_commands.push_back(last);
                        result = joined;
                    }
                    place = m_commands.erase(place);
                    MarkChosen(next);
                    if (!next->Begin())
                    {
                        next->Release(1);
                        break;
                    }
                    joined->m_commands.push_back(next);
                    joined->m_size += next->m_size;
                    last = next;
                }
                else
                    ++place;
            }
            return result;
        }
    }
    return 0;
}

// Runs the reading thread: waits for read commands and carries them out one after the other.
// FUNCTION: 004be000 ?Run@ReadThread@IO@@UAEHXZ
int ReadThread::Run()
{
    while (!m_mustStop)
    {
        WaitForSingleObject(m_event, 30);
        if (m_mustStop)
            break;
        while (ReadCommand* command = m_queue.Take())
        {
            if (Read(command))
                SetEvent(m_doneEvent);
            if (m_mustStop)
                break;
        }
    }
    SetEvent(m_doneEvent);
    return 0;
}

// Raises the priority of a read command and waits for it when it is urgent.
// FUNCTION: 004be080 ?ChangePriority@ReadThread@IO@@QAEHPAVReadCommand@2@HHH@Z
int ReadThread::ChangePriority(ReadCommand* command, int from, int to, int unknown)
{
    int result = m_queue.ChangePriority(command, from, to);
    if (result && to == ReadCommand::kUrgent)
        WaitFor(command, unknown);
    return result;
}

// Hands a read command to the reading thread and waits for it when it is urgent.
// FUNCTION: 004be0e0 ?Add@ReadThread@IO@@QAEXPAVReadCommand@2@HH@Z
void ReadThread::Add(ReadCommand* command, int priority, int unknown)
{
    m_queue.Add(command);
    SetEvent(m_event);
    if (priority == ReadCommand::kUrgent)
        WaitFor(command, unknown);
}
}

// The list of the queue; which of two equal copies is which is a guess.
// INSTANTIATE: template class std::list<IO::ReadCommand*, IoAllocator<IO::ReadCommand*>>;
// INLINE: 004bccb0 ?empty@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QBE_NXZ
// INLINE: 004bccc0 ?_Nextnode@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@2@PAU342@@Z
// INLINE: 004bccd0 ?_Prevnode@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@2@PAU342@@Z
// INLINE: 004bcd30 ??E?$_Const_iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAEAAV012@XZ
// INLINE: 004bcd40 ??8?$_Const_iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QBE_NABV012@@Z
// INLINE: 004bcd60 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QBEPAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@3@XZ
// INLINE: 004bcd70 ?_Myval@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@KAAAPAVReadCommand@IO@@PAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@2@@Z
// INLINE: 004bcda0 ??0?$_Const_iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@2@@Z
// INLINE: 004bcdb0 ??F?$_Const_iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAEAAV012@XZ
// INLINE: 004bcdc0 ?max_size@?$HeapAllocator@PAVReadCommand@IO@@@@QBEIXZ
// INLINE: 004bcdf0 ??$_Dist_type@V?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@@std@@YAPAHV?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@0@@Z
// INLINE: 004bce00 ??$_Iter_cat@V?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@@std@@YA?AUbidirectional_iterator_tag@0@ABV?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@0@@Z
// INLINE: 004bcf10 ??E?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAEAAV012@XZ
// INLINE: 004bcf20 ??9?$_Const_iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QBE_NABV012@@Z
// INLINE: 004bcf50 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@I@Z
// INLINE: 004bcf60 ??0?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@2@@Z
// INLINE: 004bcf70 ??E?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAE?AV012@H@Z
// INLINE: 004bcf80 ??F?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAEAAV012@XZ
// INLINE: 004bcf90 ??D?$_Const_iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QBEABQAVReadCommand@IO@@XZ
// INLINE: 004bcfa0 ?clear@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAEXXZ
// INLINE: 004bcfe0 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@ABQAU234@@Z
// INLINE: 004bd000 ?max_size@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QBEIXZ
// INLINE: 004bd020 ?construct@?$HeapAllocator@PAVReadCommand@IO@@@@QAEXPAPAVReadCommand@IO@@ABQAV23@@Z
// INSTANTIATE: template class IoAllocator<std::_List_nod<IO::ReadCommand*, IoAllocator<IO::ReadCommand*> >::_Node>;
// INLINE: 004bd040 ?allocate@?$IoAllocator@U_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@IPBX@Z
// INLINE: 004bd090 ??$_Distance2@V?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@H@std@@YAXV?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@0@0AAHUbidirectional_iterator_tag@0@@Z
// INLINE: 004bd0b0 ??$_Advance@V?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@H@std@@YAXAAV?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@0@HUbidirectional_iterator_tag@0@@Z
// INLINE: 004bd0e0 ?begin@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 004bd0f0 ?end@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 004bd100 ?erase@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 004bd140 ??D?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QBEAAPAVReadCommand@IO@@XZ
// INLINE: 004bd160 ?_Tidy@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@IAEXXZ
// INLINE: 004bd180 ?_Incsize@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@IAEXI@Z
// INLINE: 004bd220 ?allocate@?$IoAllocator@U_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@I@Z
// INLINE: 004bd270 ??$_Find@V?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@PAVReadCommand@IO@@@std@@YA?AV?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@0@V120@0ABQAVReadCommand@IO@@@Z
// INLINE: 004bd2a0 ??$_Distance@V?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@H@std@@YAXV?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@0@0AAH@Z
// INLINE: 004bd2c0 ??$advance@V?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@H@std@@YAXAAV?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@0@H@Z
// INLINE: 004bd2f0 ?front@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAEAAPAVReadCommand@IO@@XZ
// INLINE: 004bd300 ?pop_front@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAEXXZ
// INLINE: 004bd340 ?_Buynode@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@IAEPAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@2@XZ
// INLINE: 004bd3a0 ?_Buynode@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@IAEPAU_Node@?$_List_nod@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@2@PAU342@0ABQAVReadCommand@IO@@@Z
// INLINE: 004bd410 ??$find@V?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@PAVReadCommand@IO@@@std@@YA?AV?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@0@V120@0ABQAVReadCommand@IO@@@Z
// INLINE: 004bd440 ??$_Lower_bound@V?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@PAVReadCommand@IO@@HP6AHPBV45@0@Z@std@@YA?AV?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@0@V120@0ABQAVReadCommand@IO@@P6AHPBV34@2@ZPAH@Z
// INLINE: 004bd610 ??0?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAE@XZ
// INLINE: 004bd630 ??1?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAE@XZ
// INLINE: 004bd650 ?_Insert@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVReadCommand@IO@@@Z
// INLINE: 004bd690 ??$lower_bound@V?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@PAVReadCommand@IO@@P6AHPBV45@0@Z@std@@YA?AV?$_Iterator@$0A@@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@0@V120@0ABQAVReadCommand@IO@@P6AHPBV34@2@Z@Z
// INLINE: 004bdab0 ?push_back@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAEXABQAVReadCommand@IO@@@Z
// INLINE: 004bdaf0 ?insert@?$list@PAVReadCommand@IO@@V?$IoAllocator@PAVReadCommand@IO@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@ABQAVReadCommand@IO@@@Z
