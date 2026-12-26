// STATUS: MATCH
// DOES: [Animation] Counts from the bit masks of all bones how many position, rotation and scale values are stored.
// NAME: Animation_CountStoredTracks_00a44e50
struct Counts {
    char pad[0x18];
    int a;
    int b;
    int c;
};

// FUNCTION: 00a44e50
void FUN_00a44e50(const unsigned short* f, unsigned n, Counts* out)
{
    out->a = 0;
    out->b = 0;
    out->c = 0;
    for (unsigned i = 0; i < n; i++) {
        unsigned v = f[i] >> 6;
        out->a += ((v >> 2) & 1) + ((v >> 1) & 1) + (v & 1);
        out->b += ((v >> 6) & 1) + ((v >> 5) & 1) + ((v >> 4) & 1) + ((v >> 3) & 1);
        out->c += ((v >> 9) & 1) + ((v >> 8) & 1) + ((v >> 7) & 1);
    }
}
