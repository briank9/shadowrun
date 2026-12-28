// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the part of each channel between the valid samples and the full length to zero.
// NAME: Wwise::AudioBuffer_ZeroUnused
struct Grid {
    unsigned int* data;
    unsigned short rows;
    unsigned short start;
    unsigned short end;
};

// FUNCTION: 009ce730
void __cdecl Grid_ZeroCells(Grid* g) {
    unsigned int count = g->end - g->start;
    if (count == 0) return;
    for (unsigned int i = 0; i < g->rows; ++i) {
        unsigned int* p = g->data + (i * g->end + g->start);
        for (unsigned int j = 0; j < count; ++j) {
            p[j] = 0;
        }
    }
}
