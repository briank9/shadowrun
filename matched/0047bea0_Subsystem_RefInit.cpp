// STATUS: MATCH
// DOES: [Files] Starts the file system: queues, packages and file names.
// NAME: FileSystem_Init
extern int g_refCount;
void Init_49e4b0();
void StrGlobals_InitLengths(int, int);
void Stub_NoOp_474e00();
void Tls_InitIndexAndLock();
void Stub_NoOp_4894c0();
void Init_484470();
void Init_49d5a0();
void Init_49a6c0();
void FreeList_InitTable();

// FUNCTION: 0047bea0
int Subsystem_RefInit(int a, int b)
{
    if (g_refCount++ == 0) {
        Init_49e4b0();
        StrGlobals_InitLengths(a, b);
        Stub_NoOp_474e00();
        Tls_InitIndexAndLock();
        Stub_NoOp_4894c0();
        Init_484470();
        Init_49d5a0();
        Init_49a6c0();
        FreeList_InitTable();
    }
    return g_refCount;
}
