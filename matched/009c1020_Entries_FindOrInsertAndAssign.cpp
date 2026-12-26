// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives a sound of the layer its fade curve; a sound that is not in the layer yet is added.
// NAME: Wwise::Layer_SetChildCurve
// FUNCTION: 0x009c1020

struct TargetObj {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16();
};

struct Sub8 {
    int Assign(int a2, int a3, int flag);
};

struct EntryVal {
    unsigned int uKey;
    TargetObj* pObj;
    Sub8 sub;
    int pad10;
    int pad14;

    int Init(void* pOwner);
};

struct EntryItem {
    unsigned int key;
    EntryVal val;
};

struct EntryArray {
    unsigned int m_ulReserved;
    EntryItem* m_pItems;
    EntryItem* m_pEnd;

    struct Iterator {
        EntryItem* pItem;
        bool operator!=(const Iterator& r) const { return pItem != r.pItem; }
    };

    __forceinline Iterator End() {
        Iterator it;
        it.pItem = m_pEnd;
        return it;
    }

    __forceinline Iterator FindEx(unsigned int in_key) {
        EntryItem* it = m_pItems;
        EntryItem* itEnd = m_pEnd;
        while (it != itEnd) {
            if (it->key == in_key) {
                break;
            }
            ++it;
        }
        Iterator ret;
        ret.pItem = it;
        return ret;
    }

    EntryVal* Set(unsigned int in_key);
    void Unset(unsigned int in_key);
};

struct EntriesOwner {
    unsigned char pad00[0x10];
    EntryArray m_arr;

    int Entries_FindOrInsertAndAssign(unsigned int in_key, int a2, int a3);
};

int EntriesOwner::Entries_FindOrInsertAndAssign(unsigned int in_key, int a2, int a3) {
    EntryVal* pEntry;
    EntryArray::Iterator it = m_arr.FindEx(in_key);
    if (it != m_arr.End()) {
        pEntry = &it.pItem->val;
    } else {
        pEntry = m_arr.Set(in_key);
        if (pEntry) {
            pEntry->uKey = in_key;
            int eRes = pEntry->Init(this);
            if (eRes != 1) {
                m_arr.Unset(in_key);
                return eRes;
            }
        } else {
            return 0x34;
        }
    }
    int eRes = pEntry->sub.Assign(a2, a3, 1);
    if (pEntry->pObj) {
        pEntry->pObj->V16();
    }
    return eRes;
}
