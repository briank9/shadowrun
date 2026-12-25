// STATUS: MATCH
// DOES: [Player] Stores a value at offset 0x3c in the settings of a player and applies them, when it differs from the present one.
struct Node3 {
    char* FindChild(int id);
    void Dirty(int id);
    void UpdateStateViaLookup3(int id, int value);
};
// FUNCTION: 00737bd0
void Node3::UpdateStateViaLookup3(int id, int value) {
    char* s = FindChild(id);
    if (*(int*)(s + 0x3c) != value) {
        *(int*)(s + 0x3c) = value;
        *(unsigned char*)(s + 0xa1) = 1;
        Dirty(id);
    }
}
