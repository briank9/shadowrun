// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Sub { bool Query(int a, int b, int c); };
struct S {
    char pad[0x60];
    Sub* sub;
    bool Node_QueryFlagIfEnabled(int a);
};
// FUNCTION: 009bb840
bool S::Node_QueryFlagIfEnabled(int a) { bool r = false; if (sub) r = sub->Query(a, 0, 0); return r; }
