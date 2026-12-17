// STATUS: 13.3% guessed run (setup + log of ctx->next field); the real call chain is not understood
struct Mgr4;
struct Cx4 { char pad[0x20]; Cx4* next; int pad2; int fl14; int pad3[0xa]; };
void Ext_Setup(void* a, int idx, int b);
void __stdcall Ext_Log(int a, int idx, int b, int c);
struct Ob4 {
    char pad[8];
    int* tbl;
    char pad2[0x18];
    Cx4* ctx;
    void Run(void* a, int idx);
};

// FUNCTION: 00b43fb0
void Ob4::Run(void* a, int idx)
{
    Cx4* c = ctx;
    Ext_Setup(a, idx, 0);
    Cx4* n = c->next;
    int f = n->fl14;
    Ext_Log(0, idx, 0, f);
}
