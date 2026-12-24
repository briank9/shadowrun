// STATUS: MATCH
// DOES: [Game modes] Copies an entry of the map list of a game type.
// NAME: Adept::GameTypeMapReference::CopyFrom
// FUNCTION: 0x0051f480
void* __cdecl operator new[](unsigned int size, void* tag); // 0x4010e1

extern "C" {
    void __stdcall FreeMem(void* p, void* heap); // 0x466680
    __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p); // 0x198b288
    __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p); // 0x198b28c
}

extern void* g_heap; // 0x11e86d8
extern char g_tag[]; // 0x11e86e0

struct Pair8 {
    int a;
    int b;
    Pair8(); // 0x409360
};

struct ArrPair8 {
    Pair8* data;
    int count;

    __forceinline ArrPair8& operator=(const ArrPair8& o) {
        if (this == &o)
            return *this;
        int n = o.count;
        if (n > 0) {
            Pair8* src = o.data;
            if (n != count) {
                if (data)
                    FreeMem(data, g_heap);
                count = n;
                data = new (g_tag) Pair8[n];
            }
            for (int i = 0; i < count; ++i) {
                data[i] = src[i];
            }
        } else if (data) {
            FreeMem(data, g_heap);
            count = 0;
            data = 0;
        }
        return *this;
    }
};

struct RefObj {
    void* ptr;
    __forceinline RefObj& operator=(const RefObj& o) {
        if (ptr) {
            long* ref = (long*)((char*)ptr - 4);
            if (InterlockedDecrement(ref) == 0) {
                FreeMem((char*)ptr - 4, g_heap);
            }
        }
        ptr = o.ptr;
        if (ptr) {
            InterlockedIncrement((long*)((char*)ptr - 4));
        }
        return *this;
    }
};

struct Sub24 {
    void* a;
    void* b;
    void* Get() const; // 0x4ea970
    void Set(void* p); // 0x4ea930
};

struct Obj51f480 {
    int pad00[3];      // 0x00
    ArrPair8 arr;      // 0x0c
    RefObj r14;        // 0x14
    RefObj r18;        // 0x18
    RefObj r1c;        // 0x1c
    RefObj r20;        // 0x20
    Sub24 sub24;       // 0x24
    RefObj r2c;        // 0x2c
    RefObj r30;        // 0x30
    RefObj r34;        // 0x34
    RefObj r38;        // 0x38
    float f3c;         // 0x3c
    unsigned char b40; // 0x40
    unsigned char b41; // 0x41
    unsigned char b42; // 0x42
    unsigned char p43; // 0x43
    int i44;           // 0x44
    int i48;           // 0x48

    void Copy(const Obj51f480& o);
};

void Obj51f480::Copy(const Obj51f480& o) {
    arr = o.arr;
    r14 = o.r14;
    sub24.Set(o.sub24.Get());
    r2c = o.r2c;
    r30 = o.r30;
    r34 = o.r34;
    r38 = o.r38;
    b40 = o.b40;
    b41 = o.b41;
    b42 = o.b42;
    i44 = o.i44;
    i48 = o.i48;
    r18 = o.r18;
    r1c = o.r1c;
    f3c = o.f3c;
    r20 = o.r20;
}
