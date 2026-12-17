// STATUS: MATCH (return type unsigned char: the caller reads al; int return gave movzx)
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
