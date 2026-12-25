// STATUS: MATCH
// DOES: [Combat] Returns whether the kind in the bits 2 to 17 of a value is not one of 22 listed ones; the number 9 in the bits 18 to 30 is always accepted, 8 never.
// FUNCTION: 007d1300
bool __stdcall Opcode_IsStandardType(const unsigned* code)
{
    unsigned v = *code;
    unsigned op = (v >> 2) & 0xffff;
    unsigned kind = (v >> 18) & 0x1fff;
    if (kind == 9)
        return true;
    if (kind == 8 || op == 5 || op == 8 || op == 9 || op == 6 || op == 7 || op == 0x3d || op == 0x3e ||
        op == 0x3f || op == 0x40 || op == 0x3a || op == 0x35 || op == 0x37 || op == 0x38 || op == 0x39 ||
        op == 0x36 || op == 0xd || op == 2 || op == 3 || op == 4 || op == 0xa || op == 0xf || op == 0xe)
        return false;
    return true;
}
