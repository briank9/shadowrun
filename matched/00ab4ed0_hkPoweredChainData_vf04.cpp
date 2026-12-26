// STATUS: MATCH
// DOES: [Physics] Tells how much working memory a powered chain needs: 6 solver results for each part, motor results and a mark for each.
// NAME: hkPoweredChainData_getRuntimeInfo
// hkpPoweredChainData::getRuntimeInfo: 6 solver results per constraint; runtime = bools (rounded to 4) + solver results.
struct hkBool { char m_bool; };
struct RuntimeInfo { int m_sizeOfExternalRuntime; int m_numSolverResults; };
struct hkpSolverResults { float a, b; };
struct hkPoweredChainData {
    int pad0[7];
    int m_1c;                                          // +0x1c number of constraint infos
    void vf04(hkBool wantRuntime, RuntimeInfo& out);
};
// FUNCTION: 00ab4ed0
void hkPoweredChainData::vf04(hkBool, RuntimeInfo& out) {
    int n = m_1c;
    int c = n * 6;
    out.m_numSolverResults = c;
    out.m_sizeOfExternalRuntime = ((n + 3) & ~3) + sizeof(hkpSolverResults) * c + 2 * sizeof(hkpSolverResults) * n;
}
