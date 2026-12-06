// STATUS: MATCH
struct BufferGetter {
    char pad_0[0x170];
    char buf_170[0x90];
    char buf_200[0x444 - 0x200];
    unsigned char flag_444;
    bool Check();
    void* SelectActiveBuffer();
};
// FUNCTION: 005bd860
void* BufferGetter::SelectActiveBuffer()
{
    bool c = Check();
    if (c) return (char*)this + 0x170;
    if (flag_444 == c) return (char*)this + 0x200;
    return (char*)this + 0x170;
}
