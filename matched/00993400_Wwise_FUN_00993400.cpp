// STATUS: 46.2%: hash loop; original keeps imul 0x21 and a pre-test before mov eax,0x1505 (/O1 gives imul but a different loop shape)
// FUNCTION: 00993400
unsigned __cdecl Wwise_FUN_00993400(const unsigned short* s) {
    unsigned h = 0x1505;
    unsigned c = *s;
    if (c != 0) {
        do { h = h * 33 + c; s++; c = *s; } while (c != 0);
    }
    return h;
}
