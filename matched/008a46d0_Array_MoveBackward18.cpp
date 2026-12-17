// STATUS: 50.0% loop shape/register use differs (first/last int; original keeps one temp in esi)
// FUNCTION: 008a46d0
void Array_MoveBackward18(int first, int last, unsigned* d) {
    while (first != last) {
        unsigned v0 = *(unsigned*)(last - 0x18);
        last = last - 0x18;
        d = d - 6;
        d[0] = v0;
        d[2] = *(unsigned*)(last + 0x8);
        d[3] = *(unsigned*)(last + 0xc);
        d[4] = *(unsigned*)(last + 0x10);
    }
}
