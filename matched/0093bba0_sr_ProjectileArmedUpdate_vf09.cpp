// STATUS: 80.2% Byte argument loaded before packed flag computation, ecx vs eax
namespace sr {
struct Entity {
    char pad_0[0x3ea];
    bool active;
    void SetActive(bool value);
    void Apply(unsigned char kind, unsigned flags);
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
    if (changed)
        entity->Apply(kind, (flags << 2) | 3);
}
}
