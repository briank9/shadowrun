// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Writes the AI map data of a level as lines of text.
// NAME: gaia::AIMap::Data::WriteText
#include <new>
struct AllocDesc { void* heap; };
void* __stdcall Mem_AllocWithTlsHeap(unsigned bytes, void* heap); // 004665d0
inline void* operator new[](unsigned bytes, const AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p, const AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    WS() throw() : s(0) {}
    WS& operator=(const WS& o) {
        if (s && !InterlockedDecrement(Rc()))
            Free(Rc());
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    ~WS() {
        if (s && !InterlockedDecrement(Rc()))
            Free(Rc());
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct StringList {
    int count, reserved;
    Array<WS> strings;
    __forceinline WS& operator[](int i) { return strings.data[i]; }
    __forceinline void SetCount(int n) {
        if (n > reserved) reserved = n;
        if (n > strings.capacity) strings.ResizeKeep(reserved, count);
        count = n;
    }
};
void FormatWideStringAlloc(WS* dst, const wchar_t* fmt, ...);  // 00412400

struct MatrixData { char data[0x5c]; void Write(StringList*, int*); };   // 0058b340
struct MapCell { char data[0x40]; void Write(StringList*, int*); };     // 005db5d0
struct Table { char data[0x384]; void Write(StringList*, int*); };     // 005e7fa0
struct State { char data[0xd0]; void Write(StringList*, int*); };     // 005e89b0
struct Record { char data[0x74]; void Write(StringList*, int*); };    // 005210f0
template<class T> struct List {
    T* data;
    int capacity;
    int count;
};

namespace gaia {
struct AIMap_Data {
    char pad0[0x18];
    List<Table> tables;
    List<State> states;
    Array<MapCell> cells[2];
    MatrixData matrices[2];
    Array<Record> records;

    __forceinline MapCell* Cells(int layer) {
        int index = (layer == 1 || layer == 4 || layer == 3) ? 1 : 0;
        return cells[index].data;
    }
    void Write(StringList* out);
};

// FUNCTION: 005963c0
void AIMap_Data::Write(StringList* out)
{
    out->SetCount(2000000);
    int line = 0;
    FormatWideStringAlloc(&(*out)[line++], L"%d", 120034);
    for (int layer = 0; layer < 2; ++layer) {
        matrices[layer].Write(out, &line);
        int count = cells[layer].capacity;
        FormatWideStringAlloc(&(*out)[line++], L"%d", count);
        for (int i = 0; i < count; ++i)
            Cells(layer)[i].Write(out, &line);
    }

    int tableCount = tables.count;
    FormatWideStringAlloc(&(*out)[line++], L"%d", tableCount);
    for (int i = 0; i < tableCount; ++i)
        tables.data[i].Write(out, &line);

    int stateCount = states.count;
    FormatWideStringAlloc(&(*out)[line++], L"%d", stateCount);
    for (int i = 0; i < stateCount; ++i)
        states.data[i].Write(out, &line);

    int recordCount = records.capacity;
    FormatWideStringAlloc(&(*out)[line++], L"%d", recordCount);
    for (int i = 0; i < recordCount; ++i)
        records.data[i].Write(out, &line);

    out->SetCount(line);
}
}
