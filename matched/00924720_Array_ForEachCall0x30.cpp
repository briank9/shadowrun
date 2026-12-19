// FUNCTION: 00924720
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct Elem {
    unsigned char data[0x30];
    Elem(const Elem& o);
};
void __cdecl CopyRange(Elem* dst, unsigned int count, const Elem* ref) {
    for (; count > 0; count--, dst++) {
        if (dst) {
            new (dst) Elem(*ref);
        }
    }
}
