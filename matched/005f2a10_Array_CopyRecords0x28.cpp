// STATUS: MATCH
// DOES: [Containers] Copies a range of 40-byte entries, first to last, to another place: an area of the path search with a value.
// FUNCTION: 005f2a10
struct Rec28 {
    char pad_0[0x24];
    float f24;
    Rec28& operator=(const Rec28& o);
};

Rec28* Array_CopyRecords0x28(Rec28* first, Rec28* last, Rec28* result)
{
    if (first != last) {
        do {
            *result = *first;
            result->f24 = first->f24;
            first = first + 1;
            result = result + 1;
        } while (first != last);
        return result;
    }
    return result;
}
