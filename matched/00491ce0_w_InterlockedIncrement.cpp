// STATUS: MATCH
// DOES: [Files] Returns the name of the current file of a folder listing.
// NAME: FolderListing::CurrentFile

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct SlotTable {
    char pad_0[0x18];
    int count;
    int pad_1c;
    int* slots;
    int pad_24[2];
    int idx;
    // FUNCTION: 00491ce0
    int* w_InterlockedIncrement(int* out);
};

int* SlotTable::w_InterlockedIncrement(int* out)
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
