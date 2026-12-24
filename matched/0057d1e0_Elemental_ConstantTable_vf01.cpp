// STATUS: MATCH
// DOES: [Loading] Loads the table with the names and numbers of additional shader parameters.
// NAME: Elemental::ConstantTable::Load
template<class T> inline T Tn(T x){ return x ? x : x; }
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    WS() : s(0) {}
    WS(const wchar_t* str) { Assign(str); }
    void Assign(const wchar_t*); // 0x467320
    WS& operator=(const WS& o) {
        if (s && !InterlockedDecrement(Rc()))
            Free(Rc());
        s = o.s;
        if (s) InterlockedIncrement(Tn(Rc()));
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
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; int cap = strings.capacity; if (n > cap) strings.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};
struct Map {
    int& operator[](const WS& key); // 0x57ce50
};
struct Archive {
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual void f3(); virtual void f4(); virtual void f5();
    virtual void Read(void* data, int n);
};
void ReadString(Archive*, WS&); // 0x490460
struct Context { int pad[3]; int version; };
struct Table;
extern Table* g_table;
struct Key {
    unsigned value;
    Key(const Key&, const Table*);
};

namespace Elemental {
struct ConstantTable {
    char pad[0x40];
    Map* map40;
    StringList list;
    Map* map54;
    void LoadStreamPos(Archive*, const Key&, Context*);
    void vf01(Archive*, const Key&, Context*);
};

// FUNCTION: 0057d1e0
void ConstantTable::vf01(Archive* ar, const Key& key, Context* ctx) {
    LoadStreamPos(ar, Key(key, g_table), ctx);
    if (ctx->version <= 0) {
        int count;
        ar->Read(&count, 4);
        WS name;
        int value;
        for (int i = 0; i < count; ++i) {
            ReadString(ar, name);
            ar->Read(&value, 4);
            WS entry(name.s);
            Map* map = map40;
            (*map)[entry] = value;
        }
        if ((key.value & 0xfff00000) >= 0x200000) {
            ar->Read(&count, 4);
            list.SetCount(count);
            for (int i = 0; i < count; ++i) {
                WS& d = list.strings.data[i];
                ReadString(ar, d);
            }
        }
        ar->Read(&count, 4);
        WS other;
        int index;
        for (int i = 0; i < count; ++i) {
            ReadString(ar, other);
            ar->Read(&index, 4);
            WS entry(other.s);
            Map* map = map54;
            (*map)[entry] = index;
        }
    }
}
}
