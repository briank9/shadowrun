// STATUS: MATCH
// FUNCTION: 007785b0
// FLAGS: /O2 /Gy
// DOES: [AI] Returns how much the AI likes the weapon or item with the given id.
// NAME: LoadOut_GetWeightOf_007785b0
struct Pair {
    int a, b;
    Pair(const Pair& o) : a(o.a), b(o.b) {}
};
struct Arg {
    char pad[0x20];
    Pair pair;
};
struct Obj {
    double Helper_778540(Pair p); // 0x778540
    float Get(Arg* a);
};
float Obj::Get(Arg* a) {
    return (float)Helper_778540(a->pair);
}
