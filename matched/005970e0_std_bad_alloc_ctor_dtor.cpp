// STATUS: MATCH
// DOES: [AI] Loads the AI map data of a level from a binary file: a header and an entry list for each of its two type slots, then three more record arrays, counting the bytes read. Text twin: 00597870.
// NAME: gaia::AIMap::Data::ReadBinary
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
#pragma warning(disable: 4291) // This allocator has no placement delete.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct AllocDesc { void* heap; };
extern AllocDesc g_allocHeap;                         // 0x01279c10
extern AllocDesc g_tempHeap;                          // 0x011e86e0
inline void* operator new[](unsigned int n, const AllocDesc& desc) {   // 0x402a00
    void* p = Mem_AllocWithTlsHeap(n, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T, AllocDesc& H = g_allocHeap> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    T& operator[](int i) { return data[i]; }
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (H) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) {
                    --c;
                    nd[c] = data[c];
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
extern int g_version;                                 // 0x010f3764
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Archive& Read(void* dst, int size);
};
struct Header {
    char data[0x5c];
    void Read(Archive*, int);                         // 0x58b040
};
struct AIMapEntry {
    char data[0x40];
    AIMapEntry();                                          // 0x596e90
    ~AIMapEntry();                                         // 0x5dfe10
    AIMapEntry& operator=(const AIMapEntry&);                   // 0x5e1b50
    int Read(Archive*);                               // 0x5e01b0
};
struct Slot {
    char data[0x384];
    Slot() throw();                                   // 0x594460
    Slot& operator=(const Slot&);                     // 0x5e7690
    int Read(Archive*);                               // 0x5e7f60
};
struct Word { int value; Word() throw(); };           // 0x5943b0
struct Triple { int value[3]; Triple() throw(); };    // 0x5943c0
struct Group {
    Word keys[3];
    Triple items[16];
    int count;
    __forceinline Group() throw() : count(0) {}
    Group& operator=(const Group&);                   // 0x5e86f0
    int Read(Archive*);                               // 0x5e8950
};
struct Tile {
    char data[0x74];
    Tile();                                           // 0x522b70
    ~Tile();                                          // 0x5229b0
    Tile& operator=(const Tile&);                     // 0x524580
    int Read(Archive*, int);                          // 0x523600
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
    Array<AIMapEntry> entries[2];
    Header headers[2];
    Array<Tile> tiles;
    int bytesRead;
    void Read(Archive* ar, int arg);
};

// FUNCTION: 005970e0 ?Read@Loader@@QAEXPAUArchive@@H@Z
void Loader::Read(Archive* ar, int arg)
{
    ar->Read(&g_version, 4);
    bytesRead = 0x104;
    if (g_version < 0x1d4e2)
        return;

    for (int type = 0; type < (g_version < 0x1d4dc ? 5 : 2); ++type) {
        headers[Index(type)].Read(ar, arg);
        int n;
        ar->Read(&n, 4);
        if (type < 2) {
            entries[Index(type)].Resize(n);
            for (int i = 0; i < n; ++i)
                bytesRead += entries[IndexForType(type)][i].Read(ar);
        } else {
            Array<AIMapEntry, g_tempHeap> skipped;
            skipped.Resize(n);
            for (int i = 0; i < n; ++i)
                skipped[i].Read(ar);
        }
    }

    int count;
    ar->Read(&count, 4);
    slots.Resize(count);
    slotCount = count;
    for (int i = 0; i < count; ++i)
        bytesRead += slots[i].Read(ar);

    int groupsRead;
    ar->Read(&groupsRead, 4);
    groups.Resize(groupsRead);
    groupCount = groupsRead;
    for (int i = 0; i < groupsRead; ++i)
        bytesRead += groups[i].Read(ar);

    int tileCount;
    ar->Read(&tileCount, 4);
    tiles.Resize(tileCount);
    for (int i = 0; i < tileCount; ++i)
        bytesRead += tiles[i].Read(ar, g_version);
}
