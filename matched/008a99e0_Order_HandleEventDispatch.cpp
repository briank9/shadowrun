// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Lets a character say a line: plays the sounds and shows the message and the marker to those who may know it.
// NAME: sr::Dialogue::SpeakLine
#define _SECURE_SCL 0
#include <vector>
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct WString {
    wchar_t* p;
    WString() : p(0) {}
    WString& operator=(const wchar_t*);
    bool IsEmpty();
    ~WString() {
        if (p && InterlockedDecrement((long*)p - 1) == 0)
            Mem_FreeOrRelease((long*)p - 1, g_heap);
    }
};
template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n);
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
typedef std::vector<WString, GameAlloc<WString> > WVec;
struct SoundManager { void Play(const WVec&); };
extern SoundManager* g_sound;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct Location { Vec3 Get(); };
struct Pair {
    int a, b;
    bool operator!=(const Pair& other) const { return a != other.a || b != other.b; }
};
extern Pair g_none;
struct Kind { int value; Kind(int v) : value(v) {} Kind(const Kind&); };
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_orderType;
struct Order {
    char pad[8];
    Type* type;
    Kind GetKind();
};
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual bool IsActive();
};
void Order_Callback();
void Order_Complete();
struct OrderFormsrEvent {
    virtual void v0(); virtual void v1(); virtual void Post(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void Send(Order*, Order*, int, int);
    char pad[0x18 - 4];
    Target* target;
    void (*callback)();
    char pad20[0x100 - 0x20];
    OrderFormsrEvent(const Pair&, const Kind&, int, int, int, int, int, void (*)());
    static void* operator new(unsigned);
    static void operator delete(void*);
};
struct Text { int value; const wchar_t* Get(); };
struct Item {
    Pair eventIds[3];
    Text messages[3], sounds[3], caption;
    int indicator;
    float duration;
    Vec4 colors[3][2];
};
struct Source {
    Pair GetEvent(int, int);
    bool HasSound(int, int);
    bool HasMessage(int, int);
    Item* Find(int);
};
struct Slot { Source* src; char pad[0x14]; };
struct Dispatcher {
    bool Blocked(Target*);
    void Notify(Target*, int, const WString&, const Vec4&, const Vec4&, double, int, double);
    void Queue(Target*, int, const WString&, const Vec3&, const Vec4&);
};
extern Dispatcher* g_dispatcher;
struct Orders {
    char pad[0x3c];
    Slot* slots;
    Slot& GetSlot(int index) { return slots[index]; }
    void Split(int, int, int, WVec*);
    void Expand(WVec*, Target*, int, int, int, int, int);
    void Format(WString*, WString*, Target*, int, int, int, int, int, int, int, int);
    Location* Resolve(WString*, Target*, int, int, int);
    void HandleEventDispatch(int, int, Target*, int, Order*, int, int, int, int, int, int, int, int);
};

// FUNCTION: 008a99e0
void Orders::HandleEventDispatch(int slot, int key, Target* target, int mode, Order* order,
                                  int a, int b, int c, int d, int e, int f, int g, int h) {
    Dispatcher* dispatcher = g_dispatcher;
    Kind kind(3);
    if (GetSlot(slot).src->GetEvent(key, mode) != g_none &&
        !dispatcher->Blocked(target) && !target->IsActive()) {
        if (order->type->IsAncestorOf(g_orderType))
            kind = order->GetKind();
        OrderFormsrEvent* event = new OrderFormsrEvent(GetSlot(slot).src->GetEvent(key, mode),
                                                       kind, 3, 0, 0, 0, 0, Order_Callback);
        event->Send(order, order, 1, 0);
        event->target = target;
        event->callback = Order_Complete;
        event->Post();
    }

    if (GetSlot(slot).src->HasSound(key, mode) && !dispatcher->Blocked(target)) {
        WVec sounds;
        Split(slot, key, mode, &sounds);
        Expand(&sounds, target, a, b, c, e, f);
        if (g_sound) g_sound->Play(sounds);
    }

    if (GetSlot(slot).src->HasMessage(key, mode)) {
        Item* item = GetSlot(slot).src->Find(key);
        WString message;
        WString formatted;
        Vec4 first, second;
        switch (mode) {
        case 1:
            first = item->colors[1][0];
            second = item->colors[1][1];
            message = item->messages[1].Get();
            break;
        case 2:
            first = item->colors[0][0];
            second = item->colors[0][1];
            message = item->messages[0].Get();
            break;
        default:
            first = item->colors[2][0];
            second = item->colors[2][1];
            message = item->messages[2].Get();
            break;
        }
        Format(&message, &formatted, target, a, b, c, d, e, f, g, h);
        dispatcher->Notify(target, 0, formatted, first, second, item->duration, 0, -1.0);
        if (item->indicator) {
            Location* location = Resolve(&message, target, c, e, f);
            if (location) {
                WString caption;
                WString label;
                Vec3 pos;
                pos = location->Get();
                caption = item->caption.Get();
                if (!caption.IsEmpty())
                    Format(&caption, &label, target, a, b, c, d, e, f, g, h);
                dispatcher->Queue(target, item->indicator, label, pos, first);
            }
        }
    }
}
