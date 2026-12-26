// STATUS: MATCH
// FUNCTION: 0x00996910
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry of an iterator from an array, moves the later ones down and returns the iterator.
// NAME: AkArray_Erase_00996910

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

    Iter Wwise_FUN_00996910(Iter& rIter);
};

Iter AkArr::Wwise_FUN_00996910(Iter& rIter) {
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
