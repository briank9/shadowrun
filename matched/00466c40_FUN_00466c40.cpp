// STATUS: MATCH
// DOES: [Data] Checks that a string has no white space.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) int __cdecl iswspace(unsigned short c);
struct WStrRef { const unsigned short* p; bool AllPass() const; };
// FUNCTION: 00466c40
bool WStrRef::AllPass() const {
    const unsigned short* s = p; unsigned short c; while ((c = *s++) != 0) { if (iswspace(c)) return false; } return true;
}
