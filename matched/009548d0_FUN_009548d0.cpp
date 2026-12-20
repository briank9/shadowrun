// STATUS: 14.5% improved 12.9% -> 14.5% with exact arg order and Flag struct
// FLAGS: /O2 /Gy
// FUNCTION: 009548d0
// NAME: FUN_009548d0

struct Node { char pad_0[0x14]; };
struct Flag { bool b; };
int __cdecl Callee6_9537f0(void* a, int b, Node* c, Node** d, Node* e, Flag f);
struct Ctx {
    char pad_0[8];
    int cnt;
    void Fn(Node** out, Node* p);
};
void Ctx::Fn(Node** out, Node* p) {
    Flag f;
    f.b = false;
    Callee6_9537f0((char*)p + 0x14, cnt, p, out, p, f);
    cnt -= 0x14;
    *out = p;
}
