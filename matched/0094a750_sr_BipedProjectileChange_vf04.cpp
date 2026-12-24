// STATUS: MATCH
// DOES: [Network] Carries out a world change: makes a character pick up, throw or drop a grenade.
// NAME: sr::BipedProjectileChange::Apply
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
struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};

struct Entity {
    int pad0;
    unsigned short id;
    unsigned short Id() const { return id; }
};

struct Biped;
struct Projectile;
struct OwnerRef { int handle; Entity* Get(); };
struct BipedRef { int handle; Biped* Get(); };
struct Projectile : Entity {
    char pad8[0x44c - 8];
    BipedRef holder;
    bool HasHolder();
    void SetActive(bool active);
    void Unbind(int, int);
};
struct Biped : Entity {
    char pad8[0x1c - 8];
    OwnerRef owner;
    void PickupProjectileInternal(Entity*, int, unsigned char, Projectile*, bool);
    void ThrowProjectile(Projectile*, Vec3 orientation, Vec3 position);
    void DropProjectile(Projectile*);
};
struct Lookup {
    int value;
    Lookup() : value(0) {}
    Entity* Get(unsigned short id);
};

struct BipedProjectileChange {
    char pad[0xc];
    unsigned short projectileId, entityId;
    int projectileType;
    unsigned char slotIndex;
    Vec3 orientation, position;
    bool purchased, thrown, attached;
    void vf04();
};

// FUNCTION: 0094a750
void BipedProjectileChange::vf04()
{
    if (attached) {
        LOG_CHANGE(Enabled2, 0, "stateofworldapply",
                   "BipedProjectileChange - Encode: Projectile:%d Entity:%d Type:%d Slot:%d Purchased:%d",
                   projectileId, entityId, projectileType, slotIndex, purchased);
    } else {
        LOG_CHANGE(Enabled2, 0, "stateofworldapply",
                   "BipedProjectileChange - Apply: Detach Projectile %d - throw:%s",
                   projectileId, thrown ? "true" : "false");
    }
    Projectile* projectile = static_cast<Projectile*>(Lookup().Get(projectileId));
    if (attached) {
        if (projectile->HasHolder()) {
            LOG_CHANGE(Enabled, 3, "stateerror",
                       "BipedProjectileChange: Race condition that two people got the same grenade %d",
                       projectileId);
            return;
        }
        Biped* biped = static_cast<Biped*>(Lookup().Get(entityId));
        LOG_CHANGE(Enabled, 0, "stateofworldapply", "BIND WEAPON : %d -> %d", projectile->Id(), biped->Id());
        Entity* owner = biped->owner.Get();
        biped->PickupProjectileInternal(owner, projectileType, slotIndex, projectile, purchased);
    } else {
        Biped* biped = projectile->holder.Get();
        if (biped) {
            LOG_CHANGE(Enabled2, 0, "stateofworldapply", "UNBIND GRENADE : %d -> %d", projectile->Id(), biped->Id());
            if (thrown)
                biped->ThrowProjectile(projectile, orientation, position);
            else
                biped->DropProjectile(projectile);
        } else {
            LOG_CHANGE(Enabled, 0, "stateofworldapply", "UNBIND GRENADE : %d -> ---", projectile->Id());
            projectile->SetActive(true);
            projectile->Unbind(0, 0);
        }
    }
}
}
