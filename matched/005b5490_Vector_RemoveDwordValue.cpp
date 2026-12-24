// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Removes a condition from a trigger.
// NAME: gaia::Trigger::RemoveCondition
#define _SECURE_SCL 0
#include <vector>
struct Item {
    char reserved[0x54];
    void* owner;
    void* link;
};
struct Container {
    char reserved[0x98];
    std::vector<Item*> items;
    void Remove(Item*);
};

// FUNCTION: 005b5490
void Container::Remove(Item* target) {
    for (std::vector<Item*>::iterator it = items.begin(); it != items.end(); ++it) {
        if (*it == target) {
            target->owner = 0;
            target->link = 0;
            items.erase(it);
            break;
        }
    }
}
