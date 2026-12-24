// STATUS: MATCH
// DOES: [HUD] Notes the number of a HUD marker in one of the twenty places of the player.
// NAME: sr::humanPlayer::SetMarkerNumber
struct Table { int lookup(int); };
struct Owner {
    char pad[0x560];
    int slots[21];
    int get(int i) const { return slots[i + 1]; }
    Table* table();
    void insert(int, int);
};

// FUNCTION: 007c7630
void Owner::insert(int index, int value) {
    if (index == -1) {
        Table* t = table();
        if (t) {
            for (int i = 0; i < 20; ++i)
                if (get(i) == value)
                    return;
            for (int i = 0; i < 20; ++i) {
                if (!t->lookup(get(i))) {
                    slots[i + 1] = value;
                    return;
                }
            }
        }
    }
    slots[index + 1] = value;
}
