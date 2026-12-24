// STATUS: MATCH
// DOES: [Physics] Stops the ray thread from taking new tests and drops all waiting tests and results.
// NAME: gaia::HavokManager::CancelAll
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Slot { char data[0x78]; int id; int flags; };
struct Entry { int data[3]; int id; };
struct Table {
    char pad[0x20];
    int lock[8];
    Slot slots[256];
    Entry entries[512];
    int size, count;
    bool reset;
    void resetSlotTables();
};

// FUNCTION: 00584e70
void Table::resetSlotTables() {
    reset = true;
    EnterCriticalSection(lock);
    for (int i = 0; i < 256; ++i)
        slots[i].id = -1;
    size = 0;
    count = 0;
    for (int j = 0; j < 512; ++j)
        entries[j].id = -1;
    LeaveCriticalSection(lock);
}
