// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Takes a closed screen off the list of screens open during a match and activates the one below.
// NAME: sr::XUIHudManager::RemoveScreen
#define _SECURE_SCL 0
#include <vector>
struct Queue {
    char reserved[0x40];
    std::vector<unsigned> items;
    void Flush();
    void RemoveValueAndShrink(unsigned);
};

// FUNCTION: 007350e0
void Queue::RemoveValueAndShrink(unsigned value) {
    bool changed = false;
    std::vector<unsigned>::iterator it = items.begin();
    while (it != items.end()) {
        if (*it == value) {
            it = items.erase(it);
            changed = true;
        } else {
            ++it;
        }
    }
    if (changed)
        Flush();
}
