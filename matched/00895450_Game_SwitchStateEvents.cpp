// STATUS: MATCH
// DOES: [Game] Switches an object to a new state: posts the state's sound event, releases the old effect and picks and loads a new one from the state's effect table.
// NAME: Obj_SetEffectState
struct ResourceId {
    union {
        unsigned __int64 value;
        struct { unsigned lo, hi; };
    };
    ResourceId() {}
    ResourceId(const ResourceId& o) { hi = o.hi; lo = o.lo; }
    ResourceId& operator=(const ResourceId& o) { value = o.value; return *this; }
    bool operator!=(const ResourceId& o) const { return value != o.value; }
};
extern ResourceId g_nullId;                        // 0x1277b08

struct Game;
struct Kind { int value; Kind(); Kind(const Kind&); };
void __cdecl Entity_CloneFromTemplate();           // 0x7fc340
struct OrderFormsrEvent {
    virtual void v0();
    virtual void v1();
    virtual void Post();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void SetTarget(int, Game*, Game*, int, int, int, int, int, int);
    char pad4[0xfc];
    static void* operator new(unsigned);           // 0x71e280
    static void operator delete(void*);
    OrderFormsrEvent(const ResourceId&, const Kind&, int, int, int, int, int, void (__cdecl*)()); // 0x7f9f50
};

struct ClassInfo { bool IsAncestorOf(ClassInfo*); }; // 0x488ca0
extern ClassInfo* g_ownerClass;                    // 0x1957a30
extern ClassInfo* g_tableClass;                    // 0x1957934
extern ClassInfo* g_effectClass;                   // 0x1957930
struct Owner { int pad0[2]; ClassInfo* type; };
struct OwnerRef { unsigned handle; Owner* Get(); }; // 0x71eac0
struct Controller {
    char pad0[0xf90];
    OwnerRef owner;
    Kind GetKind();                                // 0x611c90
    bool CheckState(int);                          // 0x7d8ca0
};
struct ControllerRef { unsigned handle; Controller* Get(); }; // 0x71ea70

struct Config {
    char pad0[0x346];
    bool keepValue;
    char pad347[0x404 - 0x347];
    float adjustment;
    char pad408[0x490 - 0x408];
    ResourceId activeEvent;
    ResourceId idleEvent;
    char pad4a0[0x518 - 0x4a0];
    ResourceId first, second, third;
};
struct ConfigRef { unsigned handle; Config* Get(); }; // 0x77d080

struct Resource {
    char pad0[0x38];
    Resource(const ResourceId&, int, int);          // 0x489c90
    ~Resource();                                    // 0x489820
};
struct ErrorLog {
    char buf[0x6618];
    ErrorLog();                                     // 0x485b10
    ~ErrorLog();                                    // 0x485b70
};
void* __cdecl Serial_CreateObjectFromClass(Resource*, ErrorLog*, int, ClassInfo*); // 0x46dfc0

struct Effect {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
    int id;
};
struct Slots { ResourceId* entries; int count; const ResourceId& At(int i) const { return entries[i]; } };
struct EffectTable : Effect {
    int pad8;
    Slots slots;
};
struct SlotPicker { int Select(Slots*, Owner*); };  // 0x6f88f0
extern SlotPicker* g_picker;                        // 0x1942c18
struct EffectRef {
    unsigned handle;
    Effect* Get();                                   // 0x78c160
    EffectRef& Assign(Effect*);                      // 0x78c140
};

struct Game {
    char pad0[0x1c];
    ConfigRef config;
    char pad20[0x3a0 - 0x20];
    int state;
    EffectRef effect;
    char pad3a8[0x44c - 0x3a8];
    ControllerRef controller;
    void AdjustValue(float);                         // 0x88d090
    void Game_SwitchStateEvents(int next);
};

// FUNCTION: 00895450
void Game::Game_SwitchStateEvents(int next)
{
    if (next == state) return;
    Config* cfg = config.Get();
    if (state == 0 && !cfg->keepValue)
        AdjustValue(cfg->adjustment);
    state = next;

    Controller* ctl = controller.Get();
    if (ctl) {
        ResourceId none = g_nullId;
        if (state == 0 && cfg->idleEvent != none) {
            OrderFormsrEvent* ev = new OrderFormsrEvent(cfg->idleEvent, ctl->GetKind(),
                3, 0, 0, 0, 0, Entity_CloneFromTemplate);
            ev->SetTarget(0, this, this, 0, 0, 0, 0, 1, 0);
            ev->Post();
        } else if ((state == 1 || state == 2 || state == 3) && cfg->activeEvent != none) {
            OrderFormsrEvent* ev = new OrderFormsrEvent(cfg->activeEvent, ctl->GetKind(),
                3, 0, 0, 0, 0, Entity_CloneFromTemplate);
            ev->SetTarget(0, this, this, 0, 0, 0, 0, 1, 0);
            ev->Post();
        }
    }

    Effect* old = effect.Get();
    if (old) old->Release();

    ResourceId id;
    id = g_nullId;
    switch (state) {
    case 1:
        id = cfg->first;
        break;
    case 2:
        id = cfg->second;
        break;
    case 3:
        if (ctl && ctl->CheckState(0x10)) id = cfg->third;
        break;
    }
    if (id != g_nullId && ctl) {
        Owner* owner = ctl->owner.Get();
        if (owner->type->IsAncestorOf(g_ownerClass)) {
            Resource res(id, 1, 1);
            ErrorLog log;
            EffectTable* table = (EffectTable*)Serial_CreateObjectFromClass(&res, &log, 4, g_tableClass);
            int index = g_picker->Select(&table->slots, owner);
            ResourceId selected;
            selected = table->slots.entries[index];
            Resource item(selected, 1, 1);
            effect.Assign((Effect*)Serial_CreateObjectFromClass(&item, &log, 4, g_effectClass));
            table->Release();
        }
    }
}
