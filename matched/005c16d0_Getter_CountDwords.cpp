// STATUS: MATCH
// DOES: [Core] Returns the number of entries of the list at offset 0x88.
// NAME: DwordVector_GetCount_005c16d0
// FUNCTION: 005c16d0
struct Obj {
    unsigned char pad[0x88];
    int* first;
    int* last;
    int Count();
};
int Obj::Count() {
    if (!first) return 0;
    return (int)(last - first);
}
