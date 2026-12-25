// STATUS: MATCH
// NAME: Elemental::Snapshot::ClearTextures
// DOES: [Rendering] Clears all entries of the table of textures of a snapshot that are not locked.
struct Table {
    char pad_0[0x2f0];
    int* dst;
    int count;
    int* src;
    void ZeroNonPositive();
};

// FUNCTION: 0055cc50
void Table::ZeroNonPositive()
{
    int n = count;
    for (int i = 0; i < n; i++) {
        if (src[i] <= 0) {
            dst[i] = 0;
        }
    }
}
