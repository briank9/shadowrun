// STATUS: 41.5% (original 49 bytes): loop shape still reordered (edi load/push placement, movzx of c).
typedef int (__cdecl *PredFn)(unsigned int);
extern PredFn g_pred;
struct WStrRef { const unsigned short* p; bool AllPass() const; };
// FUNCTION: 00466c40
bool WStrRef::AllPass() const {
    const unsigned short* s = p;
    unsigned short c = *s;
    PredFn f = g_pred;
    if (c == 0) return true;
    do {
        if (f(c)) return false;
        c = *++s;
    } while (c != 0);
    return true;
}
