// STATUS: MATCH
struct Rec {
    char pad0[0x150];
    void CopyAssign(const Rec* src);
};
// FUNCTION: 007145e0
Rec* Array_DestroyRange0x150(Rec* first, Rec* last, Rec* dest) {
    if (first != last) {
        do {
            last = (Rec*)((char*)last - 0x150);
            dest = (Rec*)((char*)dest - 0x150);
            dest->CopyAssign(last);
        } while (last != first);
        return dest;
    }
    return dest;
}
