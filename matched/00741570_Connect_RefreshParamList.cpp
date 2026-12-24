// STATUS: MATCH
// DOES: [Input] Completes the button assignments of a profile with those of the first ready-made layout.
// NAME: sr::PlayerProfile::ApplyFirstLayout
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() throw() { if (data) delete[] data; }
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
struct Key { int a; };
struct Entry { char pad[0x64]; Key key; };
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

struct ParamMgr { Array<Param> Get(Array<Param>* cur, Key* k, bool first); };  // 0x00738230
extern ParamMgr g_paramMgr;                          // 0x01953dcc

namespace Connect {
struct Client {
    char pad_0[0xa4];
    Array<Param> params;
    void RefreshParamList();
};

// FUNCTION: 00741570
void Client::RefreshParamList() {
    Owner* o = g_svc->GetOwner();
    Entry* e = o->Send(1);
    Key* k = &e->key;
    params = g_paramMgr.Get(&params, k, true);
    params = g_paramMgr.Get(&params, k, false);
}
}
