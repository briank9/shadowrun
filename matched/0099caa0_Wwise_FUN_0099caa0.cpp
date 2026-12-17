// STATUS: MATCH
// FUNCTION: 0x0099caa0
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace Wwise {

struct Item {
    int v[2];
};

struct Iter {
    Item* pItem;
    Iter() {}
};

struct AkArr {
    int f00;
    Item* m_pItems;
    Item* m_pEnd;

    Iter Wwise_FUN_0099caa0(Iter& rIter);
};

Iter AkArr::Wwise_FUN_0099caa0(Iter& rIter) {
    Item* pItem = rIter.pItem;
    Item* pLast = m_pEnd - 1;
    while (pItem < pLast) {
        pItem[0] = pItem[1];
        ++pItem;
    }
    --m_pEnd;
    return rIter;
}

}
