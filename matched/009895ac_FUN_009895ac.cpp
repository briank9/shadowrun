// FUNCTION: 009895ac
int __cdecl PeHas64bitOptional(void) {
    if (*(unsigned short*)0x400000 != 0x5a4d) return 0;
    unsigned char* pe = (unsigned char*)(0x400000 + *(int*)0x40003c);
    if (*(unsigned int*)pe != 0x4550) return 0;
    unsigned short magic = *(unsigned short*)(pe + 0x18);
    int r;
    if (magic == 0x10b) {
        if (*(unsigned int*)(pe + 0x74) <= 0xe) return 0;
        r = *(int*)(pe + 0xe8) != 0;
    } else {
        if (magic != 0x20b) return 0;
        if (*(unsigned int*)(pe + 0x84) <= 0xe) return 0;
        r = *(int*)(pe + 0xf8) != 0;
    }
    return r;
}
