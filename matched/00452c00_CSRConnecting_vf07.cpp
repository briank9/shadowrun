// STATUS: MATCH
// FUNCTION: 0x00452c00
struct CSRMainMenu {
    int vf07(int a, int b);
};

struct CSRConnecting {
    char pad_0[0x58];
    char field58;
    int vf07(int a, int b);
};

int CSRConnecting::vf07(int a, int b)
{
    if (field58 == 0)
        return 0;
    return ((CSRMainMenu*)this)->vf07(a, b);
}
