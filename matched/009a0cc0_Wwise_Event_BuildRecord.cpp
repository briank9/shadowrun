// STATUS: MATCH
// DOES: [Audio] Sends one block of monitoring data to the profiler: counts the entries whose first slot is in use, then writes a record per entry (id, a value, its four slots and a flag for each slot) into a ring buffer and signals the reader.
// FILLER: J_() makes no code; on buckets, on the size and on this it only decides which registers they get.
// COMPILER: 1310
// FLAGS: /O2 /Gy
typedef void* HANDLE;
extern "C" __declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);

struct RingBuf {
    void* TryReserve(int size);        // 0x9926b0
    void Advance(void* ptr, int size); // 0x992850
};

struct Monitor {
    unsigned char pad0[0x0c];
    HANDLE hEvent;          // +0x0c
    unsigned char pad1[0x10];
    int field_20;           // +0x20
    unsigned char pad2[0x40];
    RingBuf ring;           // +0x64
};

struct FlagMap {
    unsigned char GetFlagForId(unsigned id); // 0x994050
};

extern Monitor* g_monitor;  // 0x195aee0
extern unsigned int g_seq;  // 0x195aeec
extern FlagMap* g_flagMap;  // 0x195ae50

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Elem {
    unsigned id;
    int b;
    int c;
};

struct Entry {
    unsigned char pad00[0x50];
    Elem elems[4];  // 0x50
    unsigned char pad80[0xc];
    int f8c;        // 0x8c
};

struct Node {
    Node* next;
    unsigned id;
    Entry* entry;
};

struct Rec {
    unsigned id;
    int f8c;
    Elem elems[4];
    unsigned char flags[4];
};

struct Table {
    unsigned char pad00[0x28];
    Node* buckets[31];

    struct Iterator {
        Node** table;
        unsigned bucket;
        Node* item;
        Iterator& operator++() {
            item = item->next;
            while (!item && ++bucket < 31) {
                item = table[bucket];
            }
            return *this;
        }
        bool operator!=(const Iterator& o) const { return item != o.item; }
    };
    __forceinline Iterator Begin() {
        Iterator it;
        it.item = J_(buckets)[0];
        it.bucket = 0;
        it.table = buckets;
        while (!it.item && ++it.bucket < 31) {
            it.item = buckets[it.bucket];
        }
        return it;
    }
    __forceinline Iterator End() {
        Iterator it;
        it.item = 0;
        return it;
    }

    void Event_BuildRecord();
};

// FUNCTION: 009a0cc0
void Table::Event_BuildRecord() {
    int count = 0;
    for (Iterator it = Begin(); it != End(); ++it) {
        if (it.item->entry->elems[0].id != (unsigned)-1) {
            count++;
        }
    }
    int size = J_(count * 0x3c + 0xc);
    if (g_monitor->field_20 != 0) {
        unsigned* out = (unsigned*)g_monitor->ring.TryReserve(size);
        if (out != 0) {
            out[0] = 0x400000;
            { unsigned& q = out[1]; q = g_seq; }
            out[2] = count;
            Iterator it = J_(this)->Begin();
            int k = 0;
            for (; it != End(); ++it) {
                Elem* src = it.item->entry->elems;
                if (src[0].id != (unsigned)-1) {
                    ((Rec*)(out + 3))[k].id = it.item->id;
                    ((Rec*)(out + 3))[k].f8c = it.item->entry->f8c;
                    for (int i = 0; i < 4; i++) {
                        ((Rec*)(out + 3))[k].elems[i] = src[i];
                        ((Rec*)(out + 3))[k].flags[i] = g_flagMap->GetFlagForId(src[i].id);
                    }
                    k++;
                }
            }
            Monitor* m = g_monitor;
            m->ring.Advance(out, size);
            SetEvent(m->hEvent);
        }
    }
}
