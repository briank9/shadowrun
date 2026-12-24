// STATUS: MATCH (from twin 00491ce0)
// DOES: [Files] Returns the name of the current subfolder of a folder listing.
// NAME: FolderListing::CurrentFolder

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct SlotTable {
    char pad_0[0x8];
    int count;
    int pad_1c;
    int* slots;
    int pad_24[5];
    int idx;
// FUNCTION: 00491d20
    int* FUN_00491d20(int* out);
};

int* SlotTable::FUN_00491d20(int* out)
{
    volatile int z = 0;
    if (idx < count) {
        int v = slots[idx];
        *out = v;
        if (v != 0) {
            InterlockedIncrement((long volatile*)(v - 4));
        }
        return out;
    }
    *out = 0;
    return out;
}
