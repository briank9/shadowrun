// STATUS: MATCH
// DOES: [Audio] Adds a value to an item's list when the list has fewer than 8 entries and does not hold the value yet, and counts it.
// COMPILER: 1310
// FLAGS: /O2 /Gy
enum AKRESULT { AK_Success = 1, AK_Fail = 2, AK_Max = 0x28 };
struct Array {
    unsigned long m_uReserved; int* m_pItems; int* m_pEnd;
    int* AddLast_0099f140(int val);                                  // 0x99f140
    unsigned long Length() const { return (unsigned long)(m_pEnd - m_pItems); }
    int* Exists(int val) const {
        int* it = m_pItems;
        while (it != m_pEnd && *it != val) ++it;
        return (it != m_pEnd) ? it : 0;
    }
};
struct Item { unsigned char pad00[0x24]; Array m_arr; unsigned char pad30; unsigned char m_cnt; };
struct Obj { AKRESULT AddUnique(Item* pItem, int val); };
// FUNCTION: 0099f280
AKRESULT Obj::AddUnique(Item* pItem, int val)
{
    AKRESULT res = AK_Fail;
    if (pItem->m_arr.Length() < 8) {
        res = AK_Max;
        if (!pItem->m_arr.Exists(val)) {
            if (pItem->m_arr.AddLast_0099f140(val)) {
                res = AK_Success;
                pItem->m_cnt++;
            }
        }
    }
    return res;
}
