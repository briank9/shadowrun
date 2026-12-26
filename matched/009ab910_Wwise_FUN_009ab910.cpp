// STATUS: MATCH (return type unsigned char: the caller reads al; int return gave movzx)
// DOES: [Audio] Returns bit 0 of the byte at +0xe8 of the object shifted right by 4.
// NAME: Wwise_GetBits_009ab910
struct WwiseFlagHolder {
    char pad_0[0xe8];
    unsigned char flags;
    unsigned char Wwise_FUN_009ab910() const;
};

// FUNCTION: 009ab910
unsigned char WwiseFlagHolder::Wwise_FUN_009ab910() const
{
    return (flags & 0x10) != 0;
}
