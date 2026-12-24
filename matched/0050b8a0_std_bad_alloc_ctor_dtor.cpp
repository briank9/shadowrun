// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Registers the class Adept::AICoreObject and creates one reusable message of each kind.
// NAME: Adept::AICoreObject::RegisterClass
#include <new>
#include <utility>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_tlsHeap;
extern void* g_strHeap;
extern void* g_messageHeap;

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};
extern int g_parent;
extern char g_00f203dc[];
extern char g_010f20b0[];

struct ComponentClassData {
    virtual void v0();
    int pad_4[15];
    ComponentClassData(const WString& name, int parent, int a, int b, int c, void* d, int e, int f, void* fn);
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
extern ComponentClassData* g_classData;

namespace Adept {
struct AIInterface;
struct Handle {
    int value;
    Handle() {}
    Handle(int id) { Set(id); }
    void Set(int id) throw();  // 0x4e8df0
};
extern const float g_zero;  // 0xf1b18c
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float v) : x(v), y(v), z(v) {}
    static __forceinline const Vec3& Zero() {
        static const Vec3 zero(g_zero);
        return zero;
    }
};
struct TookDamageMessageData {
    float a, b;
    TookDamageMessageData() : a(0), b(0) {}
};
struct DangerZoneMessageData {
    float a;
    Vec3 pos;
    float radius;
    int value;
    bool active;
    Handle handle;
    __forceinline DangerZoneMessageData(float initial = 0.0f, const Vec3& v = Vec3::Zero(),
                                          float r = 0.0f, int val = 0, bool enabled = false,
                                          const Handle& h = Handle(0xfc)) {
        handle.Set(0xff);
        a = initial;
        pos.x = v.x;
        pos.y = v.y;
        pos.z = v.z;
        radius = r;
        value = val;
        active = enabled;
        handle = h;
    }
};
struct AnimMessageData {
    int id;
    bool flag;
    int start, end;
    AnimMessageData() : id(0), flag(false), start(-1), end(-1) {}
};
struct ReceiverMessage {
    int a, b, c;
    ReceiverMessage() : a(0), b(0), c(0) {}
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_messageHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    virtual ReceiverMessage* Clone() const;
};

template<class T> struct ReceiverDataMessageOf : ReceiverMessage {
    T data;
    __forceinline ReceiverDataMessageOf(const T& d = T()) : data(d) {}
    virtual ReceiverMessage* Clone() const;
};
extern ReceiverMessage *g_ulong, *g_ai, *g_int, *g_ushort, *g_pair, *g_receiver;
extern ReceiverMessage *g_damage, *g_dangerZone, *g_anim;

// FUNCTION: 0050b8a0
void Init_AICoreObject_ClassData()
{
    g_classData = new ComponentClassData(WString(L"Adept::AICoreObject"), g_parent,
        8, 0x7c, 0, g_00f203dc, 0, 0x1d, g_010f20b0);
    g_ulong = new ReceiverDataMessageOf<unsigned long>;
    g_ai = new ReceiverDataMessageOf<AIInterface*>;
    g_int = new ReceiverDataMessageOf<int>;
    g_ushort = new ReceiverDataMessageOf<unsigned short>;
    g_pair = new ReceiverDataMessageOf<std::pair<unsigned short, int> >;
    g_receiver = new ReceiverMessage;
    g_damage = new ReceiverDataMessageOf<TookDamageMessageData>;
    g_dangerZone = new ReceiverDataMessageOf<DangerZoneMessageData>;
    g_anim = new ReceiverDataMessageOf<AnimMessageData>;
}
}
