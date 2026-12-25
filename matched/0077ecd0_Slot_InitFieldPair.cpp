// STATUS: MATCH
// DOES: [Player] Empties a quick slot and puts a thrown item with its number into it.
struct Slot {
    void ResetAndNotify(int i);
    void InitFieldPair(int i, int v);
};
// FUNCTION: 0077ecd0
void Slot::InitFieldPair(int i, int v) {
    ResetAndNotify(i);
    *(int*)((char*)this + i * 16 + 0x338) = -1;
    *(int*)((char*)this + i * 16 + 0x33c) = -1;
    *(int*)((char*)this + (i + 0x34) * 16) = v;
    *(int*)((char*)this + i * 16 + 0x344) = 0;
}
