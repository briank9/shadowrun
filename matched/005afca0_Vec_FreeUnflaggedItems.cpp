// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game logic] Throws away the notes about objects that are no longer watched.
// NAME: gaia::Condition_OnScreen::RemoveUnusedEntries
#define _SECURE_SCL 0
#include <vector>
extern void* g_allocator;
void __stdcall Free(void*, void*);
struct Item {
    char pad[0x30];
    int state;
    char pad2[0xd];
    bool flagged;
};
struct Obj {
    char pad[0xb8];
    std::vector<Item*> entries;
    void FreeUnflaggedItems();
};

// FUNCTION: 005afca0
void Obj::FreeUnflaggedItems() {
    std::vector<Item*>::iterator it = entries.begin();
    while (it != entries.end()) {
        if (!(*it)->flagged) {
            Free(*it, g_allocator);
            it = entries.erase(it);
            (*it)->state = 0;
        } else {
            ++it;
        }
    }
}
