// STATUS: MATCH (pass 4-byte Packed bitfield struct by value to Apply)
// DOES: [Network] Applies a received update to a projectile: arms it or lets it go off.
// NAME: sr::ProjectileArmedUpdate::Apply
namespace sr {
struct PackedFlags {
    unsigned a : 1;
    unsigned b : 1;
    unsigned val : 30;
};
struct Entity {
    char pad_0[0x3ea];
    bool active;
    void SetActive(bool value);
    void Apply(unsigned char kind, PackedFlags flags);
};
struct ProjectileArmedUpdate {
    char pad_0[0x278];
    bool activate;
    bool changed;
    unsigned char kind;
    unsigned flags;

    Entity* GetEntity();
    void vf09(void* context);
};

// FUNCTION: 0093bba0
void ProjectileArmedUpdate::vf09(void* context)
{
    Entity* entity = GetEntity();
    if (activate && !entity->active)
        entity->SetActive(true);
    if (changed) {
        PackedFlags p;
        p.val = flags;
        p.a = 1;
        p.b = 1;
        entity->Apply(kind, p);
    }
}
}
