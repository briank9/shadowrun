// STATUS: MATCH
// DOES: [HUD] Puts a screen on top of the HUD and activates it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

struct Queue {
    char reserved[0x40];
    std::vector<unsigned> items;
    void Flush();
    void PushAndFlush(unsigned);
};

// FUNCTION: 00736250 ?PushAndFlush@Queue@@QAEXI@Z
void Queue::PushAndFlush(unsigned value) {
    items.push_back(value);
    Flush();
}
