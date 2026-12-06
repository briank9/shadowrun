// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00b9d03d
void __cdecl Xui_UpdateFlagsFromMode(void);
struct FlagObj {
    char pad_0[0x28];
    unsigned flags;
    int __thiscall SetBit1AndRefresh(int on);
};

int FlagObj::SetBit1AndRefresh(int on) {
    if (on) {
        flags = flags | 2;
    } else {
        flags = flags & 0xfffffffd;
    }
    Xui_UpdateFlagsFromMode();
    return 0;
}
