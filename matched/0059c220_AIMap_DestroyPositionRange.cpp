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
