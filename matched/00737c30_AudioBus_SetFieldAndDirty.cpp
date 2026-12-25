// STATUS: MATCH
// DOES: [Player] Stores a value at offset 0x44 in the settings of a player and applies them, when it differs from the present one.
struct AudioBus {
    char* FindChild(int id);
    void Dirty(int id);
    void SetFieldAndDirty(int id, int value);
};

// FUNCTION: 00737c30
void AudioBus::SetFieldAndDirty(int id, int value) {
    char* s = FindChild(id);
    if (*(int*)(s + 0x44) != value) {
        *(int*)(s + 0x44) = value;
        *(unsigned char*)(s + 0xa1) = 1;
        Dirty(id);
    }
}
