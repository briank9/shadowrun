// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Creates the stream object for tracing in the Havok library: 28 bytes, empty.
// NAME: hkTraceStream_Create
extern "C" __declspec(dllimport) void* __stdcall Havok_Heap0(int tag);
struct Sa {
    int vt;
    unsigned short len;
    unsigned short fam;
    int a8;
    int ac;
    int b10;
    int b14;
    unsigned b18;
    Sa* Init(int n, int m);
};
extern int g_bd8da0_tag;
extern char g_bd8da0_vt;

// FUNCTION: 00bd8da0
void Make_Sa()
{
    Sa* p = (Sa*)Havok_Heap0(g_bd8da0_tag);
    Sa* q = p->Init(0x1c, 0x16);
    int z = 0;
    q->len = 0x1c;
    q->fam = 1;
    q->vt = (int)&g_bd8da0_vt;
    q->b10 = z;
    q->b14 = z;
    q->b18 = 0x80000000;
    q->a8 = z;
    q->ac = z;
}
