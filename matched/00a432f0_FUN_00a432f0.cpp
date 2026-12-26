// STATUS: MATCH
// DOES: [Animation] Returns the local transforms of a pose for writing and marks the model space of every bone as out of date.
// NAME: hkaPose_writeAccessPoseLocalSpace_00a432f0
// FUNCTION: 00a432f0
struct Hdr { char pad_0[0x10]; int count; };
struct Obj {
    Hdr* h;
    int x4;
    char pad_8[0x14];
    unsigned char* buf;
    char pad_20[8];
    unsigned char f28;
    unsigned char f29;
    void* Fill();
};
void* Obj::Fill()
{
    int n = h->count;
    for (int i = 0; i < n; ++i) buf[i] = 2;
    f28 = 0;
    f29 = 1;
    return &x4;
}
