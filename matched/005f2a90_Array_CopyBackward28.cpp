// STATUS: MATCH
// DOES: [Containers] Copies a range of 40-byte entries backwards, last to first: an area of the path search with a value.
// FUNCTION: 005f2a90
struct Rec28 {
    char pad_0[0x24];
    float f24;
    Rec28& operator=(const Rec28& o);
};

Rec28* Array_CopyBackward28(Rec28* first, Rec28* last, Rec28* result)
{
    if (first != last) {
        do {
            last = last - 1;
            result = result - 1;
            *result = *last;
            result->f24 = last->f24;
        } while (last != first);
        return result;
    }
    return result;
}
