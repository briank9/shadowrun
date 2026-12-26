// STATUS: MATCH (returns an hkBool-style 1-byte struct by hidden pointer)
// DOES: [Reflection] Tells whether a class or one of its parents has a given name.
// NAME: hkClass_IsOrDerivesFromB
struct hkBoolA { char v; hkBoolA() {} hkBoolA(bool b) : v(b) {} };
struct Acc {
    unsigned ReadFirstDword();
    Acc* ReadField4();
};
extern int __cdecl Str_CompareOrdinal(unsigned a, unsigned b);
// FUNCTION: 00a9fce0
hkBoolA __cdecl Iter_FindMatchingString(Acc* it, unsigned param3) {
    Acc* cur = it;
    if (cur != 0) {
        do {
            int r = Str_CompareOrdinal(cur->ReadFirstDword(), param3);
            if (r == 0) {
                break;
            }
            cur = cur->ReadField4();
        } while (cur != 0);
    }
    return hkBoolA(cur != 0);
}
