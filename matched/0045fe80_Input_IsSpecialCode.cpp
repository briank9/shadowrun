// STATUS: 68.6% fallthrough polarity: original puts return 1 as fallthrough after the ja-to-xor; ours puts return 0 there (lea/range merging variants were worse)
// FUNCTION: 0045fe80
int __stdcall Input_IsSpecialCode(int key)
{
    if (key < 0x54 || key > 0x5d) {
        key -= 0x6e;
        if ((unsigned int)key > 4)
            return 0;
    }
    return 1;
}
