// STATUS: MATCH
// DOES: [Economy] Adds up the numbers of a table for all spells and tech items that a player has.
struct Table { int Count(int); };
struct Loadout {
    char pad[0x2f0];
    bool* upper;
    char pad2[12];
    bool* lower;
    int SumActiveSlotCounts(Table*);
};

// FUNCTION: 0077cf60
int Loadout::SumActiveSlotCounts(Table* table) {
    int total = 0;
    for (int i = 0; i < 10; ++i)
        if (upper[i]) total += table->Count(i + 10);
    for (int i = 0; i < 9; ++i)
        if (lower[i]) total += table->Count(i);
    return total;
}
