// STATUS: MATCH
// DOES: [Core] Stores whether the address -0x30 before the object is at most 9 at +0x00 of the value in eax.
// NAME: Havok_Obj_StoreValues_00a51550
// File-local helper: hkBool returned through a hidden pointer in eax, the int in ecx
// (register convention chosen by cl for a static noinline function). No callers found in the exe.
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) : m_bool(b) {}
    operator bool() const { return m_bool != 0; }
};
// FUNCTION: 00a51550 ?isDigit@@YA?AUhkBool@@H@Z
static __declspec(noinline) hkBool isDigit(int c) {
    return c >= '0' && c <= '9';
}
int CountDigits(const char* s, const char* t) {
    int n = 0;
    if (isDigit(*s)) n++;
    if (isDigit(*t)) n += 2;
    return n;
}
