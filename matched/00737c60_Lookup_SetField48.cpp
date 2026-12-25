// STATUS: MATCH
// DOES: [Player] Stores a value at offset 0x48 in the settings of a player and applies them, when it differs from the present one.
struct Lookup {
    char* FindChild(int id);
    void Dirty(int id);
    void SetField48(int id, int value);
};

// FUNCTION: 00737c60
void Lookup::SetField48(int id, int value) {
    char* s = FindChild(id);
    if (*(int*)(s + 0x48) != value) {
        *(int*)(s + 0x48) = value;
        *(unsigned char*)(s + 0xa1) = 1;
        Dirty(id);
    }
}
