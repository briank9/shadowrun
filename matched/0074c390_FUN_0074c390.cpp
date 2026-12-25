// STATUS: MATCH
// DOES: [Containers] Moves an iterator over 16-byte entries back by a given number of entries and returns it.
struct Counter16 {
    int v;
    Counter16* SubScaled(int n);
};

// FUNCTION: 0074c390
Counter16* Counter16::SubScaled(int n)
{
    v -= n * 16;
    return this;
}
