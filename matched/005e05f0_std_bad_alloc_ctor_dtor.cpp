// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Reads an AI map grid from text.
// NAME: gaia::AIMap::Grid::ReadText
#include <new>
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);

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

struct Lines {
    int padding[2];
    wchar_t** data;
    const wchar_t* Get(int index) const { return data[index]; }
};
struct Entry596a00 {
    int fields[6];
    ~Entry596a00();                                       // 0x596a00
};
struct IntLinesTable {
    int a, b;
    Entry596a00 items[10];
    int fields[25], c;
    IntLinesTable() throw();                        // 0x5ec0c0
    IntLinesTable& operator=(const IntLinesTable&); // 0x5ec190
    bool Parse(Lines* lines, int* idx);             // 0x5eca80
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
    static __forceinline void* operator new[](unsigned n, AllocDesc& desc) {
        void* p = Mem_AllocWithTlsHeap(n, desc.heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
struct Record {
    int id, type;
    int padding[3];
    int param1, param2, param3;
    Array<short> first;
    Array<short> second;
    Array<IntLinesTable> tables;
    bool Parse(Lines* lines, int* idx);
};

// Text record loader. The bad_alloc seen in the binary comes from growing
// the array of 0x160-byte tables, after loading the two lists of shorts.
// FUNCTION: 005e05f0
bool Record::Parse(Lines* lines, int* idx)
{
    int count1, count2, tableCount;
    const wchar_t* line = lines->Get((*idx)++);
    swscanf_s(line, L"%d %d %d %d %d %d %d %d",
              &id, &type, &param1, &param2, &param3, &count1, &count2, &tableCount);
    type = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    first.Resize(count1);
    second.Resize(count2);
    for (int i = 0; i < count1; ++i) {
        int a, b;
        const wchar_t* row = lines->Get((*idx)++);
        swscanf_s(row, L"%d %d", &a, &b);
        first.data[i] = (short)a;
        second.data[i] = (short)b;
    }

    tables.Resize(tableCount);
    for (int i = 0; i < tableCount; ++i) {
        IntLinesTable table;
        if (!table.Parse(lines, idx)) return false;
        tables.data[i] = table;
    }
    return true;
}
