// FUNCTION: 009bef50
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc

struct TargetObj {
    virtual void v0();
    virtual void v1();
    virtual void Release();

    bool Check(int a, int b);
};

struct BankTable {
    int idx;
    TargetObj* Find(unsigned int id);
};

struct BankMgr {
    int pad0;
    BankTable table;
};

extern BankMgr* g_bankMgr;

struct Item14 {
    TargetObj* obj;
    int a;
    int b;
    int flagC;
    int d;
    ~Item14();
};

struct ItemVec {
    int pad0;
    Item14* first;
    Item14* last;

    __forceinline bool empty() const { return last == first; }
    __forceinline unsigned int size() const { return (unsigned int)(last - first); }
    __forceinline Item14& back() { return *(last - 1); }
    __forceinline void pop_back() {
        (last - 1)->~Item14();
        last--;
    }
    __forceinline void clear() {
        Item14* it = first;
        Item14* end = last;
        for (; it != end; ++it) {
            it->~Item14();
        }
        last = first;
    }
};

struct ItemList {
    int pad0;
    ItemVec vec;

    ~ItemList();
};

struct Param {
    unsigned char pad0[0xc];
    int valC;
};

struct WwiseObj {
    unsigned char pad0[0x148];
    ItemList* pList;
    unsigned int uDepth;
    unsigned char pad150[0x1f];
    unsigned char flags16f[0x25];
    unsigned int uTargetId;
    int pad198;
    unsigned char uFlags;

    void Lock();
    void Unlock();
    int DoAction(Param* p);
    int HandleEvent(Param* p);
};

int WwiseObj::HandleEvent(Param* p) {
    Lock();
    TargetObj* target = 0;
    if (uTargetId != 0) {
        target = g_bankMgr->table.Find(uTargetId);
    }
    if ((uFlags & 4) && uTargetId != 0) {
        if (!target->Check(p->valC, 0)) {
            goto done;
        }
    }
    uTargetId = 0;
    uFlags &= ~4;
    if (pList != 0) {
        while (!pList->vec.empty()) {
            ItemList* list = pList;
            Item14& back = list->vec.back();
            if (back.flagC == 0) {
                if (!back.obj->Check(p->valC, 0)) {
                    break;
                }
                while (--uDepth != 0) {
                    if (flags16f[uDepth] != 0) {
                        break;
                    }
                }
                pList->vec.pop_back();
            } else {
                list->vec.clear();
            }
        }
        if (pList->vec.size() == 0) {
            if (pList) {
                pList->~ItemList();
            }
            pList = 0;
        }
    }
done:
    if (target) {
        target->Release();
    }
    int res = DoAction(p);
    Unlock();
    return res;
}
