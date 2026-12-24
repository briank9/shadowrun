// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Fits out the character of an AI: motion variant, dialogue, magic, tech and its two weapons.
// NAME: sr::srAI::SetupCharacter
#define _SECURE_SCL 0
#include <new>
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
    char* s;
    ~StrBuf();                                              // 0x40114f
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
    StrBuf* p;
    int cap;
    ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
    MsgArray msgs;
    int count;
    char buf[0x6608];
    ErrorLog();                                             // 0x485b10
    virtual ~ErrorLog() {}
};
struct IoResource {
    int pad[0xe];
    IoResource(unsigned __int64* id, int a, int b);         // 0x489c90
    ~IoResource();                                          // 0x489820
};
struct ClassInfo;
extern ClassInfo* g_classInfo;                            // 0x1959e9c
struct Loaded {
    int f0;
    int id;
};
inline void SetId(int& d, Loaded* r) { if (r) d = r->id; else d = 0; }
Loaded* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);
extern unsigned __int64 g_nullId;                         // 0x1277b08

typedef unsigned __int64 ResId;
struct Pool { int Load(ResId* id); };                   // 0x8a7570
Pool* GetPool();                                        // 0x8a3160
struct ResourceTemplate {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual int Key();
};
ResourceTemplate* Resource_LoadAndPublish(ResId* id, ErrorLog* log);
struct Globals { char pad0[0x10d]; volatile bool active; };
extern Globals* g_globals;
struct ClassData { bool IsA(ClassInfo* type); };
extern ClassInfo* g_targetClass;
struct Target {
    int pad0[2];
    ClassData* type;
    char padC[0xe08 - 0xc];
    int id;
    bool SendIfStateChanged(int key, int extra);
    bool ValidateParamAndRespond(int key, int extra);
};
void OrderFormWeapon_AddCallback();
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);

// Both inlined allocations use the same stack slot for std::bad_alloc.
// Construct it there and use the MSVC runtime throw with its type metadata.
extern _ThrowInfo g_badAllocInfo;                    // 0x1050758
struct AllocationFailure {
    unsigned storage[sizeof(std::bad_alloc) / sizeof(unsigned)];
    __declspec(noreturn) __forceinline void Raise() {
        std::bad_alloc* error = new (storage) std::bad_alloc();
        _CxxThrowException(error, &g_badAllocInfo);
    }
};
namespace sr {
struct OrderFormWeapon {
    virtual void v0(); virtual void v1(); virtual void Post();
    char pad4[0x6c];
    OrderFormWeapon(ResId* id, int a, int b, int c, int d, Target* t, void (*cb)());
    void SetLink(Target* t, int index);
    static __forceinline void* operator new(unsigned size, AllocationFailure& failure) {
        void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
        if (!p) failure.Raise();
        return p;
    }
    static void operator delete(void* p, AllocationFailure&) {
        Mem_FreeOrRelease(p, DAT_011e86d8);
    }
};
struct srAI {
    char pad0[0x2e4];
    bool flag1, flag2;
    double current;                 // +0x2e8
    char pad2F0[0x304 - 0x2f0];
    int index;
    char pad308[0x3e8 - 0x308];
    std::vector<ResId> list1;
    int pad3F8;
    std::vector<ResId> list2;
    int pad40C;
    ResId primary, secondary;
    int pad420[2];
    std::vector<ResId> refs;
    int pad438[2];
    ResId resId;
    int loadedId;                   // +0x448
    void Initialize(Target* t);
};

// FUNCTION: 00777f40
void srAI::Initialize(Target* t)
{
    if (!t->type->IsA(g_targetClass))
        return;
    current = 0.0;
    ErrorLog log;
    bool active = g_globals->active;
    if (active) {
        if (refs.size() != 0 && index == -1)
            index = GetPool()->Load(&refs[0]);
        if (resId != g_nullId) {
            IoResource res(&resId, 1, 1);
            Loaded* r = Serial_CreateObjectFromClass(&res, &log, 4, g_classInfo);
            SetId(t->id, r);
            SetId(loadedId, r);
        }
        if (!flag1 || flag2) {
            for (unsigned i = 0; i < list1.size(); ++i) {
                ResourceTemplate* r = Resource_LoadAndPublish(&list1[i], &log);
                t->SendIfStateChanged(r->Key(), -1);
            }
            for (unsigned j = 0; j < list2.size(); ++j) {
                ResourceTemplate* r = Resource_LoadAndPublish(&list2[j], &log);
                t->ValidateParamAndRespond(r->Key(), -1);
            }
            AllocationFailure failure;
            if (primary != g_nullId) {
                OrderFormWeapon* order = new (failure) OrderFormWeapon(
                    &primary, 1, 0, 0, 0, t, OrderFormWeapon_AddCallback);
                order->SetLink(t, 0);
                order->Post();
            }
            if (secondary != g_nullId) {
                OrderFormWeapon* order = new (failure) OrderFormWeapon(
                    &secondary, 1, 0, 0, 0, t, OrderFormWeapon_AddCallback);
                order->SetLink(t, 1);
                order->Post();
            }
        }
    }
}
}
