// STATUS: 50.0% p44 path merged into the shared tail (original keeps p40 path in ecx, separate ret)
struct Node { int pad; int v; };
struct S {
    char pad_0[0x40];
    Node* p40;
    Node* p44;
    int FUN_0053adb0() const;
};
// FUNCTION: 0053adb0
int S::FUN_0053adb0() const
{
Node* n = p44; if (!n) n = p40; return n->v;

}
