// STATUS: MATCH
// DOES: [Core] Looks a key up in a table with one column per index (the index is worked out once) and returns the key itself when there is no entry.
// FLAGS: /O2 /Gy
struct Entry { unsigned m_00, m_04; };
extern int g_tableIdx; extern Entry g_table[256][4]; int __cdecl initTableIdx();
enum E { A0, A1, A2, A3 }; __forceinline bool Lo(int i) { return i >= 0; } __forceinline bool Hi(int i) { return i <= 3; } __forceinline bool Ok(int i) { if (i < 0) return false; if (i > 3) return false; return true; }
__forceinline int Idx() { if (g_tableIdx == -1) g_tableIdx = initTableIdx(); return g_tableIdx; }
// FUNCTION: 006793a0
unsigned __cdecl lookup_006793a0(unsigned key, unsigned* out) {
    unsigned res = key;
    if (key <= 0xff) {
        int i = Idx();
        if (Ok(i)) res = g_table[key][i].m_00;
        if (out) *out = res;
        return res == (unsigned)-1 ? key : res;
    } return key;
}
