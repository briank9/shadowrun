// STATUS: MATCH
// DOES: [Network] Carries out a world change: moves rounds from one weapon to another or sets the rounds of a weapon.
// NAME: sr::WeaponAmmoChange::Apply
struct LogObj {
    char pad0[9];
    char f9, fa, fb;
    char padc[0x60];
    int level;
};
struct LogSlot {
    LogObj* obj;
    int level;
    int pad8;
    LogSlot(int, const char*);
    bool Enabled() const {
        return (obj->f9 || obj->fa || obj->fb) && level >= obj->level;
    }
};
void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Ref { int h; void* Get(); };
struct Entity {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
    virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
    virtual void f08(); virtual void f09(); virtual void f0a(); virtual void f0b();
    virtual void f0c(); virtual void f0d(); virtual void f0e(); virtual void f0f();
    virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13();
    virtual void f14(); virtual void f15();
    char pad4[0x440 - 4];
    Ref model;
    int Handle_QueryOrdinal();
    void Obj_GatedOrdinalCall(int, void*);
    void Obj_ForwardOrdinal5020(int, void*);
    bool Wrap_ForwardOrOne(void*);
    void Apply(int, bool);
};
struct EntityTable {
    int h;
    EntityTable() : h(0) {}
    Entity* Get(unsigned short);
};
struct Settings { char pad0[0x10d]; bool enabled; };
extern Settings* g_settings;

namespace sr {
struct WeaponAmmoChange {
    char pad0[0xc];
    bool hasSource;
    unsigned short source, destination;
    bool transfer;
    int count, total, loaded;
    void vf04();
};

// FUNCTION: 0094e6e0
void WeaponAmmoChange::vf04()
{
    if (transfer) {
        static LogSlot* slot;
        LogSlot* p = slot;
        if (!p) {
            CritSect_EnterAddRef();
            p = slot;
            if (!p) {
                static LogSlot log(0, "stateofworldencode");
                p = &log;
                slot = p;
            }
            CritSection_ReleaseRef();
        }
        if (p->Enabled())
            Log_PrintFormatted(p, "WeaponAmmoChange - Apply: Source Weapon:%d Destination Weapon:%d Rounds:%d",
                               hasSource ? source : -1, destination, count);
    } else {
        static LogSlot* slot;
        LogSlot* p = slot;
        if (!p) {
            CritSect_EnterAddRef();
            p = slot;
            if (!p) {
                static LogSlot log(0, "stateofworldencode");
                p = &log;
                slot = p;
            }
            CritSection_ReleaseRef();
        }
        if (p->Enabled())
            Log_PrintFormatted(p, "WeaponAmmoChange - Apply: Weapon:%d Total Rounds:%d Loaded Rounds:%d",
                               destination, total, loaded);
    }

    EntityTable table;
    unsigned short dstId = destination;
    Entity* dest = table.Get(dstId);
    if (!dest) return;
    if (transfer) {
        int n = count;
        if (hasSource) {
            unsigned short id = source;
            Entity* src = table.Get(id);
            if (src) {
                int value = src->Handle_QueryOrdinal();
                if (value < count)
                    n = value;
                void* model = src->model.Get();
                src->Obj_GatedOrdinalCall(value - n, model);
                if (g_settings->enabled && !src->Wrap_ForwardOrOne(model))
                    src->f15();
            }
        }
        dest->Apply(n, hasSource);
    } else {
        void* model = dest->model.Get();
        dest->Obj_ForwardOrdinal5020(loaded, model);
        dest->Obj_GatedOrdinalCall(total, model);
    }
}
}
