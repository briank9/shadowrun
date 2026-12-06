// STATUS: 6.2% original zeroes ecx before the compare and stores result via setne cl; several bool shapes tried, none matched
struct Check {
    char pad_0[0x4];
    int value4;
    bool NotSentinel3E5();
};
// FUNCTION: 00668f70
bool Check::NotSentinel3E5()
{
    return value4 != 0x3e5;
}
