// STATUS: MATCH
// DOES: [Weapons] Gives a weapon back to its carrier after a saved game was loaded.
// NAME: sr::Weapon::ReconnectAfterLoadGame
namespace sr {
struct Weapon;
struct Handle { bool IsBlank() const; };
struct Biped;
struct VTable {
    void* pad[158];
    void (__thiscall *Add)(Biped*, Weapon*, unsigned char);
};
struct Biped { VTable* vtbl; };
struct Map { Biped* LockedFindHandle(Handle*, int); };
extern Map* g_map;
extern void Log_BipedWeaponSlotMismatch(const char*, Biped*, Weapon*, unsigned char);

struct Weapon {
    char pad[0x350];
    Handle owner;
    char pad351[0x430 - 0x351];
    unsigned char slot;
    void vf20();
};

// FUNCTION: 00890780
void Weapon::vf20()
{
    if (!owner.IsBlank()) {
        Biped* p = g_map->LockedFindHandle(&owner, 1);
        Log_BipedWeaponSlotMismatch("Weapon::ReconnectAfterLoadGame; add weapon", p, this, slot);
        p->vtbl->Add(p, this, slot);
    }
}
}
