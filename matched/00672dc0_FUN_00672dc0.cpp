// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 20-byte entries behind an iterator.
struct Elem20 { char pad_0[20]; };
struct Arr {
    Elem20* data;
    void At(Elem20** out, int i);
};

// FUNCTION: 00672dc0
void Arr::At(Elem20** out, int i)
{
    *out = data + i;
}
