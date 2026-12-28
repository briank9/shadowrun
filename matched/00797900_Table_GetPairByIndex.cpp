// STATUS: MATCH
// FUNCTION: 00797900
// FLAGS: /O2 /Gy /EHsc
// DOES: [Input] Finds the place of a user among the active ones and gives out the two numbers stored for it.
// NAME: SplitScreen_GetPairForUser_00797900
struct InputMgr {
    int GetIndex(int id);
};
InputMgr* g_input;
struct PairF { float a, b; };
struct Table {
    unsigned char pad[0xb0];
    PairF* pairs;
    void GetPair(int id, float* outA, float* outB);
};
void Table::GetPair(int id, float* outA, float* outB) {
    int idx = g_input->GetIndex(id);
    *outA = pairs[idx].a;
    *outB = pairs[idx].b;
}
