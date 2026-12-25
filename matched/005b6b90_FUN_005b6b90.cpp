// STATUS: MATCH
// DOES: [Scripts] Puts a condition of a trigger into the list at offset 0x98 after taking it out of its old place.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct Mgr;
struct Item {
    char pad0[0x54];
    Mgr* owner;
};
struct Mgr {
    char pad0[0x98];
    std::vector<Item*> items;
    void __thiscall Prepare(Item* item);
    void __thiscall Add(Item* item);
};
// FUNCTION: 005b6b90
void __thiscall Mgr::Add(Item* item) {
    Prepare(item);
    items.push_back(item);
    item->owner = this;
}
