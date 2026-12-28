// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Sets the text style marks that are used when a text asks for none; combinations that exclude each other are refused.
// NAME: XuiSetDefaultTextStyle
// FUNCTION: 00ba8499
extern unsigned g_flags_saved;
int __stdcall SetFlags(unsigned f) {
    if (!(f & 0xffc0ffff)) {
        if (!(f & 0x10000) || !(f & 0x20000)) {
            if (!(f & 0x40000) || !(f & 0x80000)) {
                if (!(f & 0x100000) || !(f & 0x200000)) {
                    g_flags_saved = f;
                    return 0;
                }
            }
        }
    }
    return 0x80070057;
}
