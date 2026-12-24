// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Lets the announcer say a line: plays the sounds and shows the message and the marker.
// NAME: sr::Dialogue::SpeakAnnouncerLine
#define _SECURE_SCL 0
#include <vector>
#include <new>

extern void* g_heap;                                // 0x11e86d8
extern void* g_eventHeap;                           // 0x1942e4c
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct __declspec(align(8)) Pair {
    int a, b;
    bool operator==(const Pair& other) const { return a == other.a && b == other.b; }
};
extern Pair g_noTeam;                               // 0x1277b08
void __cdecl Order_Callback();                      // 0x7fc340
struct OrderFormsrEvent {
    virtual void v0(); virtual void v1();
    virtual void Post();
    char pad4[0x100 - 4];
    OrderFormsrEvent(const Pair&, const int&, int, int, void*, int, int, void (__cdecl*)());
    static void* operator new(unsigned n) {
        void* p = Mem_AllocWithTlsHeap(n, g_eventHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct WString {
    wchar_t* p;
    WString() : p(0) {}
    WString& operator=(const wchar_t* s);            // 0x467860
    long* Rc() const { return (long*)((char*)p - 4); }
    ~WString() {
        if (p && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
};
template<> inline void std::allocator<WString>::deallocate(WString* p, size_t) {
    Mem_FreeOrRelease(p, g_heap);
}
typedef std::vector<WString> WVec;
struct Sound {
    void Play(const WVec&);                          // 0x4e35c0
};
extern Sound* g_sound;                              // 0x1279030

struct __declspec(align(16)) Color {
    float r, g, b, a;
    Color& operator=(const Color& c) {
        r = c.r; g = c.g; b = c.b; a = c.a;
        return *this;
    }
};
struct Text { const wchar_t* Get(); int d; };       // 0x4ea990
struct Item {
    Pair team[3];
    Text text[3], sound[3];
    int pad30[2];
    float duration;
    Color colors[3][2];
};
struct Source {
    Pair GetTeam(int key, int mode);                // 0x8aea30
    bool HasSound(int key, int mode);               // 0x8ae9c0
    bool HasText(int key, int mode);                // 0x8ae950
    Item* Find(int key);                            // 0x8ae940
};
struct Slot { Source* src; char pad4[0x14]; };
struct Scene {
    void Notify(int, int, const WString&, const Color&, const Color&, double, int, double);
};
extern Scene* g_scene;                              // 0x1959e38

namespace sr {
struct Dialogue {
    char pad[0x3c];
    Slot* slots;
    Slot& GetSlot(int i) { return slots[i]; }
    void SplitAndDispatch(int idx, int key, int mode, WVec* out);
    void ExpandSound(WVec*, int, int, int, int, int, int);
    void ExpandText(const WString&, WString&, int, int, int, int, int, int, int, int, int);
    void Dispatch(int idx, int key, int mode, int a, int b, int c, int d, int e, int f, int g, int h);
};

// FUNCTION: 008a9f70
void Dialogue::Dispatch(int idx, int key, int mode, int a, int b, int c, int d, int e, int f, int g, int h)
{
    int kind = 3;
    if (!(GetSlot(idx).src->GetTeam(key, mode) == g_noTeam)) {
        OrderFormsrEvent* event = new OrderFormsrEvent(GetSlot(idx).src->GetTeam(key, mode),
                                                       kind, 3, 0, 0, 0, 0, Order_Callback);
        event->Post();
    }
    if (GetSlot(idx).src->HasSound(key, mode)) {
        WVec tokens;
        SplitAndDispatch(idx, key, mode, &tokens);
        ExpandSound(&tokens, 0, a, b, c, e, f);
        g_sound->Play(tokens);
    }
    if (GetSlot(idx).src->HasText(key, mode)) {
        Scene* scene = g_scene;
        Item* item = GetSlot(idx).src->Find(key);
        WString raw, expanded;
        Color first, second;
        switch (mode) {
        case 1:
            first = item->colors[1][0];
            second = item->colors[1][1];
            raw = item->text[1].Get();
            break;
        case 2:
            first = item->colors[0][0];
            second = item->colors[0][1];
            raw = item->text[0].Get();
            break;
        default:
            first = item->colors[2][0];
            second = item->colors[2][1];
            raw = item->text[2].Get();
            break;
        }
        ExpandText(raw, expanded, 0, a, b, c, d, e, f, g, h);
        scene->Notify(0, 0, expanded, first, second, item->duration, 0, -1.0);
    }
}
}
