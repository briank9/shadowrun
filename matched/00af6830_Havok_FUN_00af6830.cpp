// STATUS: PARTIAL (85.3%)
// FLAGS: /O2 /Gy
// DOES: [Physics] Searches a collision entry stream for the entry with a given key and returns the data stored behind it.
// NOTE: open: the block pointer is in eax (original ecx) and the block size in ecx (original esi); all other code is equal.
// NOTE: the _ReadWriteBarrier pair emits no code; it counts as one more use of cur (edx/esi swap without it).
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template <class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; };
struct Entry { unsigned char m_type; unsigned char m_pad1[2]; unsigned char m_stride; unsigned int m_4; void* m_key; unsigned int m_c; };
struct Block {
    int m_size; unsigned int m_pad[3];
    __forceinline Entry* begin() { return (Entry*)(this + 1); }
    __forceinline Entry* end() { return (Entry*)((char*)(this + 1) + m_size); }
};
struct EntryStream { hkArray<Block*> m_blocks; };
static __forceinline Entry* next(Entry* e) { return (Entry*)((char*)e + e->m_stride); }
// FUNCTION: 00af6830
extern "C" Entry* __cdecl Havok_FUN_00af6830(EntryStream& s, void* key, void*& payloadOut)
{
    Block** cur = s.m_blocks.m_data;
    Block* b = *cur;
    for (;;)
    {
        cur++;
        Entry* end = b->end();
        Entry* e = b->begin();
        if ((int)cur > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
        do {
            void* payload;
            switch (e->m_type) {
            case 0: goto next;
            case 1: return 0;                       // end of the stream
            case 2: case 3: case 6: payload = e + 1; break;
            case 4: case 5: payload = e + 2; break;
            default: goto cond;
            }
            if (e->m_key == key) { payloadOut = payload; return e; }
        next:
            e = next(e);
        cond:;
        } while (e < end);
        b = *cur;
    }
}
