// STATUS: MATCH
// Callee 0x745e50 is a __thiscall member (this kept in ecx); if/else of two calls tail-merges into one call.
extern char g_1953f7c;
struct Vec { int a, b, c, d, e, f; };
struct WrapFwd {
    char pad[0x78];
    Vec m78;
    Vec m90;
    void BuildUserList(Vec* p, int v);   // 0x745e50
    void Fwd(int a);
};

// FUNCTION: 007461e0
void WrapFwd::Fwd(int a) {
    if (g_1953f7c) BuildUserList(&m78, a);
    else BuildUserList(&m90, a);
}
