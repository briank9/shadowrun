// The table behind all handles, for the code that looks into it directly.
#pragma once

// Other threads create and destroy objects (new and ~Node) while one looks into the table, so both members are volatile. The local
// copy in FindObject is of the same type; the exe keeps it in memory, too. An entry is also one 64-bit number: without that the copy
// stands at another place on the stack in RigidBodyGlue::DriveToObject, and with m_object as the result GameType::FindTeam and
// GetLeadingTeam differ. The name is a guess.
struct HandleEntry
{
    union
    {
        struct
        {
            void* volatile    m_object;                                // +0x00
            volatile unsigned m_handle;                                // +0x04  the handle that the entry belongs to now
        };
        unsigned __int64 m_both;
        // For the code that changes one half: it reads and writes the whole number.
        volatile unsigned __int64 m_shared;
    };

    bool IsUsed() const { return (m_both & 0xffffffff00000000ull) != 0; }
    // INLINE: 0046b820 ?GetObject@HandleEntry@@QBEPAXXZ
    void* GetObject() const { return (void*)(unsigned)m_shared; }
    unsigned GetHandle() const { return (unsigned)(m_shared >> 32); }
    // INLINE: 0046b830 ?SetObject@HandleEntry@@QAEXPAX@Z
    void SetObject(void* object) { m_shared = (m_shared & 0xffffffff00000000ull) | ((__int64)(int)object & 0xffffffff); }
    void SetHandle(unsigned handle) { m_both = (m_both & 0xffffffff) | (unsigned __int64)handle << 32; }
    // Both, one after the other.
    void Set(void* object, unsigned handle)
    {
        m_both = (unsigned)m_object | (unsigned __int64)handle << 32;
        unsigned __int64 value = (__int64)(int)object & 0xffffffff;
        value |= m_shared & 0xffffffff00000000ull;
        m_shared = value;
    }
    // INLINE: 0046d9f0 ??4HandleEntry@@QAEXABU0@@Z
    void operator=(const HandleEntry& other)
    {
        void* object = other.m_object;
        unsigned handle = other.m_handle;
        m_object = object;
        m_handle = handle;
    }
    void Clear() { m_both = 0; }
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
    unsigned __int64 both = entry.m_both;                              // the lower half is the object
    return a == b ? (void*)(unsigned)both : 0;
}
