// STATUS: MATCH
// DOES: [AI] Stores a reference to an object, or none, in an entry of the array at offset 0x264.
struct SlotNode { char pad_0[4]; unsigned value_4; };
struct SlotTable {
    char pad_0[0x264];
    unsigned* slots_264;
    void SetSlotFromNode(SlotNode* node, int idx);
};

// FUNCTION: 005a5110
void SlotTable::SetSlotFromNode(SlotNode* node, int idx) {
    unsigned* p = slots_264 + idx;
    if (node != 0) {
        *p = node->value_4;
        return;
    }
    *p = 0;
}
