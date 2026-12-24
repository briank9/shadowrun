// STATUS: MATCH
// DOES: [Network] Carries out a world change: gives a character a magic or tech, also in a quick slot, or takes it away.
// NAME: sr::BipedInventoryChange::Apply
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

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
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

struct Obj {
    void Select(int mapping, int tech, int magic, int other);
};
struct Biped {
    char pad[0x1c];
    unsigned owner;
    char pad20[0xf90 - 0x20];
    unsigned bindings;
    bool AddTech(unsigned id);
    bool AddMagic(unsigned id);
    void RemoveTech(Obj* owner, unsigned id);
    void RemoveMagic(Obj* owner, unsigned id);
};
struct Lookup {
    int value;
    Lookup() : value(0) {}
    Biped* Get(unsigned id);
};

extern LogSlot* s_p;
namespace sr {
struct BipedInventoryChange {
    char pad[0xc];
    unsigned short id;
    int kind;
    int remove;
    unsigned magic;
    unsigned tech;
    int mapping;
    void vf04();
};

// FUNCTION: 0094ac40
void BipedInventoryChange::vf04()
{
    LogSlot* p = s_p;
    if (!p) {
        CritSect_EnterAddRef();
        p = s_p;
        if (!p) {
            static LogSlot slot(0, "stateofworldapply");
            p = &slot;
            s_p = p;
        }
        CritSection_ReleaseRef();
    }
    if (p->Enabled())
        Log_PrintFormatted(p, "BipedInventoryChange - Apply: entity:%d: transaction:%s inventory:%s :%d mapping:%d",
                           id, !remove ? L"add" : L"remove", kind == 1 ? L"tech" : L"magic",
                           kind == 1 ? tech : magic, mapping);

    unsigned entity = id;
    Biped* biped = Lookup().Get(entity);
    Obj* owner = Resolve(&g_HandleTable[biped->owner & 0xffff], biped->owner);
    Obj* bindings = Resolve(&g_HandleTable[biped->bindings & 0xffff], biped->bindings);
    if (kind == 1) {
        if (remove == 0) {
            biped->AddTech(tech);
            if (bindings && mapping != -1 && mapping != 3)
                bindings->Select(mapping, tech, -1, -1);
        } else if (remove == 1) {
            biped->RemoveTech(owner, tech);
        }
    } else if (kind == 0) {
        if (remove == 0) {
            biped->AddMagic(magic);
            if (bindings && mapping != -1 && mapping != 3)
                bindings->Select(mapping, -1, magic, -1);
        } else if (remove == 1) {
            biped->RemoveMagic(owner, magic);
        }
    }
}
}
