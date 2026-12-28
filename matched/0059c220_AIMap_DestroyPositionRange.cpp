// STATUS: MATCH
// DOES: [AI] Destroys a range of 40-byte areas of the path search with their lists.
// NAME: AIMap_DestroyAreaRange_0059c220
// FUNCTION: 0059c220
struct Elem28 {
    unsigned char pad[0x28];
    ~Elem28();
};
void __stdcall DestroyRange(Elem28* first, Elem28* last) {
    for (; first != last; ++first) {
        first->~Elem28();
    }
}
