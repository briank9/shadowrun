// STATUS: MATCH
struct Pool { int a; int r; int b; int c;
    void Init(int x1, int x2, int x3); };
int __fastcall Havok_00a4c2c0(int c);
// FUNCTION: 00aa0120
void Pool::Init(int x1, int x2, int x3) {
    a = x1;
    b = x2;
    c = x3;
    r = x3 ? Havok_00a4c2c0(x3) : 0;
}
