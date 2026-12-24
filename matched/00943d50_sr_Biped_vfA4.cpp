// STATUS: MATCH
// DOES: [Weapons] Gives a character a weapon: finds a place, removes what was there and takes it into the hand when needed.
// NAME: sr::Biped::AttachWeapon
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

extern LogSlot* s_p;

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveSlot(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  HandleEntry e;
  *(void* volatile*)&e.obj = o;
  unsigned hh = h;
  *(volatile unsigned*)&e.tag = t;
  unsigned __int64 a = *(volatile unsigned*)&e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)
struct Node {
    Node *left, *parent, *right;
    unsigned key;
    unsigned handle;
    char color;
    bool nil;
};
struct Iterator {
    Node* node;
    void Next();
    __forceinline void Advance() {
        if (node->nil) return;
        if (!node->right->nil) {
            Node* p = node->right;
            while (!p->left->nil) p = p->left;
            node = p;
        } else {
            Node* p;
            while (!(p = node->parent)->nil && node == p->right)
                node = p;
            node = p;
        }
    }
};
struct Range {
    void* owner;
    Iterator it;
    Node* end;
};
struct Table {
    void InitFirst(Range* r);
    __declspec(noalias) void InitSecond(Range* r);
    int data;
};
struct World { char pad[0x10d]; bool active; };
extern World* g_world;
struct Effect {
    V16(a) V16(b) V4(c) V4(d) V1(e) V1(f)
    virtual void SetActive(int);
    char pad4[0x28-4];
    int kind;
    bool active;
};
struct Status {
    V64(a) V4(b) V4(c) V4(d)
    virtual void Update();
};
namespace sr {
struct Biped;
struct Weapon {
    V16(a) V4(b) V1(c)
    virtual void Release();
    V16(d) V16(e) V1(f)
    virtual void SetState(int, int);
    unsigned handle;
    char pad8[0x428-8];
    bool special;
    int GetSlot();
    void SetActiveFlag(int);
    const wchar_t* GetName();
    void ResetState(Biped* owner);
    void SetModeAndApply(int, int);
};
struct Biped {
    V64(a) V64(b) V16(c) V4(d) V4(e) V4(f) V1(g)
    virtual void SetSlot(unsigned char slot, int flag);
    V1(h)
    virtual void OnSpecial(Weapon* weapon);
    char pad4[0x838-4];
    unsigned slots[7];
    char pad854[0x8b0-0x854];
    Table first;
    char pad8b4[0x8ec-0x8b4];
    Table second;
    char pad8f0[0xf90-0x8f0];
    unsigned status;
    unsigned char FindSlot(bool);
    bool IsActive();
    void vfA4(Weapon* weapon, unsigned char slot);
};
void Log_BipedWeaponSlotMismatch(const char*, Biped*, Weapon*, unsigned char);

// FUNCTION: 00943d50
void Biped::vfA4(Weapon* weapon, unsigned char originalSlot)
{
    unsigned char slot = originalSlot;
    Log_BipedWeaponSlotMismatch("Biped::PickupWeaponInternal; pickup weapon", this, weapon, slot);
    if (slot == 7) {
        if (weapon->GetSlot() == 1)
            slot = 2;
        else
            slot = FindSlot(!weapon->special);
        Log_BipedWeaponSlotMismatch("Biped::PickupWeaponInternal; replaced kInvalidWeapon slot", this, weapon, 7);
    }
    weapon->SetActiveFlag(0);
    weapon->SetState(2, 0);
    Weapon* old = (Weapon*)ResolveSlot(&g_HandleTable[slots[slot] & 0xffff], slots[slot]);
    if (old) {
        LogSlot* p = s_p;
        if (!p) {
            CritSect_EnterAddRef();
            p = s_p;
            if (!p) {
                static LogSlot s_slot(0, "peterbu");
                p = &s_slot;
                s_p = p;
            }
            CritSection_ReleaseRef();
        }
        if (p->Enabled())
            Log_PrintFormatted(p, "Biped::PickupWeaponInternal; slot %d already used by %S [0x%08x]", slot, old->GetName(), old);
        if (g_world->active)
            old->Release();
    }
    slots[slot] = weapon->handle;
    weapon->ResetState(this);
    weapon->SetModeAndApply(3, 1);
    Status* state = (Status*)ResolveMid(&g_HandleTable[status & 0xffff], status);
    if (state) state->Update();
    SetSlot(slot, 0);
    if (weapon->special && IsActive()) {
        Range a;
        first.InitFirst(&a);
        while (a.it.node != a.end) {
            unsigned* ph = &a.it.node->handle;
            Effect* e = (Effect*)ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
            a.it.Next();
            if (e->active) e->SetActive(0);
        }
        Range b;
        second.InitSecond(&b);
        while (b.it.node != b.end) {
            unsigned* ph = &b.it.node->handle;
            Effect* e = (Effect*)ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
            b.it.Advance();
            if (e->kind < 5) {
                OnSpecial(weapon);
                break;
            }
        }
    }
}
}
