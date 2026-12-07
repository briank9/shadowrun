// STATUS: 0.0% (in progress)

void __stdcall RefPtr_AssignFromTable(unsigned dst, void* table, unsigned src);
extern char g_pairFlag;

struct FwdSel {
    char pad_0[0x78];
    char t78[0x30];
    char ta8[0x40];
    unsigned Class_ForwardByFlag(unsigned p1, unsigned p2);
};

// FUNCTION: 00745100
unsigned FwdSel::Class_ForwardByFlag(unsigned p1, unsigned p2) {
    char* t = (char*)this + 0xa8;
    if (g_pairFlag != 0) {
        t = (char*)this + 0x78;
    }
    volatile int z = 0;
    RefPtr_AssignFromTable(p1, t, p2);
    return p1;
}
