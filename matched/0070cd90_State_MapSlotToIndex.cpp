// STATUS: MATCH
// DOES: [App] Returns the number (1 to 6) of the current state of the program, or 0 if it is none of them.
struct Slot { char data[0x40]; };
extern Slot g_slots[6];
struct Index {
    int value;
    Index() : value(0) {}
};
struct State {
    char pad[0xd4];
    Slot* slot;
    Index MapSlotToIndex() const;
};

// FUNCTION: 0070cd90
Index State::MapSlotToIndex() const {
    Index result;
    if (slot == &g_slots[5]) result.value = 2;
    else if (slot == &g_slots[3]) result.value = 1;
    else if (slot == &g_slots[4]) result.value = 3;
    else if (slot == &g_slots[0]) result.value = 4;
    else if (slot == &g_slots[1]) result.value = 5;
    else if (slot == &g_slots[2]) result.value = 6;
    return result;
}
