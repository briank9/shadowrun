// STATUS: 96.7% 2nd type test = inlined SetIf (sister 008cf5c0 IsState shape); only the GetId bool arg (int param gives movzx, bool param rotates vcall regs) and this/ev vptr load order differ
struct Pair {
    int a, b;
    bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_none;
struct Game { char pad[0x10d]; bool flag; };
extern Game* g_game;

struct Mat34 { float m[12]; };
struct Entity {
    char pad[0x90];
    Mat34 transform;
    const Mat34& Transform() const { return transform; }
};
struct Ref { Entity* Get(); };
void __cdecl Order_Callback();

struct OrderFormsrEvent {
    virtual void v0();
    virtual void v1();
    virtual void Post();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void SetId(int id);
    char pad4[0xfc];
    OrderFormsrEvent(const Pair& type, const int& kind, int n, int a,
                     const Mat34& transform, const void* data, int c, void (__cdecl* callback)());
    static void* operator new(unsigned size);
    static void operator delete(void* p);
};

struct Model {
    char pad[0x338];
    Pair event;
    char pad340[0x3e0 - 0x340];
    float value3e0, value3e4, value3e8;
    int field3ec;
    char pad3f0[0x10];
    bool flag400, flag401, flag402;
};
struct ModelRef { Model* Lookup(); };

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual int GetId(Obj* a, Obj* b, int c, int d, int e, int f, int g, int h);
    unsigned short flags;
    char pad6[0x1c - 6];
    ModelRef model;
    char pad1d[0x60 - 0x1d];
    Ref ref;
    char pad61[0x342 - 0x61];
    bool flag342;
    char pad343[0x384 - 0x343];
    bool enabled;
    char pad385[0x3c0 - 0x385];
    char data[0x3ea - 0x3c0];
    bool active, flag3eb;
    int pad3ec;
    float value3f0;
    int pad3f4;
    float value3f8;
    char pad3fc[0x41c - 0x3fc];
    float timer;
    char pad420[0x447 - 0x420];
    bool flag447;
    unsigned short GetFlags() const { return flags; }
    __forceinline unsigned char GetTypeCode() const {
        unsigned f = GetFlags();
        if (!(f & 0x8000)) {
            unsigned t = (f >> 13) & 3;
            if (t == 1)
                return (unsigned char)t;
        }
        return 0;
    }
    int State() const { return (flags >> 13) & 3; }
    bool IsState(int x) const { int s = State(); return s == x && s != 0; }
    int Top() const { return flags & 0x8000; }
    void SetIf(float v) {
        if (g_game->flag != 0 || Top() || !IsState(1)) {
            flag3eb = true;
            value3f0 = v;
        }
    }
    void SetValue(float v);
    void UpdateStatus();
    bool Class_TryStartOrderForm(bool force);
};

// FUNCTION: 008d0e70
bool Obj::Class_TryStartOrderForm(bool force)
{
    bool gameFlag = g_game->flag;
    if (!gameFlag && !force && GetTypeCode())
        return false;
    if (active)
        return false;
    Model* m = model.Lookup();
    if (!m)
        return false;
    value3f8 = m->value3e0;
    if (!(m->event == g_none) && enabled) {
        const Mat34& transform = ref.Get()->Transform();
        OrderFormsrEvent* ev = new OrderFormsrEvent(
            m->event, 0x3b, 3, 0, transform, data, 0, Order_Callback);
        ev->SetId(GetId(this, this, 0, 0, 0, 0, (m->flag402 && m->flag400) ? false : true, 0));
        ev->Post();
    }
    SetIf(m->value3e8);
    active = true;
    timer = 0.0f;
    if (m->flag401) {
        flag447 = true;
        UpdateStatus();
    } else if (m->value3e4 > 0.0f) {
        flag342 = false;
        if (!m->field3ec)
            SetValue(m->value3e4);
        flag447 = true;
        UpdateStatus();
        return true;
    } else {
        flag342 = true;
    }
    return false;
}
