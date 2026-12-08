// STATUS: 95.3% the final store loads out-ptr into ecx and setne into al (original: out-ptr in eax, setne cl)
struct Acc {
    unsigned ReadFirstDword();
    Acc* ReadField4();
};
extern int __cdecl Str_CompareOrdinal(unsigned a, unsigned b);
// FUNCTION: 00a9fce0
void __cdecl Iter_FindMatchingString(bool* out, Acc* it, unsigned param3) {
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
    bool res = cur != 0;
    *out = res;
}
