// STATUS: 97.6% loaded -= taken - reserve with a volatile read: right length, but loaded lands at slot 0x18 (world/ids shift +4) and the sum is still reassociated (reserve - taken, add [loaded]); original computes taken - reserve then loaded - it
// DOES: [Objects] Handles the network message that changes a character's weapons: picks a weapon up (merging ammo with one of the same kind, or dropping the old one) or drops one with the given ammo.
#include <intrin.h>
struct Bitstream {
    int pad0, mode;
    void ReadId(unsigned*, unsigned);       // 0x65d610
    void ReadSlot(unsigned char*, int);     // 0x65d580
    void ReadBool(bool*);                   // 0x65cca0
    void WriteBool(bool*);                  // 0x65cc60
    void ReadSigned(int*, int);             // 0x65da30
    void Transfer(bool* value) {
        if (mode == 2) ReadBool(value); else WriteBool(value);
    }
};

struct Vec3 {
    float x, y, z;
};
struct Transform { char pad0[0xb4]; Vec3 position; };
struct TransformHandle { unsigned id; Transform* Resolve(); };    // 0x4ce200
struct OwnerHandle { unsigned id; void* Get(); };                // 0x6fd750
struct Pair { unsigned a, b; bool Equals(const Pair&); };        // 0x447b30
struct HandleRef {
    unsigned value;
    HandleRef() : value(0) {}
    void* Get(unsigned);        // 0x48e550
};
struct Entity {
    void* vtable;
    char pad4[0x1c - 4];
    OwnerHandle owner;
    Pair key;
    unsigned flags;
    char pad2c[0x60 - 0x2c];
    TransformHandle transform;
    bool Removed() const { return (flags >> 3) & 1; }
};
struct InventoryData;
struct DataHandle { InventoryData* Resolve(); };                 // 0x720cf0
struct Item : Entity {
    char pad64[0x428 - 0x64];
    bool checkPickup;
    char pad429[0x440 - 0x429];
    DataHandle data;
    bool HasOwner();                                              // 0x88e160
    int Type();                                                   // 0x88e380
    int Reserve();                                                // 0x890d70
    int Loaded();                                                 // 0x890cb0
    void Add(int, bool);                                          // 0x8908c0
    void SetReserve(int, InventoryData*);                         // 0x887900
    void SetLoaded(int, InventoryData*);                          // 0x8878d0
};
struct ItemHandle { Item* Get(); };                               // 0x71eb40
struct Biped : Entity {
    char pad64[0x835 - 0x64];
    unsigned char pending;
    struct Vtable {
        void* methods[0x29c / 4];
        bool (__thiscall *Contains)(Biped*, const Pair&);
    };
    bool Contains(const Pair& k) { return ((Vtable*)vtable)->Contains(this, k); }
    bool IsActive(void*);                                         // 0x8dc880
    void GetPositionWithOffset(Vec3&);                            // 0x7ab420
    unsigned char SpecialSlot();                                  // 0x93f0c0
    unsigned char NextSlot(bool);                                 // 0x940730
    bool Ready();                                                 // 0x9403a0
    bool HasPending();                                            // 0x940660
    void UpdateSlot();                                            // 0x9429c0
    ItemHandle* GetSlot(unsigned char);                           // 0x93f0a0
    int FindSlot(Item*);                                // 0x9405c0
};
namespace sr {
struct BipedWeaponChange {
    char record[0x1c];
    static void* operator new(unsigned);                           // 0x71e4a0
    static void operator delete(void*);
    BipedWeaponChange(Item*);                                     // 0x9476a0
    BipedWeaponChange(Biped*, Item*, unsigned char);              // 0x947610
};
}
struct StateOfWorld { void QueueApply(sr::BipedWeaponChange*); }; // 0x7249d0
extern StateOfWorld* g_stateOfWorld;                              // 0x1279074
bool CheckPickup(Biped*, Item*, const Vec3&, const Vec3&);        // 0x8ecb40
void LogSlot(const char*, Biped*, Item*, unsigned char);          // 0x88e430

// FUNCTION: 007254e0
void __cdecl Biped_AdjustInventoryWeapon(int, int, Bitstream* s)
{
    StateOfWorld* world = g_stateOfWorld;
    unsigned bipedId = 0;
    unsigned itemId = 0;
    unsigned char slot;
    bool pickup;
    s->ReadId(&bipedId, 16);
    s->ReadId(&itemId, 16);
    s->ReadSlot(&slot, 8);
    s->Transfer(&pickup);

    HandleRef actorRef;
    Biped* actor = (Biped*)actorRef.Get(bipedId);
    HandleRef itemRef;
    Item* item = (Item*)itemRef.Get(itemId);
    if (pickup) {
        if (!actor || !item || actor->Removed()) return;
        if (!actor->IsActive(actor->owner.Get())) return;
        if (item->Removed() || item->HasOwner() || actor->Contains(item->key)) return;
        if (item->checkPickup) {
            Vec3 pos;
            actor->GetPositionWithOffset(pos);
            Transform* other = item->transform.Resolve();
            Transform* self = actor->transform.Resolve();
            Vec3 delta;
            delta.x = self->position.x - other->position.x;
            delta.y = self->position.y - other->position.y;
            delta.z = self->position.z - other->position.z;
            if (!CheckPickup(actor, item, delta, pos)) return;
        }
        LogSlot("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; pickup weapon", actor, item, slot);
        if (slot == 7) {
            if (item->Type() == 1) slot = actor->SpecialSlot();
            else slot = actor->NextSlot(!item->checkPickup);
            LogSlot("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; replaced kInvalidWeapon slot", actor, item, slot);
        }
        if (slot == actor->SpecialSlot() && item->Type() != 1 && item->Type() != 9) return;
        if (actor->Ready() && actor->HasPending()) {
            slot = actor->pending;
            actor->UpdateSlot();
        }

        Item* old = actor->GetSlot(slot)->Get();
        if (old && !old->Removed()) {
            if (old->key.Equals(item->key)) {
                int before = item->Reserve();
                int loaded = old->Loaded();
                int reserve = old->Reserve();
                item->Add(loaded + reserve, true);
                int taken = item->Reserve() - before;
                InventoryData* data = old->data.Resolve();
                if (reserve < taken) {
                    old->SetReserve(0, data);
                    loaded -= taken - reserve;
                    old->SetLoaded(static_cast<volatile int&>(loaded), data);
                } else {
                    old->SetReserve(reserve - taken, data);
                }
            }
            LogSlot("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; drop existing weapon", actor, old, slot);
            world->QueueApply(new sr::BipedWeaponChange(old));
        }
        world->QueueApply(new sr::BipedWeaponChange(actor, item, slot));
    } else {
        if (!item || item->Removed()) return;
        int reserve;
        int loaded;
        s->ReadSigned(&reserve, 32);
        s->ReadSigned(&loaded, 32);
        InventoryData* data = item->data.Resolve();
        item->SetLoaded(loaded, data);
        item->SetReserve(reserve, data);
        LogSlot("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; drop weapon",
                actor, item, actor ? actor->FindSlot(item) : 7);
        world->QueueApply(new sr::BipedWeaponChange(item));
    }
}
