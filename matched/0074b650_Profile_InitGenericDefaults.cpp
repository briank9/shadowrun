// STATUS: MATCH
// DOES: [Data] Fills the four slots of a profile with default values and copies of two parameter lists, one of them from the "generic_profile" record.
// NOTE: which constant (0 or 1) gets ebx, and arrA's capacity in ecx, depend on small things: one member copied through an inline that takes the element by value, and the capacity store in both arms of operator=
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    Array(const Array& o);                            // 0x00737f60
    ~Array() throw() { if (data) delete[] data; }
    static __forceinline int FirstOf(T v) { return v.a; }
    __forceinline Array& Assign(const Array& o) {
        if (this != &o) {
            if (o.capacity > 0) {
                const T* src = o.data;
                if (capacity != o.capacity) {
                    if (data) delete[] data;
                    capacity = o.capacity;
                    data = new (g_allocDesc) T[o.capacity];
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
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            if (o.capacity > 0) {
                if (o.capacity != capacity) {
                    if (data) {
                        delete[] data;
                        capacity = o.capacity;
                    } else {
                        capacity = o.capacity;
                    }
                    data = new (g_allocDesc) T[o.capacity];
                }
                for (int i = 0; i < capacity; i++) {
                    T* d = data;
                    d[i].a = FirstOf(o.data[i]);
                    d[i].b = o.data[i].b;
                }
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
    __forceinline Array& CopyFrom(const Array& o) {
        if (this != &o) {
            if (o.capacity > 0) {
                if (o.capacity != capacity) {
                    if (data) delete[] data;
                    capacity = o.capacity;
                    data = new (g_allocDesc) T[o.capacity];
                }
                int i = 0;
                // FILLER: this test repeats the loop's own and emits nothing; it keeps the loop pointer (esi) on arrB instead of arrA
                if (i < capacity)
                for (; i < capacity; i++) {
                    T* d = data;
                    d[i].a = FirstOf(o.data[i]);
                    d[i].b = o.data[i].b;
                }
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct WString {
    wchar_t* s;
    long* Rc() const { return (long*)(s - 2); }
    WString(const wchar_t* p);                        // 0x00467320
    ~WString() throw() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 2, g_heap); }
};

struct Param {
    int a, b;
    Param() {}
    Param(const Param& o) : a(o.a), b(o.b) {}
};
struct Entry { char pad[0x64]; Array<Param> arr; };
struct Owner { Entry* Send(int idx); };              // 0x00746620
struct Svc {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05();
    virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b(); virtual void s1c(); virtual void s1d();
    virtual void s1e(); virtual void s1f(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual Owner* GetOwner();                       // +0x90
};
extern Svc* g_svc;                                   // 0x01277b7c

struct Rec { char pad[0xac]; Array<Param> arr; };
struct ParamMgr { Rec* Find(const WString& name); }; // 0x00736cc0
extern ParamMgr g_paramMgr;                          // 0x01953dcc

struct Profile {
    int pad0;
    int a04[4];
    int a14[4];
    int a24[4];
    int a34[4];
    int a44[4];
    int a54[4];
    int a64[4];
    int a74[4];
    int a84[4];
    int a94[4];
    Array<Param> arrA[4];
    Array<Param> arrB[4];
    int ae4[4];
    int af4[4];
    char b104[4];
    char b108[4];
    char b10c[4];
    char b110[4];
};

// FUNCTION: 0074b650
void Profile_InitGenericDefaults(Profile* p) {
    Owner* o = g_svc->GetOwner();
    Entry* e = o->Send(0);
    Array<Param> b;
    const Array<Param>& defaults = e->arr;
    Array<Param> a(defaults);
    Rec* r = g_paramMgr.Find(WString(L"generic_profile"));
    if (r)
        b.Assign(r->arr);
    for (int i = 0; i < 4; i++) {
        p->a04[i] = 1;
        p->a14[i] = 1;
        p->a24[i] = 0;
        p->a34[i] = 2;
        p->a44[i] = 2;
        p->a54[i] = 50;
        p->a64[i] = 50;
        p->a74[i] = 1;
        p->a84[i] = 1;
        p->a94[i] = 0;
        p->ae4[i] = 0;
        p->af4[i] = 0;
        p->arrA[i] = a;
        p->arrB[i].CopyFrom(b);
        p->b104[i] = 1;
        p->b108[i] = 0;
        p->b10c[i] = 1;
        p->b110[i] = 1;
    }
}
