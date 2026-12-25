// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 20-byte entries behind an iterator.
struct Pool20_0079df00 {
    char* base;
    void Get(void** out, int idx);
};

// FUNCTION: 0079df00
void Pool20_0079df00::Get(void** out, int idx)
{
    *out = base + idx * 20;
}
