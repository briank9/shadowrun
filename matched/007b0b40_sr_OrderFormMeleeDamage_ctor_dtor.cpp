// STATUS: MATCH
// DOES: [Combat] Creates a melee hit order with attacker, victim and strength of the hit.
// NAME: sr::OrderFormMeleeDamage::OrderFormMeleeDamage_WithTarget
struct Entity { int pad; unsigned id; };
struct Handle {
    unsigned id;
    Handle() : id(0) {}
    void Set(Entity* entity) {
        if (entity) id = entity->id;
        else id = 0;
    }
};
struct Base {
    char pad[0x14];
    Base();
    virtual void vf00();
};
namespace sr {
struct OrderFormMeleeDamage : Base {
    int field18, field1c;
    Handle first, second;
    bool flag;
    int field2c;
    virtual void vf00();
    OrderFormMeleeDamage(Entity*, Entity*, bool, int, int);
};

// FUNCTION: 007b0b40
OrderFormMeleeDamage::OrderFormMeleeDamage(Entity* a, Entity* b, bool value, int x, int y) {
    field18 = y;
    first.Set(a);
    second.Set(b);
    flag = value;
    field2c = x;
}
}
