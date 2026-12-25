// STATUS: MATCH
// DOES: [Containers] Runs a function for every entry of a range of 44-byte entries (calls StrRef_ReleasePair).
struct StrRefPair {
    void ReleasePair();
};

// FUNCTION: 004468d0
void __stdcall Array_DestroyElemRange(StrRefPair* first, StrRefPair* last)
{
    while (first != last) {
        first->ReleasePair();
        first = (StrRefPair*)((char*)first + 0x2c);
    }
}
