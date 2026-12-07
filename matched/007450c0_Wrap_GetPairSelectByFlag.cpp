// STATUS: 45.1% original keeps p2 in eax and the table pointer in edx; z=0 slot order differs

void __stdcall RefPtr_AssignFromTable(unsigned dst, void* table, unsigned src);
extern char g_pairFlag;

struct WrapSel {
    char pad_0[0x78];
    char t78[0x18];
    char t90[0x40];
    unsigned Wrap_GetPairSelectByFlag(unsigned p1, unsigned p2);
};

// FUNCTION: 007450c0
unsigned WrapSel::Wrap_GetPairSelectByFlag(unsigned p1, unsigned p2) {
    char* t = (char*)this + 0x90;
    if (g_pairFlag != 0) {
        t = (char*)this + 0x78;
    }
    volatile int z = 0;
    RefPtr_AssignFromTable(p1, t, p2);
    return p1;
}
