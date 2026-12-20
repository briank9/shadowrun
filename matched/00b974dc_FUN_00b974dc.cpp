// STATUS: MATCH (from twin 00b9fc52)
// 00b974dc variant 3: _byteswap_ushort intrinsic
// FLAGS: /O1 /Gy
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ushort)
struct WordHolder {
    char pad_0[0x12];
    unsigned short w_14;
    unsigned short FUN_00b974dc() const;
};

// FUNCTION: 00b974dc
unsigned short WordHolder::FUN_00b974dc() const
{
    return _byteswap_ushort(w_14);
}
