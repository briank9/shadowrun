// STATUS: MATCH
// DOES: [Objects] Hands out the chosen entry of the array at offset 0x134 and returns true, or returns false when the entry is -2.
struct SlotTable {
    char pad_0[0x134];
    int slots[1];
    bool GetIfNotSentinel(int idx, int* out);
};

// FUNCTION: 007f4130
bool SlotTable::GetIfNotSentinel(int idx, int* out)
{
    bool r = false;
    int v = this->slots[idx];
    if (v != -2) {
        *out = v;
        r = true;
    }
    return r;
}
