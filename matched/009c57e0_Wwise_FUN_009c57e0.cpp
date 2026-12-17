// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c57e0

struct Item_009c57e0 { int id; int pad; };
struct Arr_009c57e0 {
    int pad[2];
    Item_009c57e0* m_pBegin;
    Item_009c57e0* m_pEnd;
    bool FindIdx(int id, unsigned short& outIdx);
};
bool Arr_009c57e0::FindIdx(int id, unsigned short& outIdx) {
    unsigned int idx = 0;
    for (Item_009c57e0* it = m_pBegin; it != m_pEnd; ++it, ++idx) {
        if (it->id == id) {
            outIdx = (unsigned short)idx;
            return true;
        }
    }
    return false;
}
