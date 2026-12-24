// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Inserts a number of equal 8-byte records into an array and gets more memory when needed.
// NAME: Record8Vector_InsertN_005ecbf0
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct Entry {
    unsigned id;
    unsigned flags : 4;
    Entry(const Entry& other) : flags(0) {
        *this = other;
    }
    void CopyFlag(const Entry& other, unsigned bit) {
        flags ^= (flags ^ other.flags) & bit;
    }
    Entry& operator=(const Entry& other) {
        id = other.id;
        CopyFlag(other, 1);
        CopyFlag(other, 2);
        CopyFlag(other, 4);
        CopyFlag(other, 8);
        return *this;
    }
};

template<> inline void std::allocator<Entry>::deallocate(Entry* p, size_t)
{
    Mem_FreeOrRelease(p, g_heap);
}
typedef std::vector<Entry> Entries;

// FUNCTION: 005ecbf0 ?_Insert_n@?$vector@UEntry@@V?$allocator@UEntry@@@std@@@std@@IAEXV?$_Vector_iterator@UEntry@@V?$allocator@UEntry@@@std@@@2@IABUEntry@@@Z
void InsertEntries(Entries& entries, Entries::iterator pos, unsigned n, const Entry& value)
{
    entries.insert(pos, n, value);
}
