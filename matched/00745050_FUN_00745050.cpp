// STATUS: MATCH
// DOES: [Menus] Returns the number of match types in the first list (offset 0x78) when the flag at 0x1953f7c is set, else in the third one (offset 0xa8).
// FLAGS: /O2 /Gy /EHsc /c /nologo
extern unsigned char g_745010_flag;
struct Vec745050 {
    char pad_0[0x7c];
    int* b7c;             // +0x7c
    int* b80;             // +0x80
    char pad_84[0xac - 0x84];
    int* bac;             // +0xac
    int* bb0;             // +0xb0
    int Fn745050();
};

// FUNCTION: 00745050
int Vec745050::Fn745050() {
    if (g_745010_flag) {
        if (b7c == 0) return 0;
        return b80 - b7c;
    }
    if (bac == 0) return 0;
    return bb0 - bac;
}
