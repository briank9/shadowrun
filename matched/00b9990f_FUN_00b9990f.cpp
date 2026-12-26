// STATUS: MATCH (from twin 00b9fc52)
// 00b9990f variant 3: _byteswap_ushort intrinsic
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the 16-bit value at +0x0a of the object with its two bytes in the other order.
// NAME: Xui_GetWordSwapped_0a
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ushort)
struct WordHolder {
    char pad_0[0xa];
    unsigned short w_14;
    unsigned short FUN_00b9990f() const;
};

// FUNCTION: 00b9990f
unsigned short WordHolder::FUN_00b9990f() const
{
    return _byteswap_ushort(w_14);
}
