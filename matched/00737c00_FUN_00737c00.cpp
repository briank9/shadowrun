// STATUS: MATCH
struct Node2 {
    char* FindChild(int id);
    void Dirty(int id);
    void UpdateStateViaLookup2(int id, int value);
};
// FUNCTION: 00737c00
void Node2::UpdateStateViaLookup2(int id, int value) {
    char* s = FindChild(id);
    if (*(int*)(s + 0x40) != value) {
        *(int*)(s + 0x40) = value;
        *(unsigned char*)(s + 0xa1) = 1;
        Dirty(id);
    }
}
