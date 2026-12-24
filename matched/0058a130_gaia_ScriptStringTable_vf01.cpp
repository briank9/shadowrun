// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads the table with the named texts of a game mode.
// NAME: gaia::ScriptStringTable::Load
#include <new>

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned, AllocDesc&);
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void Read(void*, int);
};

struct Table;
extern Table* g_table;
struct Id {
    unsigned value;
    Id(const Id&, Table*);
};
struct Context {
    char pad[0xc];
    int count;
};

struct Index {
    int low, high;
    Index();
    Index& operator=(const Index& other) {
        low = other.low;
        high = other.high;
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;

    __forceinline void Resize(int n) {
        if (n == capacity)
            return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) {
                    --c;
                    next[c] = data[c];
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

struct Encoded {
    unsigned value;
    void Store(int);
    Encoded(int n) { Store(n); }
    static void* operator new(unsigned n) {
        void* ptr = Mem_AllocWithTlsHeap(n, g_heap);
        if (!ptr)
            throw std::bad_alloc();
        return ptr;
    }
    static void operator delete(void*);
    void SetTable(Array<Index>&);
};

struct WString {
    wchar_t* text;
    WString() : text(0) {}
};
struct Pair {
    WString key;
    Encoded* value;
    Pair() {}
    Pair(const Pair& p) : key(p.key), value(p.value) {}
};
struct Pairs {
    int count;
    Pair* data;
    void Resize(int, Pair);
};
void ReadIndices(Stream*, Array<Index>&);
void Stream_ReadWString(Stream*, WString&);
void Stream_ReadEncoded(Stream*, Encoded&);

namespace gaia {
struct ScriptStringTable {
    char pad[0xc];
    Array<Index> indices;
    Pairs pairs;
    void Load(Stream*, const Id&, Context*);
    void vf01(Stream*, const Id&, Context*);
};

// FUNCTION: 0058a130
void ScriptStringTable::vf01(Stream* stream, const Id& id, Context* ctx) {
    Load(stream, Id(id, g_table), ctx);
    if (ctx->count <= 0) {
        if ((id.value & 0xfff00000) >= 0x100000) {
            ReadIndices(stream, indices);
        } else {
            indices.Resize(11);
            Index* data = indices.data;
            stream->Read(data, 8);
        }

        int count;
        stream->Read(&count, 4);
        int n = count;
        pairs.Resize(n, Pair());
        for (int i = 0; i < count; ++i) {
            const int& k = i;
            WString& key = pairs.data[k].key;
            Stream_ReadWString(stream, key);
            pairs.data[k].value = new Encoded(0);
            Stream_ReadEncoded(stream, *pairs.data[k].value);
            pairs.data[k].value->SetTable(indices);
        }
    }
}
}
