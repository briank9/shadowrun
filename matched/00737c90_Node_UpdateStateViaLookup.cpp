// STATUS: MATCH
// DOES: [Player] Stores a value at offset 0x18 in the settings of a player and applies them, when it differs from the present one.
struct Node {
    char* FindChild(int id);
    void Dirty(int id);
    void UpdateStateViaLookup(int id, int value);
};

// FUNCTION: 00737c90
void Node::UpdateStateViaLookup(int id, int value) {
    char* s = FindChild(id);
    if (*(int*)(s + 0x18) != value) {
        *(int*)(s + 0x18) = value;
        *(unsigned char*)(s + 0xa1) = 1;
        Dirty(id);
    }
}
