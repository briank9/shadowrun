// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads the table of bot names, decodes the names and marks all of them as free.
// NAME: gaia::botNameTable::Load
#define _SECURE_SCL 0
#include <vector>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct Table;
extern Table* g_nameTable;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Elem {
  int a, b;
  Elem& operator=(const Elem& e) { a = e.a; b = e.b; return *this; }
  Elem() throw();                                    // 0x00409360
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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

struct WString {
    wchar_t* text;
    void Assign(const wchar_t*);                       // 0x467320
    WString(const wchar_t* s) { Assign(s); }
    long* Refs() const { return (long*)text - 1; }
    WString(const WString& s) : text(s.text) {
        if (text) InterlockedIncrement(Refs());
    }
    WString& operator=(const WString&);
    ~WString() {
        if (text && !InterlockedDecrement(Refs()))
            Mem_FreeOrRelease(Refs(), g_heap);
    }
};
template<> inline void std::allocator<WString>::deallocate(WString* p, size_t) {
    Mem_FreeOrRelease(p, g_heap);
}
struct Enc {
    unsigned v;
    void Forward(Array<Elem>*);                        // 0x4ea9b0
    const wchar_t* Decode();                           // 0x4ea990
};
void ReadArr(Stream*, Array<Elem>*);                    // 0x4e6750
void ReadNames(Stream*, Array<Enc>*);                   // 0x591a90
struct Bitset {
    int pad[5];
    void Resize(int n, bool value);                    // 0x592f40
};

namespace gaia {
struct Base {
    char pad_0[0xc];
    void vf01(Stream*, const Id&, Ctx*);               // 0x46d8a0
};
struct botNameTable : Base {
    Array<Elem> table;
    Array<Enc> encoded;
    Bitset used;
    std::vector<WString> names;
    void vf01(Stream*, const Id&, Ctx*);
};

// FUNCTION: 00593200
void botNameTable::vf01(Stream* s, const Id& id, Ctx* c)
{
    Base::vf01(s, Id(id, g_nameTable), c);
    if (c->count > 0) return;
    if ((id.v & 0xfff00000) >= 0x100000) {
        ReadArr(s, &table);
    } else {
        table.Resize(11);
        Elem* data = table.data;
        s->Read(data, 8);
    }
    ReadNames(s, &encoded);
    int count = encoded.capacity;
    for (int i = 0; i < count; ++i)
        encoded.data[i].Forward(&table);
    for (int i = 0; i < count; ++i)
        names.push_back(WString(encoded.data[i].Decode()));
    used.Resize(count, false);
}
}
