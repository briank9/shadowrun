// STATUS: MATCH
// NOTE: _ReadWriteBarrier, the unused comparisons on it and Tn(x) = x ? x : x are no-code knobs for register choice and to keep the two exits apart.
// DOES: [Audio] Under the queue's lock, stores a value for a key or removes it, handles the entry with the opposite flag, then recomputes the volume.
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

template<class T> inline T Tn(T x) { return x ? x : x; }
struct KeyFlags {
    unsigned int type : 1;
    unsigned int other : 1;
};
struct Key {
    unsigned int id;
    KeyFlags flags;
};
struct Pair {
    Key key;
    int item;
};
struct Iterator {
    Pair* pItem;
    bool operator!=(const Iterator& o) const { return pItem != o.pItem; }
};

struct KeyArray {
    int m_0;
    int m_4;
    Pair* m_end;                                       // 0x08
    Iterator End() { Iterator it; it.pItem = m_end; return it; }
    Iterator FindEx(unsigned int id, KeyFlags flags);           // 0x9b4300
    void Unset(unsigned int id, KeyFlags flags);                // 0x9bd1b0
    void Set(unsigned int id, KeyFlags flags, int item);        // 0x9b5180
    int* Exists(unsigned int id, KeyFlags flags) {
        Iterator it = FindEx(id, flags);
        return (it != End()) ? &it.pItem->item : 0;
    }
};

struct Queue {
    char pad_0[0x18];
    KeyArray map;                      // 0x18
    char pad_24[0x130 - 0x24];
    char cs[0x18];                     // 0x130

    void ComputeVolumeDb();            // 0x9bc850
    void ReinsertLocked(int val, const Key& entry, bool flag);
};

// FUNCTION: 009be130
void Queue::ReinsertLocked(int val, const Key& entry, bool flag) {
    void* pCS = &cs;
    EnterCriticalSection(pCS);
    if (flag) {
        Key alt;
        alt.id = entry.id;
        alt.flags.type = !entry.flags.type;
        alt.flags.other = 0;
        if (map.Exists(alt.id, alt.flags)) {
 if ((int)&map > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
 if ((int)&map > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
            if (entry.flags.type) {
                _ReadWriteBarrier();
                LeaveCriticalSection(pCS);
                return;
            }
            map.Unset(Tn(entry.id), alt.flags);
        }
    }
    if ((signed char)val == -1 && (!flag || entry.flags.type))
        map.Unset(entry.id, entry.flags);
    else
        map.Set(entry.id, entry.flags, val);
    ComputeVolumeDb();
    LeaveCriticalSection(pCS);
}
