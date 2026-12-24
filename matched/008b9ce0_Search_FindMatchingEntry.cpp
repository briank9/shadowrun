// STATUS: MATCH 100.0%
// FUNCTION: 008b9ce0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [HUD] Tells whether a human player of this machine is an enemy of a team, second version.
// NAME: sr::sitAware::IsLocalPlayerEnemyOfB

struct Item {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48();
    virtual bool vf4C();

    bool __thiscall matches(void* p);
};

struct ItemList {
    int __thiscall getCount();
    Item* __thiscall getItem(int idx);
};

struct Entry {
    char pad[0x1c];
    ItemList list;
};

struct Manager {
    Entry* __thiscall resolve(int idx);

    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual void vCC();
    virtual int vfD0();
};

extern Manager* g_mgr_0127905c;

bool __stdcall Search_FindMatchingEntry(void* param) {
    Manager* mgr = g_mgr_0127905c;
    int count = mgr->vfD0();
    for (int i = 0; i < count; i++) {
        Entry* e = mgr->resolve(i);
        if (e != 0) {
            ItemList* list = &e->list;
            int itemCount = list->getCount();
            for (int j = 0; j < itemCount; j++) {
                Item* item = list->getItem(j);
                if (item->vf4C() && item->matches(param)) {
                    return true;
                }
            }
        }
    }
    return false;
}
