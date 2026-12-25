// STATUS: MATCH
// DOES: [Menus] Collects the numbers of all maps that are not chosen as bits and sends them to the game as the maps the player does not want.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Build a mask of the clear entries of a std::vector<bool> (+0x238) and send it (0x73f190) to the handle at +0x24c.
#define _SECURE_SCL 0
#include <vector>
void __cdecl SendMask(int h, unsigned* mask);         // 0x73f190
struct Obj {
    char pad_0[0x238];
    std::vector<bool> m_used;                          // +0x238 size, +0x240 words
    int m_h;                                           // +0x24c
    void BuildFreeMask();
};
// FUNCTION: 0043a770
void Obj::BuildFreeMask() {
    unsigned mask = 0;
    for (int i = 0; i < (int)m_used.size(); i++) {
        if (!m_used[i])
            mask |= (unsigned)(1ui64 << i);
    }
    SendMask(m_h, &mask);
}
