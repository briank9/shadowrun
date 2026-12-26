// STATUS: MATCH
// DOES: [Weapons] Gives a weapon a new carrier or none: sets timers, spread, colour and state back.
// NAME: sr::Weapon::SetCarrier
extern "C" void __stdcall Ordinal_5021(int a, int b, unsigned v);

template <class T> inline unsigned Bits(T v) { return *(unsigned*)&v; }

template <class T>
struct Obf {
  unsigned value;   // +0
  bool locked;      // +4
  int pad8;         // +8
  int a;            // +0xc
  int b;            // +0x10
  unsigned cur;     // +0x14
  void Sync(unsigned key);
  void Set(T v) {
    if (locked) Ordinal_5021(a, b, Bits(v));
    else { unsigned x = value; unsigned k = Bits(v); cur = (~x & k) | (x & ~k); }
  }
};

struct Color {
    float r, g, b, a;
    Color(float f) : r(f), g(f), b(f), a(f) {}
};
struct Level;
struct Object {
    int field;
    unsigned id;
    void Detach(Level*, int);
};
struct Handle {
    unsigned id;
    Object* Get();
};
struct ParentHandle {
    unsigned id;
    Object* Get();
};
struct Context {
    int field;
    unsigned id;
    char pad8[0x1c - 8];
    ParentHandle parent;
    char pad20[0x60 - 0x20];
    Handle handle;
    void Remove(Object*, Level*);
    int Query();
};
struct Link {
    template<class T> __forceinline void Set(T* p) {
        if (p) id = p->id;
        else id = 0;
    }
    unsigned id;
    Object* Resolve();
};
struct Manager {
    virtual void v0();
    virtual void v1();
    virtual void Update(Object*, Object*);
};
extern Manager* g_manager;

struct Level {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void SetMode(int, int);
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(w0) SLOT16(w1)
#undef SLOT16
#undef SLOT4
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void w4();
    virtual void SetColor(const Color&);
    char pad4[0x60 - 4];
    Handle handle;
    char pad64[8];
    Link contextId;
    char pad70[0x35c - 0x70];
    float timer;
    char pad360[0x410 - 0x360];
    int state;
    char pad414[0x422 - 0x414];
    bool resetting, flag423, flag424;
    char pad425[0x44c - 0x425];
    Link previous;
    unsigned previousId;
    char pad454[0x48c - 0x454];
    Obf<float> percent;
    int field4A4;
    int field4A8;
    char pad4AC[0x524 - 0x4ac];
    float x, y;

    void Clear();
    void Restore();
    void Switch(int);
    void UpdateTimer(bool);
    void Notify();
    __forceinline void ResetTimers() {
        UpdateTimer(true);
        flag423 = false;
        flag424 = false;
        field4A8 = 0;
        timer = 0.0f;
        x = 0.0f;
        y = 0.0f;
    }
    void ResetState(Context*);
};

// FUNCTION: 008977f0
void Level::ResetState(Context* context)
{
    Object* item = 0;
    resetting = true;
    if (context) {
        percent.Set(100.0f);
        context->Remove(context->parent.Get(), this);
        Object* source = context->handle.Get();
        Object* target = handle.Get();
        g_manager->Update(target, source);
        state = context->Query();
        ResetTimers();
    } else {
        Clear();
        state = -1;
        Restore();
        Switch(0);
        ResetTimers();
        SetMode(2, 0);
        Object* old = previous.Resolve();
        if (old)
            old->Detach(this, 0);
        static const Color white(1.0f);
        SetColor(white);
        item = previous.Resolve();
    }
    if (item)
        previousId = item->id;
    else
        previousId = 0;
    previous.Set(context);
    contextId.Set(context);
    Notify();
}
