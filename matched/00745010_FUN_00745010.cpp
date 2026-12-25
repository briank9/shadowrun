// STATUS: MATCH
// DOES: [Menus] Returns the number of match types in the first list (offset 0x78) when the flag at 0x1953f7c is set, else in the second one (offset 0x90).
// FLAGS: /O2 /Gy /EHsc /c /nologo
extern unsigned char g_745010_flag;
struct Vec745010 {
    char pad_0[0x7c];
    int* b7c;             // +0x7c
    int* b80;             // +0x80
    char pad_84[0x94 - 0x84];
    int* b94;             // +0x94
    int* b98;             // +0x98
    int Fn745010();
};

// FUNCTION: 00745010
int Vec745010::Fn745010() {
    if (g_745010_flag) {
        if (b7c == 0) return 0;
        return b80 - b7c;
    }
    if (b94 == 0) return 0;
    return b98 - b94;
}
