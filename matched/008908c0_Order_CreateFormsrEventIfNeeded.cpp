// STATUS: MATCH
// DOES: [Weapons] Adds ammunition to a weapon, plays the pick-up effect and tells the player how much he got.
// NAME: sr::Weapon::AddAmmo
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340
struct Field { int value; int Decode(); };
struct Item {
    char pad[0x340];
    Field name;
    char pad344[0x488 - 0x344];
    Pair team;
};
struct Budget { int ConsumeAvailable(int); };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Order;
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Send(int a, Order* b, Order* c, int d, int e, int f, int g, int h, int i);
  char pad_4[0xfc];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, int m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);       // 0x71e280
  static void operator delete(void* p);
};

struct WString {
    wchar_t* str;
    WString() : str(0) {}
    ~WString() throw();
};
void __cdecl FormatWideStringAlloc(WString*, int, ...);
struct Display {
    char pad[0x370];
    Field single, plural;
    void Notify(int, WString*, int, double);
};
struct DisplayRef { Display* Lookup(); };
#define FOUR(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct Player {
    FOUR(v0) FOUR(v1) FOUR(v2) FOUR(v3) FOUR(v4) FOUR(v5) FOUR(v6) FOUR(v7)
    virtual bool IsActive();
    char pad04[0x690 - 4];
    DisplayRef display;
};
struct PlayerRef { Player* Get(); };
struct Owner {
    char pad[0xf90];
    PlayerRef player;
    Kind GetKind();
};
struct OwnerRef { Owner* Get(); };
struct Order {
    char pad[0x1c];
    unsigned item;
    char pad20[0x448 - 0x20];
    unsigned budget;
    OwnerRef owner;
    __forceinline void NotifyAmount(int n, Item* obj) {
        Owner* source = owner.Get();
        if (!source) return;
        Player* p = source->player.Get();
        if (!p || !p->IsActive()) return;
        Display* d = p->display.Lookup();
        if (!d) return;
        WString msg;
        if (n == 1)
            FormatWideStringAlloc(&msg, d->single.Decode(), n, obj->name.Decode());
        else
            FormatWideStringAlloc(&msg, d->plural.Decode(), n, obj->name.Decode());
        d->Notify(0, &msg, 0, -1.0);
    }
    bool CreateFormsrEventIfNeeded(int, bool);
};

// FUNCTION: 008908c0
bool Order::CreateFormsrEventIfNeeded(int amount, bool notify)
{
    Item* obj = (Item*)Resolve(item);
    if (notify && !(obj->team == g_NoTeam)) {
        Owner* source = owner.Get();
        if (source) {
            OrderFormsrEvent* ev = new OrderFormsrEvent(obj->team, source->GetKind(), 3,
                                                        0, 0, 0, 0, Order_Callback);
            ev->Send(0, this, this, 0, 0, 0, 0, 1, 0);
            ev->Post();
        }
    }
    Budget* b = (Budget*)Resolve(budget);
    if (b) {
        int n = b->ConsumeAvailable(amount);
        if (n) {
            if (notify) NotifyAmount(n, obj);
            return true;
        }
    }
    return false;
}
