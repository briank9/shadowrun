// STATUS: MATCH
// DOES: [Network] Carries out a world change: puts a weapon into a place of a character or takes it from its carrier.
// NAME: sr::BipedWeaponChange::Apply
struct LogObj {
    char pad0[9];
    char f9, fa, fb;
    char padc[0x60];
    int threshold;
};

struct LogSlot {
    LogObj* obj;
    int level;
    int pad8;
    LogSlot(int, const char*);
    __forceinline bool Enabled2() const {
        LogObj* o = obj;
        if (o->f9 || o->fa || o->fb) {
            int threshold = o->threshold;
            if (level >= threshold) return true;
        }
        return false;
    }
    __forceinline bool Enabled() const {
        return (obj->f9 || obj->fa || obj->fb) && level >= obj->threshold;
    }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define LOG_CHANGE(check, level, name, ...) { \
    static LogSlot* cached; \
    LogSlot* log = cached; \
    if (!log) { \
        CritSect_EnterAddRef(); \
        log = cached; \
        if (!log) { \
            static LogSlot slot(level, name); \
            log = &slot; \
            cached = log; \
        } \
        CritSection_ReleaseRef(); \
    } \
    if (log->check()) Log_PrintFormatted(log, __VA_ARGS__); \
}

namespace sr {
struct Entity {
    int pad0;
    unsigned short id;
    unsigned short Id() const { return id; }
};
struct Lookup {
    int value;
    Lookup() : value(0) {}
    Entity* Get(unsigned short);
};

struct Biped;
struct Holder { int h; Biped* Get(); };
struct Owner { int h; Entity* Get(); };
struct Key { int h; int Get(); };
struct Weapon : Entity {
    char pad8[0x440 - 8];
    Key key;
    char pad444[8];
    Holder holder;
    void SetActive(bool);
    void SetFlag(bool);
    bool HasHolder();
    void UpdateB(int, int);
    void UpdateA(int, int);
    int GetSlot();
    void Reset(int);
};
struct Name { const wchar_t* text; const wchar_t* Str() const { return text; } };
struct Biped {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8();
    virtual Name* GetName();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21();
    virtual void vf22(); virtual void vf23(); virtual void vf24(); virtual void vf25();
    virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
    virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37();
    virtual void vf38(); virtual void vf39(); virtual void vf40(); virtual void vf41();
    virtual void vf42(); virtual void vf43(); virtual void vf44(); virtual void vf45();
    virtual void vf46(); virtual void vf47(); virtual void vf48(); virtual void vf49();
    virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53();
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
    virtual void vf58(); virtual void vf59(); virtual void vf60(); virtual void vf61();
    virtual void vf62(); virtual void vf63(); virtual void vf64(); virtual void vf65();
    virtual void vf66(); virtual void vf67(); virtual void vf68(); virtual void vf69();
    virtual void vf70(); virtual void vf71(); virtual void vf72(); virtual void vf73();
    virtual void vf74(); virtual void vf75(); virtual void vf76(); virtual void vf77();
    virtual void vf78(); virtual void vf79(); virtual void vf80(); virtual void vf81();
    virtual void vf82(); virtual void vf83(); virtual void vf84(); virtual void vf85();
    virtual void vf86(); virtual void vf87(); virtual void vf88(); virtual void vf89();
    virtual void vf90(); virtual void vf91(); virtual void vf92(); virtual void vf93();
    virtual void vf94(); virtual void vf95(); virtual void vf96(); virtual void vf97();
    virtual void vf98(); virtual void vf99(); virtual void vf100(); virtual void vf101();
    virtual void vf102(); virtual void vf103(); virtual void vf104(); virtual void vf105();
    virtual void vf106(); virtual void vf107(); virtual void vf108(); virtual void vf109();
    virtual void vf110(); virtual void vf111(); virtual void vf112(); virtual void vf113();
    virtual void vf114(); virtual void vf115(); virtual void vf116(); virtual void vf117();
    virtual void vf118(); virtual void vf119(); virtual void vf120(); virtual void vf121();
    virtual void vf122(); virtual void vf123(); virtual void vf124(); virtual void vf125();
    virtual void vf126(); virtual void vf127(); virtual void vf128(); virtual void vf129();
    virtual void vf130(); virtual void vf131(); virtual void vf132(); virtual void vf133();
    virtual void vf134(); virtual void vf135(); virtual void vf136(); virtual void vf137();
    virtual void vf138(); virtual void vf139(); virtual void vf140(); virtual void vf141();
    virtual void vf142(); virtual void vf143(); virtual void vf144(); virtual void vf145();
    virtual void vf146(); virtual void vf147(); virtual void vf148(); virtual void vf149();
    virtual void vf150(); virtual void vf151(); virtual void vf152(); virtual void vf153();
    virtual void vf154(); virtual void vf155();
    virtual void Select(int);
    virtual void vf157(); virtual void vf158(); virtual void vf159(); virtual void vf160();
    virtual void vf161(); virtual void vf162(); virtual void vf163();
    virtual void Attach(Weapon*, unsigned char);
    virtual void Detach(Entity*, Weapon*);

