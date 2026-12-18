// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b7360
namespace AK {
namespace MemoryMgr {
    long Free(long in_poolId, void* in_pvMemAddress);
}
}
extern long g_poolId;

struct Base1 {
    int m_x;
};

struct Base2 {
    virtual ~Base2();
};

struct Sub : public Base1, public Base2 {
};

struct Entry {
    int key;
    Sub* pSub;
};

struct Obj {
    unsigned char pad00[0x74];
    Entry* m_pBegin; // +0x74
    Entry* m_pEnd;   // +0x78

    void Wwise_FUN_009b7360(int key);
};

void Obj::Wwise_FUN_009b7360(int key) {
    Entry* it = m_pBegin;
    while (it != m_pEnd) {
        if (it->key == key) {
            if (it->pSub != 0) {
                delete it->pSub;
                AK::MemoryMgr::Free(g_poolId, it->pSub);
            }
            Entry* last = m_pEnd - 1;
            Entry* cur = it;
            while (cur < last) {
                *cur = *(cur + 1);
                ++cur;
            }
            --m_pEnd;
        } else {
            ++it;
        }
    }
}
