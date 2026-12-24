// STATUS: MATCH
// DOES: [Weapons] Handles an animation event of the weapon that others see: starts or stops an effect at the weapon, or triggers a sound.
// NAME: sr::Weapon::OnAnimEventThirdPerson
extern const float g_two;
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct Matrix {
    float m[9];
    Vec3 position;
    __forceinline Matrix(const Quat& q, const Vec3& center) {
        float two = g_two;
        const float xy = q.x * q.y;
        const float yz = q.z * q.y;
        const float zx = q.z * q.x;
        const float wx = q.w * q.x;
        const float wy = q.w * q.y;
        const float wz = q.w * q.z;
        const float ww = q.w * q.w;
        const float xx = q.x * q.x;
        const float yy = q.y * q.y;
        const float zz = q.z * q.z;
        m[0] = xx + ww - yy - zz;
        m[3] = (xy - wz) * two;
        m[6] = (wy + zx) * two;
        m[1] = (wz + xy) * two;
        m[4] = ww - xx + yy - zz;
        m[7] = (yz - wx) * two;
        m[2] = (zx - wy) * two;
        m[5] = (wx + yz) * two;
        m[8] = ww - xx - yy + zz;
        float x = center.x, y = center.y, z = center.z;
        position.x = x;
        position.y = y;
        position.z = z;
    }
};
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Pair {
  int a, b;
  bool operator!=(const Pair&) const;              // 0x4afad0
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Slot;
struct Link;
struct Order;
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Send(int a, Order* b, Order* c, Link* d, Slot* e, int f, int g, int h, int i);
  char pad_4[0x80];
  int color;
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Matrix* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);       // 0x71e280
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};


struct Active {
    bool IsOpen();                            // 0x6a8eb0
    void Close();                             // 0x6a4cf0
};
struct ActiveRef {
    unsigned handle;
    Active* Get();                            // 0x888e50
};
struct Link {
    char pad_0[0x50];
    union {
        Pair team;
        struct { int kind; bool set; } action;
    };
    ActiveRef ref;
    bool active, changed;
};
struct Owner;
struct OwnerRef {
    unsigned handle;
    Owner* Get();                             // 0x71ea70
};
struct WString {
    wchar_t* value;
    WString(const wchar_t*);                  // 0x467320
    ~WString() throw();                       // 0x40114f
};
struct Orders {
    void Forward(int kind, Owner* who, int a, int b, int c, int d,
                 int e, int f, int g, WString* name, int h); // 0x8ab490
};
Orders* GetOrders();                          // 0x8a3160
struct Event {
    Quat rotation;
    Vec3 position;
    int pad_1c;
    int type;
    int pad_24;
    int kind;
    int index;
    Pair team;
};
struct Order {
    char pad_0[0x80];
    int color;
    char pad_84[0x3e4 - 0x84];
    Slot** slots;
    int slotCount;
    Link** links;
    int linkCount;
    char pad_3f4[0x44c - 0x3f4];
    OwnerRef owner;
    Kind GetKind();                           // 0x611c90
    void Obj_ProcessFloatSetEventB(const Event* event);
};

// FUNCTION: 0088eb60
void Order::Obj_ProcessFloatSetEventB(const Event* event)
{
    // The original range checks reject an index only when both conditions hold.
    int type = event->type;
    if (type == 4 || type == 5) {
        Pair team = event->team;
        if (team == g_NoTeam)
            return;
        Slot* slot = 0;
        Link* link = 0;
        if (type == 4) {
            int i = event->index;
            if (i < 0 && i >= slotCount)
                return;
            slot = slots[i];
        } else {
            int start = slotCount;
            int i = event->index - start;
            if (i < 0 && i >= linkCount)
                return;
            link = links[i];
        }
        __declspec(align(16)) Matrix matrix(event->rotation, event->position);
        OrderFormsrEvent* ev = new OrderFormsrEvent(team, GetKind(), 3, 0, &matrix, 0, 0, Order_Callback);
        ev->Send(0, this, this, link, slot, 0, 0, 1, 0);
        ev->color = color;
        ev->Post();
    } else if (type == 1) {
        int start = slotCount;
        int i = event->index - start;
        if (i < 0 && i >= linkCount)
            return;
        Link* link = links[i];
        Active* a = link->ref.Get();
        link->changed = true;
        if (!a && link->team != g_NoTeam) {
            OrderFormsrEvent* ev = new OrderFormsrEvent(link->team, GetKind(), 3, 0, 0, 0, 0, Order_Callback);
            ev->Send(0, this, this, link, 0, 0, 0, 1, 0);
            ev->color = color;
            ev->Post();
        }
    } else if (type == 2) {
        int i = event->index - slotCount;
        if (i < 0 && i >= linkCount)
            return;
        Link* link = links[i];
        Active* a = link->ref.Get();
        link->changed = true;
        if (a && a->IsOpen()) {
            a->Close();
            link->active = false;
        }
    } else if (type == 3) {
        int start = slotCount;
        int i = event->index - start;
        if (i < 0 && i >= linkCount)
            return;
        Link* link = links[i];
        Owner* who = owner.Get();
        int kind = event->kind;
        if (who && (!link->action.set || kind != link->action.kind)) {
            link->action.kind = kind;
            WString name(L"");
            GetOrders()->Forward(kind, who, 0, -1, 0, -1, 0, 0, 0, &name, 0);
        }
        link->action.set = true;
    }
}
