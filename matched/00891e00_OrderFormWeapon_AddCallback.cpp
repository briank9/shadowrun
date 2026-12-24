// STATUS: MATCH
// DOES: [Weapons] Hands a newly made weapon to the character it was ordered for.
// NAME: sr::OrderFormWeapon::Callback
struct Pending { bool waiting; int status, id; };
struct Order { char pad[0x50]; Pending *pending; char pad2[16]; unsigned char slot; };
struct Item { int type, id; };
struct Type { bool Is(int); };
extern int category;
struct Actor {
    struct Methods {
        void *pad[0x278 / 4];
        void (__thiscall *Add)(Actor *, Item *, unsigned char);
    } *methods;
    int tag;
    Type *type;
};
extern void Log(const char *, Actor *, Item *, int);

// FUNCTION: 00891e00
bool AddCallback(Order *order, Item *item, Actor *actor) {
    Pending *p = order->pending;
    if (p) {
        if (item) p->id = item->id;
        else p->id = 0;
        p->waiting = false;
        p->status = 0;
    }
    if (!item) return false;
    if (actor && actor->type->Is(category)) {
        Log("OrderFormWeapon::Callback; add weapon", actor, item, order->slot);
        actor->methods->Add(actor, item, order->slot);
    }
    return true;
}
