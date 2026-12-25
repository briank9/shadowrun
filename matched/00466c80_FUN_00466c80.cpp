// STATUS: MATCH
// NAME: Text_IsLowerCase
// DOES: [Text] Returns whether a text has no capital letters.
// FUNCTION: 00466c80
typedef int (__cdecl *PredFn)(int);
extern PredFn g_pred;   // [0x198b554]
struct StrWalk { const char* s; bool Check(); };
bool StrWalk::Check() {
    const char* p = s;
    if (*p != 0) {
        PredFn f = g_pred;
        do {
            int c = (unsigned char)*p++;
            if (f(c)) return false;
        } while (*p != 0);
    }
    return true;
}
