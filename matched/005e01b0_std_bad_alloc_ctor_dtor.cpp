// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Reads an AI map grid from a binary file.
// NAME: gaia::AIMap::Grid::ReadBinary
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                        // 0x1279c10
extern void* g_heap;                                 // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*);
void* operator new[](unsigned, AllocDesc&);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T>
struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int keep = n < capacity ? n : capacity;
                while (keep) {
                    --keep;
                    next[keep] = data[keep];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Archive& Read(void* dst, int size);
};
struct InlineArrayAlloc {
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
    static __forceinline void* operator new[](unsigned n, AllocDesc& desc) {
        void* p = Mem_AllocWithTlsHeap(n, desc.heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
struct Index : InlineArrayAlloc { short value; };
struct Entry596a00 {
    int fields[6];
    ~Entry596a00();                                       // 0x596a00
};
struct IntLinesTable : InlineArrayAlloc {
    int a, b;
    Entry596a00 items[10];
    int fields[25], c;
    IntLinesTable() throw();                        // 0x5ec0c0
    IntLinesTable& operator=(const IntLinesTable&); // 0x5ec190
    void Serialize(Archive& ar);                   // 0x5ec940
};
struct Record {
    int id, type;
    int padding[3];
    int param1, param2, param3;
    Array<short> first;
    Array<Index> second;
    Array<IntLinesTable> tables;
    int Read(Archive& ar);
};

// Binary counterpart of the line-oriented record loader at 0x5e05f0.
// FUNCTION: 005e01b0
int Record::Read(Archive& ar)
{
    ar.Read(&id, 4);
    ar.Read(&type, 4);
    type = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    ar.Read(&param1, 4).Read(&param2, 4).Read(&param3, 4);

    unsigned count;
    ar.Read(&count, 4);
    first.Resize(count);
    for (unsigned i = 0; i < count; ++i) {
        short value;
        ar.Read(&value, 2);
        first.data[i] = value;
    }
    ar.Read(&count, 4);
    second.Resize(count);
    for (unsigned i = 0; i < count; ++i) {
        short value;
        ar.Read(&value, 2);
        second.data[i].value = value;
    }
    int tableCount;
    ar.Read(&tableCount, 4);
    tables.Resize(tableCount);
    for (int i = 0; i < tableCount; ++i) {
        IntLinesTable table;
        table.Serialize(ar);
        tables.data[i] = table;
    }
    return 1;
}
