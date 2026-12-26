// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Moves an entry from one system to another.
// NAME: hkPhysicsSystem_MoveItem_00b559d0
// FILLER: static function with one register argument (dst in esi); the item parameter is a one-pointer struct and src is read through a reference, which keeps both on the stack; BB() is an if/else of two empty barriers (no code) that raises the register priority of dst. The callers are stand-ins.
#include <iso646.h>
struct hkBool { char m; hkBool() {} hkBool(bool b) : m(b) {} operator bool() const { return m != 0; } };
struct hkItem { hkBool isSomething() const; };   // 0x00ac23d0
struct hkOwner {
    char m_pad[0x08]; hkItem** m_data; int m_size; char m_pad10[0x30]; hkBool m_flag;
    __forceinline int indexOf(hkItem* item) const { const int n = m_size; for (int i = 0; i < n; ++i) { if (m_data[i] == item) return i; } return -1; }
    void pushBack(hkItem* item);   // 0x00ab77a0
    void removeAt(int idx);        // 0x00ab76c0
};
struct ItemPtr { hkItem* p; ItemPtr(hkItem* i) : p(i) {} };
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define BB(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier()
#define MV(d, s, i) moveItem(s, i, d)
// FUNCTION: 00b559d0
static __declspec(noinline) void moveItem(hkOwner* src_, ItemPtr item_, hkOwner* dst) {
    hkOwner* const& src = src_; hkItem* item = item_.p;
    int idx = src->indexOf(item);
    if (dst->indexOf(item) == -1 && idx != -1) {
        BB(dst); // FILLER: see the header
        dst->m_flag = dst->m_flag or item->isSomething();
        dst->pushBack(item);
        src->removeAt(idx);
    }
}
void CallMove(hkOwner* a, hkOwner* b, hkItem** it, int n) { for (int i = 0; i < n; ++i) { MV(a, b, it[i]); } }
