// STATUS: MATCH
// Reads the versioned text form of the data loaded from a binary stream at 0x5970e0.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Reads the AI map data of a level from lines of text.
// NAME: gaia::AIMap::Data::ReadText
#include <new>
#pragma warning(disable: 4291) // This allocator has no placement delete.
extern void* g_allocHeap;                             // 0x01279c10
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct HeapTag { int x; };
extern HeapTag g_tag;
inline void* operator new[](unsigned int n, HeapTag&) {
    void* p = Mem_AllocWithTlsHeap(n, g_allocHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_tag) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) {
                    --c;
                    const int& k = c;
                    nd[k] = data[k];
                }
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
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t*, const wchar_t*, ...);
extern int g_version;                                   // 0x010f3764
struct Lines {
    int pad[2];
    const wchar_t** lines;
    void ReadInt(int& cursor, int& value) const {
        int index = cursor++;
        swscanf_s(lines[index], L"%d", &value);
    }
};
struct Header {
    char data[0x5c];
    void Parse(Lines*, int*);                           // 0x58b2b0
};
struct Entry596e90 {
    char data[0x40];
    Entry596e90();                                            // 0x596e90
    ~Entry596e90();                                           // 0x5dfe10
    Entry596e90& operator=(const Entry596e90&);                      // 0x5e1b50
    void Parse(Lines*, int*);                           // 0x5e05f0
};
struct Slot {
    char data[0x384];
    Slot() throw();                                     // 0x594460
    Slot& operator=(const Slot&);                        // 0x5e7690
    void Parse(Lines*, int*);                           // 0x5e7ff0
};
struct Word { int value; Word() throw(); };             // 0x5943b0
struct Triple { int value[3]; Triple() throw(); };      // 0x5943c0
struct Group {
    Word keys[3];
    Triple items[16];
    int count;
    __forceinline Group() throw() : count(0) {}
    Group& operator=(const Group&);                      // 0x5e86f0
    void Parse(Lines*, int*);                           // 0x5e8a10
};
struct Tile {
    char data[0x74];
    Tile();                                             // 0x522b70
    ~Tile();                                            // 0x5229b0
    Tile& operator=(const Tile&);                        // 0x524580
    void Parse(Lines*, int*, int);                      // 0x523da0
};
inline int Index(int type) {
    return type == 1 || type == 4 || type == 3 ? 1 : 0;
}
__declspec(noinline) int IndexForType(int type) { return Index(type); }  // 0x594220
struct Loader {
    char pad[0x18];
    Array<Slot> slots;
    int slotCount;
    Array<Group> groups;
    int groupCount;
    Array<Entry596e90> entries[2];
    Header headers[2];
    Array<Tile> tiles;
    bool Parse(Lines* input);
};

// FUNCTION: 00597870 ?Parse@Loader@@QAE_NPAULines@@@Z
bool Loader::Parse(Lines* input)
{
    int cursor = 1;
    swscanf_s(input->lines[0], L"%d", &g_version);
    if (g_version < 0x1d4e2)
        return false;

    for (int type = 0; type < (g_version < 0x1d4dc ? 5 : 2); ++type) {
        headers[Index(type)].Parse(input, &cursor);
        int n;
        input->ReadInt(cursor, n);
        entries[Index(type)].Resize(0);
        entries[Index(type)].Resize(n);
        for (int i = 0; i < n; ++i)
            entries[IndexForType(type)].data[i].Parse(input, &cursor);
    }

    {
        int count;
        input->ReadInt(cursor, count);
        slots.Resize(count);
        slotCount = count;
        for (int i = 0; i < count; ++i)
            slots.data[i].Parse(input, &cursor);
    }

    {
        int count;
        input->ReadInt(cursor, count);
        groups.Resize(count);
        groupCount = count;
        for (int i = 0; i < count; ++i)
            groups.data[i].Parse(input, &cursor);
    }

    int tileCount;
    input->ReadInt(cursor, tileCount);
    tiles.Resize(tileCount);
    for (int i = 0; i < tileCount; ++i)
        tiles.data[i].Parse(input, &cursor, g_version);
    return true;
}
