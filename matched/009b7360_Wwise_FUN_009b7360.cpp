// STATUS: MATCH
// DOES: [Audio] Removes every entry with the given key from the array at 0x74: destroys its object, frees the memory and moves the later entries down.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b7360
namespace AK { namespace MemoryMgr { long __cdecl Free(long pool, void* p); } } // 0x9d9150
extern long g_poolId; // 0x1106dd8
struct Base1 { virtual void Execute(); };
struct Base2 { virtual ~Base2(); };
struct Sub : Base1, Base2 { virtual ~Sub(); };
struct Entry { int key; Sub* pSub; };
struct Obj { char p0[0x74]; Entry* m_pBegin; Entry* m_pEnd; void RemoveKey(int key); };
void Obj::RemoveKey(int key) {
    Entry* it = m_pBegin;
    while (it != m_pEnd) {
        if (it->key == key) {
            if (it->pSub != 0) { delete it->pSub; AK::MemoryMgr::Free(g_poolId, it->pSub); }
            Entry* last = m_pEnd - 1;
            Entry* cur = it;
            while (cur < last) { *cur = *(cur + 1); ++cur; }
            --m_pEnd;
        } else
            ++it;
    }
}
