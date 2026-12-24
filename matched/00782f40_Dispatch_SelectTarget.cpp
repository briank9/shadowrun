// STATUS: MATCH
// NAME: Player_AssignQuickSlotItem
// DOES: [Magic] Puts a tech, a magic or an item into a quick slot of the player, whichever of the three ids is given.
// NOTE: a thiscall member that only passes "this" on; ecx never appears in the code, which is why no other value uses it.
// FUNCTION: 00782f40
struct QuickSlotOwner {
    void AssignMagicOrTech(int slot, int id);   // 0x781f80
    void AssignItem(int slot, int id);          // 0x77ecd0
    void AssignQuickSlot(int slot, int techId, int magicId, int itemId);
};
void QuickSlotOwner::AssignQuickSlot(int slot, int techId, int magicId, int itemId) {
    if (techId != -1) {
        AssignMagicOrTech(slot, techId);
        return;
    }
    if (magicId != -1) {
        AssignMagicOrTech(slot, magicId);
        return;
    }
    AssignItem(slot, itemId);
}
