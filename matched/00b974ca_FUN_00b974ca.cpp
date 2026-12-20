// STATUS: MATCH (from twin 00b9fc52)
// 00b974ca variant 3: _byteswap_ushort intrinsic
// FLAGS: /O1 /Gy
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ushort)
struct WordHolder {
    char pad_0[0xc];
    unsigned short w_14;
    unsigned short FUN_00b974ca() const;
};

// FUNCTION: 00b974ca
unsigned short WordHolder::FUN_00b974ca() const
{
    return _byteswap_ushort(w_14);
}
