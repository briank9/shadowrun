// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00a96cd0
extern char g_fd2fec[];
struct Buf {
    int a, b;
    Buf* Init(int x, const char* tag); // 0xbd9080
};
void __cdecl Do_a96c10(int c, Buf* a, Buf* b);

void __cdecl Havok_FUN_00a96cd0(int p1, int p2, int p3)
{
    Buf b1, b2;
    Buf* r1 = b1.Init(p2, g_fd2fec);
    Buf* r2 = b2.Init(p1, g_fd2fec);
    Do_a96c10(p3, r1, r2);
}
