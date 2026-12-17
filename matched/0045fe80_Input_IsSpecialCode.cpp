// STATUS: MATCH
// FUNCTION: 0045fe80
int __stdcall Input_IsSpecialCode(int key)
{
    if (key < 0x54 || key > 0x5d) {
        key -= 0x6e;
        if ((unsigned int)key <= 4)
            goto ok;
        return 0;
    }
ok:
    return 1;
}
