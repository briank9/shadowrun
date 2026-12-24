// STATUS: MATCH
// DOES: [Objects] Tells the world about an object that is still waited for.
// NAME: Adept::Entity::NotifyWorldIfAwaited

namespace Adept {
struct Entity;
}

#define SLOT_DUMMY(n) virtual void s##n();

struct EntityMgr {
    SLOT_DUMMY(0) SLOT_DUMMY(1) SLOT_DUMMY(2) SLOT_DUMMY(3)
    SLOT_DUMMY(4) SLOT_DUMMY(5) SLOT_DUMMY(6) SLOT_DUMMY(7)
    SLOT_DUMMY(8) SLOT_DUMMY(9) SLOT_DUMMY(10) SLOT_DUMMY(11)
    SLOT_DUMMY(12) SLOT_DUMMY(13) SLOT_DUMMY(14) SLOT_DUMMY(15)
    SLOT_DUMMY(16) SLOT_DUMMY(17) SLOT_DUMMY(18) SLOT_DUMMY(19)
    SLOT_DUMMY(20) SLOT_DUMMY(21) SLOT_DUMMY(22) SLOT_DUMMY(23)
    virtual char Check(Adept::Entity* e);
};

struct Owner {
    SLOT_DUMMY(0) SLOT_DUMMY(1) SLOT_DUMMY(2) SLOT_DUMMY(3)
    SLOT_DUMMY(4) SLOT_DUMMY(5) SLOT_DUMMY(6) SLOT_DUMMY(7)
    SLOT_DUMMY(8) SLOT_DUMMY(9) SLOT_DUMMY(10) SLOT_DUMMY(11)
    SLOT_DUMMY(12) SLOT_DUMMY(13) SLOT_DUMMY(14) SLOT_DUMMY(15)
    SLOT_DUMMY(16) SLOT_DUMMY(17) SLOT_DUMMY(18) SLOT_DUMMY(19)
    SLOT_DUMMY(20) SLOT_DUMMY(21) SLOT_DUMMY(22) SLOT_DUMMY(23)
    SLOT_DUMMY(24) SLOT_DUMMY(25) SLOT_DUMMY(26) SLOT_DUMMY(27)
    SLOT_DUMMY(28) SLOT_DUMMY(29) SLOT_DUMMY(30) SLOT_DUMMY(31)
    SLOT_DUMMY(32) SLOT_DUMMY(33) SLOT_DUMMY(34) SLOT_DUMMY(35)
    SLOT_DUMMY(36) SLOT_DUMMY(37) SLOT_DUMMY(38) SLOT_DUMMY(39)
    SLOT_DUMMY(40) SLOT_DUMMY(41) SLOT_DUMMY(42)
    virtual void Notify(Adept::Entity* e);
};

extern "C" EntityMgr* g_entityMgr_01279074;

namespace Adept {
struct Entity {
    char pad_0[0x5c];
    Owner* owner;
    void vf38();
};
}

// FUNCTION: 0x0052a010
void Adept::Entity::vf38()
{
    if (owner != 0) {
        char r = g_entityMgr_01279074->Check(this);
        if (r != 0) {
            owner->Notify(this);
        }
    }
}
