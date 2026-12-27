// The table behind all handles, for the code that looks into it directly.
#pragma once

// Other threads create and destroy objects (new and ~Node) while one looks into the table, so both members are volatile. The local
// copy in FindObject is of the same type; the exe keeps it in memory, too.
struct HandleEntry
{
    void* volatile    m_object;
    volatile unsigned m_handle;                                        // the handle that the entry belongs to now
};
extern HandleEntry g_handleTable[];                                    // 0x011e8cf0

// 0 when the object is gone.
__forceinline void* FindObject(const unsigned& handle)
{
    HandleEntry* place = &g_handleTable[handle & 0xffff];
    void* object = place->m_object;
    unsigned current = place->m_handle;
    HandleEntry entry;
    entry.m_object = object;
    unsigned wanted = handle;                                          // this order fits all functions that were tried
    entry.m_handle = current;
    unsigned __int64 a = entry.m_handle;
    unsigned __int64 b = wanted;
    if (a == b)
        return entry.m_object;
    return 0;
}
