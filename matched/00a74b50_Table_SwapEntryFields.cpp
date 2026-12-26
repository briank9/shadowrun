// STATUS: MATCH
// DOES: [Physics] Swaps the two shapes in the stored corner numbers of a contact feature.
// NAME: hkGskCache_flip
struct Table {
    unsigned short entries[4];
    unsigned char countA, countB;
    unsigned char fieldA, fieldB;
    void SwapEntryFields();
};

// FUNCTION: 00a74b50
void Table::SwapEntryFields()
{
    unsigned char tmp = fieldA;
    fieldA = fieldB;
    fieldB = tmp;
    tmp = countA;
    countA = countB;
    countB = tmp;
    int last = countA + countB - 1;
    unsigned short saved = entries[0];
    entries[0] = entries[last];
    entries[last] = saved;
    if ((countA & countB) == 2) {
        saved = entries[1];
        entries[1] = entries[2];
        entries[2] = saved;
    }
}
