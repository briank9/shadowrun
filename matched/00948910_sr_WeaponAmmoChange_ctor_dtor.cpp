// STATUS: MATCH
// DOES: [Network] Creates the message that rounds move from one weapon to another.
// NAME: sr::WeaponAmmoChange::WeaponAmmoChange_Transfer
namespace sr {
struct Source {
    char pad[4];
    unsigned short id;
};
struct StateOfTheWorldChange {
    StateOfTheWorldChange();
    virtual void vf00();
    bool active;
    int sequence;
};

struct WeaponAmmoChange : StateOfTheWorldChange {
    bool hasOwner;
    unsigned short ownerId, targetId;
    bool enabled;
    int value;

    virtual void vf00();
    WeaponAmmoChange(const Source* owner, const Source* target, int amount);
};

// FUNCTION: 00948910
WeaponAmmoChange::WeaponAmmoChange(const Source* owner, const Source* target, int amount) {
    active = true;
    enabled = true;
    if (owner) {
        hasOwner = true;
        ownerId = owner->id;
    } else {
        hasOwner = false;
    }
    targetId = target->id;
    value = amount;
}
}
