// FUNCTION: 0x00a97440
struct Pair { int a; int b; };
struct Reader {
    Pair* CopyPair(Pair* out);
};
extern void __cdecl AppendTwo(Pair* p1, Pair* p2, int param);

void Anim_ReadKeyPairsAndAppend(Reader* r1, Reader* r2, int param) {
    Pair tmp;
    Pair p1;
    Pair p2;
    p1.a = r1->CopyPair(&tmp)->a;
    p1.b = r1->CopyPair(&tmp)->b;
    p2.a = r2->CopyPair(&tmp)->a;
    p2.b = r2->CopyPair(&tmp)->b;
    AppendTwo(&p1, &p2, param);
}
