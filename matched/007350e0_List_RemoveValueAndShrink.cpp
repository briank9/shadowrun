// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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
