// STATUS: MATCH
struct FourSlots {
    char pad_0[0x8c];
    int slots[4];
    int Lookup(int* key);
    void FillFourSlots();
};

// FUNCTION: 004ec600
void FourSlots::FillFourSlots()
{
    for (int i = 0; i < 4; i++) {
        int key = i;
        slots[i] = Lookup(&key);
    }
}
