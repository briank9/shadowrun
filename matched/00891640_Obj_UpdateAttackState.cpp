// STATUS: MATCH
// FILLER: volatile read of the local obj makes cl reload it from its stack slot
// FILLER: volatile handle entry in Resolve: the entry is written to the stack and read back
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Combat] Decides each frame whether a carried weapon may fire: checks its owner, trigger, timers and ammunition, spends the ammunition and starts the firing state, or tells the player that it is empty.
struct Pair {
  int a, b;
  bool operator!=(const Pair& o) const;
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340
struct Item {
    char pad[0x36c];
    unsigned flags;
    char pad370[0x380 - 0x370];
    float duration;
    int limit;
    char pad388[0x3a0 - 0x388];
    unsigned cost;
    char pad3a4[0x470 - 0x3a4];
    Pair team;
    char pad478[0x500 - 0x478];
    float delay;
};
struct ItemRef { unsigned h; Item* Get(); };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
    HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;  // FILLER: volatile entry, see the header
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

struct Budget {
    unsigned SelectMaskedMin(unsigned amount, int mode);
    void ClampAndConsume(unsigned amount, int mode);
    int Value();
};
struct BudgetRef { int handle; Budget* Get(); };
struct Actor {
    char pad0[0x830];
    bool flag830, flag831, flag832;
    bool UpdateIfLowState();
    bool IsEligibleAction();
    bool CanActivateFeature();
    Kind GetKind();
};
struct ActorRef { int handle; Actor* Get(); };
struct Link { int handle; void* Lookup(); };
struct Clock { char pad[0x40]; double dt; };
extern Clock* g_clock;
struct Order {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36();
  virtual void SetState(int s, int b);             // +0xdc
  char pad_4[0x18];
  ItemRef item;                                 // +0x1c
  char pad_20[0x78 - 0x20];
  int state;                                       // +0x78
  char pad7c[0x424 - 0x7c];
  bool active, pending;
  char mode;
  char pad427[6];
  bool flag42d, flag42e;
  char pad42f[5];
  int count;
  float remaining, carry;
  BudgetRef budget;
  char pad444[8];
  ActorRef actor;
  char pad450[0x4a8 - 0x450];
  unsigned amount;
  char pad4ac[0x514 - 0x4ac];
  Link link;
  char pad518[8];
  float duration, delay, timer;
  bool ShouldTriggerTimed();
  void DecayCooldown(float dt);
  bool ComputeRelativePos(Actor* actor);
  void UpdateFlagFromTimer(bool);
  bool Obj_UpdateAttackState();
};

// FUNCTION: 00891640
bool Order::Obj_UpdateAttackState()
{
    float dt = (float)g_clock->dt;
    ItemRef* ref = &item;
    unsigned* ph = &ref->h;
    Item* obj = (Item*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (ShouldTriggerTimed()) return false;
    Actor* p = actor.Get();
    if (!p) {
        UpdateFlagFromTimer(true);
        return false;
    }
    active = true;
    DecayCooldown(dt);
    if (p->UpdateIfLowState()) {
        if (pending) {
            p->flag830 = false;
            p->flag831 = false;
        }
        return false;
    }
    Budget* b;
    unsigned used;
    int s = state;
    if (s != 2 || remaining != 0.0f) goto stop;
    if ((obj->flags & 1) && !pending && !p->flag832) goto stop;
    if ((obj->flags & 2) && !pending && !p->flag832) {
        count = 0;
        goto stop;
    }
    if (!p->IsEligibleAction()) goto stop;
    p->flag832 = false;
    if (timer != 0.0f || delay != 0.0f) goto stop;
    if (!flag42e && obj->delay != 0.0f) {
        delay = obj->delay;
        goto stop;
    }
    if (p->CanActivateFeature() && ComputeRelativePos(p)) goto stop;
    amount = 0;
    OrderFormsrEvent* ev = 0;
    if (obj->cost) {
        // FILLER: the volatile read makes cl reload obj from its stack slot
        if ((b = budget.Get()) != 0 && (used = b->SelectMaskedMin((*(Item* volatile*)&obj)->cost, 0)) != 0) {
            amount += used / obj->cost;
            b->ClampAndConsume(used, 0);
        } else {
            if (b->Value() > 0) goto stop;
            Item* itemDef = ref->Get();
            Pair& team = itemDef->team;
            if (!(team != g_NoTeam)) goto stop;
            ev = new OrderFormsrEvent(team, p->GetKind(), 3, 0, 0, 0, 0, Order_Callback);
            ev->Send(0, this, this, 0, 0, 0, 0, 1, 0);
        }
    } else {
        amount = 1;
    }
    if (ev) {
        ev->Post();
        goto stop;
    }
    if ((obj->flags & 1) && mode == 1) pending = false;
    ++count;
    if ((obj->flags & 2) && mode == 1 && count >= obj->limit) pending = false;
    SetState(5, 0);
    if (link.Lookup()) {
        duration = obj->duration;
        flag42d = false;
    }
    return true;
stop:
    UpdateFlagFromTimer(false);
    return false;
}
