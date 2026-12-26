// STATUS: MATCH
// DOES: [Physics] Marks a body and its island as not at rest, unless the world is just working with several threads.
// NAME: hkEntity_activateIfNeeded
struct Owner {
    char pad[0x28];
    unsigned char low : 2;
    unsigned char mode : 2;
};
struct Item {
    char pad[0x2dd];
    unsigned char r, g, b;
};
struct Color {
    int data[2];
    void set(int, int, int);
};
extern void registerItem(Item*, Owner*);
struct Obj {
    char pad0[8];
    Item* item;
    char padC[0x84];
    Owner* owner;
    char pad94[12];
    Color color;
    unsigned char state;
    short a, b;
    void registerIfIdle();
};

// FUNCTION: 00ac27d0
void Obj::registerIfIdle()
{
    Owner* current = owner;
    if (current) {
        unsigned char mode = current->mode;
        volatile unsigned char saved = mode;
        if (mode)
            return;
    }
    if (state != 7 && item) {
        a = 0;
        b = 0;
        registerItem(item, current);
        color.set(item->r, item->g, item->b);
    }
}
