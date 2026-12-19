// FUNCTION: 009258b0
struct Elem30 {
    unsigned char pad[0x30];
    ~Elem30();
};
void __stdcall DestroyRange(Elem30* first, Elem30* last) {
    for (; first != last; ++first) {
        first->~Elem30();
    }
}
