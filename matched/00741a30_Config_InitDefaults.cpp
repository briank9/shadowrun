// STATUS: MATCH
// DOES: [Data] Sets a player profile to its default values: name, volumes, control settings and button assignments.
// NAME: sr::PlayerProfile::SetDefaults
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    void Clear() {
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

struct Param { int a, b; };

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct WS {
    char* s;
    WS(const wchar_t*);
    WS& operator=(const wchar_t*);
    long* Rc() const { return (long*)(s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~WS() { if (s && InterlockedDecrement(Rc()) == 0) Free(s - 4); }
};
struct Record45b7b0 {
    int data[4];
    ~Record45b7b0();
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
    Array<Record45b7b0> left, right;
    void Config_InitDefaults(bool resetName);
};
struct ProfileTable { PlayerProfile* Find(const WS& key); };
extern ProfileTable profiles;

// FUNCTION: 00741a30
void PlayerProfile::Config_InitDefaults(bool resetName)
{
    if (resetName) {
        name = L"Default";
        id = Identifier();
        f54 = false;
    }
    x = 2;
    y = 2;
    fCC = 0;
    fC8 = 1;
    options[0].a = 1; options[0].b = 0;
    options[1].a = 1; options[1].b = 0;
    options[2].a = 1; options[2].b = 0;
    options[3].a = 1; options[3].b = 0;
    f38 = false;
    volumeA = 50;
    volumeB = 50;
    fA3 = false;
    {
        WS key(L"default");
        PlayerProfile* src = profiles.Find(key);
        if (src) {
            first.Clear();
            first = src->first;
            second.Clear();
            second = src->second;
        }
    }
    fB4 = 0;
    fB8 = 0;
    fBC = false;
    fC0 = 0x42680;
    fEC = 256;
    fF0 = 2;
    fF6 = false;
    fF5 = false;
    fF4 = false;
    fF7 = false;
    values[0] = 8;
    values[1] = 8;
    values[2] = 8;
    values[3] = 8;
    values[4] = 8;
    fE4 = 0;
    fE8 = 1;
    mask = 0x3fe00;
    fC = false;
    fD = false;
    fC4 = 7;
    fF8 = 2;
    fFC = 2;
    f39 = true;
    f3a = true;
    f100 = 16;
    f104 = true;
    f105 = true;
    f106 = false;
    left.Clear();
    right.Clear();
}