    unsigned short id;
    char pad6[0x1c - 6];
    Owner owner;
    unsigned short Id() const { return id; }
};

void Log_BipedWeaponSlotMismatch(const char*, Biped*, Weapon*, unsigned char);
struct BipedWeaponChange {
    char pad[0xc];
    unsigned short weaponId, entityId;
    unsigned char slot;
    bool attached;
    int a, b;
    unsigned short WeaponId() const { return weaponId; }
    unsigned short EntityId() const { return entityId; }
    void vf04();
};

// FUNCTION: 0094db60
void BipedWeaponChange::vf04()
{
    if (attached) {
        LOG_CHANGE(Enabled2, 0, "stateofworldapply",
                   "BipedWeaponChange - Apply: Weapon:%d Entity:%d Slot:%d",
                   weaponId, entityId, slot);
    } else {
        LOG_CHANGE(Enabled2, 0, "stateofworldapply",
                   "BipedWeaponChange - Apply: Detach Weapon %d", weaponId);
    }
    Weapon* weapon = (Weapon*)Lookup().Get(WeaponId());
    if (!weapon) return;
    weapon->SetActive(false);
    weapon->SetFlag(true);
    if (attached) {
        if (!weapon->HasHolder()) {
            Biped* biped = (Biped*)Lookup().Get(EntityId());
            LOG_CHANGE(Enabled2, 0, "stateofworldapply", "BIND WEAPON : %d -> %d", weapon->Id(), biped->Id());
            int key = weapon->key.Get();
            weapon->UpdateB(b, key);
            weapon->UpdateA(a, key);
            Log_BipedWeaponSlotMismatch("BipedWeaponChange::Apply; pickup weapon", biped, weapon, slot);
            biped->Attach(weapon, slot);
            LOG_CHANGE(Enabled, 1, "srm:pickupweapon", "%S,%d,%d,%d", biped->GetName()->Str(), weapon->GetSlot(), b, a);
        } else {
            LOG_CHANGE(Enabled, 3, "stateerror", "BIND WEAPON FAILED - already picked up: %d ", weapon->Id());
        }
    } else {
        Biped* biped = weapon->holder.Get();
        if (biped) {
            LOG_CHANGE(Enabled, 0, "stateofworldapply", "UNBIND WEAPON : %d -> %d", weapon->Id(), biped->Id());
            biped->Select(0);
            Entity* owner = biped->owner.Get();
            biped->Detach(owner, weapon);
        } else {
            LOG_CHANGE(Enabled, 0, "stateofworldapply", "UNBIND WEAPON : %d -> ---", weapon->Id());
            weapon->Reset(0);
        }
    }
}
}
