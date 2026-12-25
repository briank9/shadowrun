// STATUS: MATCH
// DOES: [Core] Sorts an array of 336-byte player statistics records.
// FUNCTION: 004445f0
struct hkElem336 { char pad_0[336]; };
void hkCallee4444a0(hkElem336* a, hkElem336* b, int n, int c);
void hkWrap4445f0(hkElem336* a1, hkElem336* a2, int a3) { hkCallee4444a0(a1, a2, a2 - a1, a3); }
