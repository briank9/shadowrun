// STATUS: MATCH
// DOES: [Core] Hands the first value of the object on to Obj_SetSlotValueDirty for the slot 0 of the object from the table at 0x153cdc0.
struct SlotTarget {
    void SetSlotValueDirty(int slot, int value);
};
extern SlotTarget* g_slot_targets[];
extern int g_slot_index;
struct SlotHolder {
    int value_0;
    void Wrap_SetSlotValueDirty();
};
// FUNCTION: 00951b70
void SlotHolder::Wrap_SetSlotValueDirty() {
    g_slot_targets[g_slot_index]->SetSlotValueDirty(0, value_0);
}
