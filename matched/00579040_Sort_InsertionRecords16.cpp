// STATUS: MATCH
// DOES: [Rendering] Sorts the records of 16 bytes in a list by their first value; used for the textures of a shader.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Rec { int key, b, c, d; };
struct RecSorter { char pad_0[0x4c]; int count; char pad_50[4]; Rec* data; void Sort(); };
// FUNCTION: 00579040
void RecSorter::Sort() {
    for (int i = 1; i < count; ++i) {
        Rec t = data[i];
        int j = i; for (; j > 0 && data[j - 1].key > t.key; --j) data[j] = data[j - 1];
        data[j] = t;
    }
}
