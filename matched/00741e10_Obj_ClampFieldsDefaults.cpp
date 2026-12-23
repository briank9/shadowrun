// STATUS: 92.3% - after the second list the zero register is edi instead of ebp, which costs 4 extra bytes.
// DOES: [Data] Resets out-of-range fields of a player profile to their defaults.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Clear() {
        if (capacity) {
            delete[] data;
            data = 0;
            capacity = 0;
        }
    }
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Param {
    int a, b;
    int A() const { return a; }
    int B() const { return b; }
    bool IsA() const { return a >= 0 && a < 186; }
    bool IsB() const { return b >= 0 && b < 93; }
    bool IsValid() const { return b >= 0 && b < 93 && a >= 0 && a < 186; }
    bool Bad() const { return b < 0 || b >= 93 || a < 0 || a >= 186; }
};
inline bool InRange(int v, int n) { return v >= 0 && v < n; }
inline bool InRef(const int& v, const int& n) { return v >= 0 && v < n; }

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct WS {
    char* s;
    WS(const wchar_t*) throw();
    WS& operator=(const wchar_t*);
    long* Rc() const { return (long*)(s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~WS() { if (s && InterlockedDecrement(Rc()) == 0) Free(s - 4); }
};
struct Record {
    int data[4];
    ~Record();
};
struct PlayerProfile {
    char pad[12];
    bool fC, fD;
    int mask;
    WS name;
    Param options[4];
    bool f38, f39, f3a;
    int x, y, volumeA, volumeB;
    int pad4c[2];
    bool f54;
    char pad55[0x98 - 0x55];
    struct Identifier { unsigned __int64 value; Identifier() : value(0x8000000000000000ui64) {} } id;
    char padA0[3];
    bool fA3;
    Array<Param> first, second;
    int fB4, fB8;
    bool fBC;
    int fC0, fC4, fC8, fCC;
    int values[5];
    int fE4, fE8, fEC, fF0;
    bool fF4, fF5, fF6, fF7;
    int fF8, fFC, f100;
    bool f104, f105, f106;
    Array<Record> left, right;
    void ClampFieldsDefaults();
};
struct ProfileTable { PlayerProfile* Find(const WS& key); };
extern ProfileTable profiles; // 0x01953dcc

// FUNCTION: 00741e10
void PlayerProfile::ClampFieldsDefaults()
{
    if (options[0].a < 0) options[0].a = 1;
    if (options[0].a >= 2) options[0].a = 1;
    if (options[0].b < 0) options[0].b = 0;
    if (options[0].b >= 2) options[0].b = 0;
    if (options[1].a < 0) options[1].a = 1;
    if (options[1].a >= 2) options[1].a = 1;
    if (options[1].b < 0) options[1].b = 0;
    if (options[1].b >= 2) options[1].b = 0;
    if (options[2].a < 0) options[2].a = 1;
    if (options[2].a >= 2) options[2].a = 1;
    if (options[2].b < 0) options[2].b = 0;
    if (options[2].b >= 2) options[2].b = 0;
    if (options[3].a < 0) options[3].a = 1;
    if (options[3].a >= 2) options[3].a = 1;
    if (options[3].b < 0) options[3].b = 0;
    if (options[3].b >= 2) options[3].b = 0;
    if (x < 0) x = 2;
    if (x > 9) x = 2;
    if (y < 0) y = 2;
    if (y > 9) y = 2;
    if (volumeA < 0) volumeA = 50;
    if (volumeA > 100) volumeA = 50;
    if (volumeB < 0) volumeB = 50;
    if (volumeB > 100) volumeB = 50;
    if (fF8 < 0) fF8 = 2;
    if (fF8 >= 6) fF8 = 2;
    if (fFC < 0) fFC = 2;
    if (fFC >= 6) fFC = 2;

    // The two lists are validated separately. A single bad pair resets the whole list.
    unsigned char invalidFirst = false;
    int firstCount = first.capacity;
    for (int i = 0; i < firstCount; ++i) {
        if (first.data[i].b < 0) invalidFirst = true;
        else if (first.data[i].b >= 93) invalidFirst = true;
        else if (first.data[i].a < 0) invalidFirst = true;
        else if (first.data[i].a >= 186) invalidFirst = true;
    }
    if (invalidFirst) {
        first.Clear();
        WS key(L"default");
        PlayerProfile* src = profiles.Find(key);
        if (src) first = src->first;
    }
    unsigned char invalidSecond = false;
    int secondCount = second.capacity;
    for (int i = 0; i < secondCount; ++i) {
        if (second.data[i].b < 0) invalidSecond = true;
        else if (second.data[i].b >= 93) invalidSecond = true;
        else if (second.data[i].a < 0) invalidSecond = true;
        else if (second.data[i].a >= 186) invalidSecond = true;
    }
    if (invalidSecond) {
        second.Clear();
        WS key(L"default");
        PlayerProfile* src = profiles.Find(key);
        if (src) second = src->second;
    }

    if (fB4 < 0) fB4 = 0;
    if (fB4 >= 2) fB4 = 0;
    if (fB8 < 0) fB8 = 0;
    if (fB8 >= 2) fB8 = 0;
    if (fC8 < 0) fC8 = 0;
    if (fC8 >= 8) fC8 = 0;
    if (values[0] < 0) values[0] = 8;
    if (values[0] > 10) values[0] = 8;
    if (values[1] < 0) values[1] = 8;
    if (values[1] > 10) values[1] = 8;
    if (values[2] < 0) values[2] = 8;
    if (values[2] > 10) values[2] = 8;
    if (values[3] < 0) values[3] = 8;
    if (values[3] > 10) values[3] = 8;
    if (values[4] < 0) values[4] = 8;
    if (values[4] > 10) values[4] = 8;
    if (fE4 < 0) fE4 = 0;
    if (fE4 >= 4) fE4 = 0;
    if (fE8 < 0) fE8 = 1;
    if (fE8 >= 6) fE8 = 1;
    if (fEC < 0) fEC = 256;
    if (fEC > 1024) fEC = 256;
    if (fF0 < 0) fF0 = 0;
    if (fF0 > 4) fF0 = 4;
    if (f100 != 8 && f100 != 12 && f100 != 16)
        f100 = 16;
    if (left.capacity > 30) left.Clear();
    if (right.capacity > 30) right.Clear();
}
