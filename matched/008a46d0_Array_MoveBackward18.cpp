// STATUS: 14.5% loop shape/register use differs: original keeps one temp (esi) and tests the source pointer after the subtracts; ours uses two temps
// FUNCTION: 008a46d0
void Array_MoveBackward18(int first, int last, unsigned* d) {
    for (; first != last; last = last - 0x18) {
        d[-6] = *(unsigned*)(last - 0x18);
        d[-4] = *(unsigned*)(last - 0x10);
        d[-3] = *(unsigned*)(last - 0xc);
        d[-2] = *(unsigned*)(last - 0x8);
        d = d - 6;
    }
}
