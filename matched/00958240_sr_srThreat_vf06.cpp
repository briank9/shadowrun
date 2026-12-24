// STATUS: MATCH
// DOES: [AI] Judges an opponent again: friend or enemy, dead or not, which magic he has ready, and whether he counts as a target.
// NAME: sr::srThreat::Evaluate
struct Class;
struct Type { bool IsA(Class* c); };
extern Class* g_19579e8;

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle {
    unsigned id;
    Obj* Get();
    Obj* Lookup();
    __forceinline Obj* Resolve() const {
        volatile HandleEntry* p = &g_HandleTable[id & 0xffff];
        Obj* o = p->obj;
        unsigned t = p->tag;
        volatile HandleEntry e;
        e.obj = o;
        unsigned h = id;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = h;
        if (a == b) return e.obj;
        return 0;
    }
};

struct SlotObject { int GetState(); };
struct Slot { SlotObject* Lookup(); };
struct Reference { Obj* Resolve(); };
struct KeyMap { int Lookup(int key); };
struct Table { void GetValue(); };

struct Obj {
    char pad0[8];
    Type* type;
    char padC[0x1c - 0xc];
    Reference ref;
    char pad1D[0x80 - 0x1d];
    KeyMap map;
    char pad81[3];
    Table table;
    char pad85[0x494 - 0x85];
    int state;

    Obj* EnsureRegistered();
    Slot* GetCurrentSlot();
    bool GetFlag(Obj*);
    bool GetStateByte();
    int GetKey() {
        typedef int (__thiscall *Fn)(Obj*);
        return (*(Fn**)this)[85](this);
    }
};

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};

namespace gaia {
struct Threat {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool vf04(); virtual void v5(); virtual int vf06(int);
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void vf0B();

    char pad4[0x14 - 4];
    Handle owner;
    Handle target;
    Handle source;
    char pad20[0x444 - 0x20];
    bool flag444;
    char pad445[2];
    bool flag447;
    char pad448[0x460 - 0x448];
    float weight;
    char pad464[8];
    int relation;
    bool GetFlag442();
};
}
namespace sr {
struct srThreat : gaia::Threat {
    char pad470[0x4d6 - 0x470];
    bool flag4d6, flag4d7;
    char pad4d8[0x4ec - 0x4d8];
    Vec3 position, lastPosition;
    virtual int vf06(int arg);
};
}

// FUNCTION: 00958240
int sr::srThreat::vf06(int arg)
{
    int result = gaia::Threat::vf06(arg);
    Obj* registered = owner.Resolve()->EnsureRegistered();
    if (registered) {
        if (target.Lookup() == registered)
            result = 0;
        else
            result = vf04() && weight == 1.0f ? 0 : 1;
    }

    Obj* obj = target.Resolve();
    flag4d6 = false;
    flag4d7 = false;
    flag447 = false;
    if (obj && obj->type->IsA(g_19579e8)) {
        obj->table.GetValue();
        source.Get();
        Slot* slot = obj->GetCurrentSlot();
        switch (obj->map.Lookup(owner.Get()->GetKey())) {
        case 0: relation = 3; break;
        case 1: relation = 1; break;
        case 2: relation = 2; break;
        }
        if (GetFlag442() || flag444)
            lastPosition = position;
        if (slot) {
            SlotObject* current = slot->Lookup();
            if (current) {
                int state = current->GetState();
                if (state == 4 || state == 0)
                    flag4d6 = true;
            }
        }
        if (obj->GetFlag(obj->ref.Resolve()))
            flag4d6 = true;
        if (obj->GetStateByte())
            flag4d7 = true;
        if (obj->state == 4)
            flag447 = true;
    }
    vf0B();
    return result;
}
