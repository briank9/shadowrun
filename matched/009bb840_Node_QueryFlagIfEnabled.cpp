// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Tells whether a playing instance belongs to the sound object or bus with the given id, for its play limit.
// NAME: Wwise::PBI_IsLimitedBy
struct Sub { bool Query(int a, int b, int c); };
struct S {
    char pad[0x60];
    Sub* sub;
    bool Node_QueryFlagIfEnabled(int a);
};
// FUNCTION: 009bb840
bool S::Node_QueryFlagIfEnabled(int a) { bool r = false; if (sub) r = sub->Query(a, 0, 0); return r; }
