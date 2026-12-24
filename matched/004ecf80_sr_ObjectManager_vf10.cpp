// STATUS: MATCH
// DOES: [Objects] Checks whether nothing has to be waited for any more, neither jobs nor objects.
// NAME: sr::ObjectManager::IsEverythingReady
struct Cache { char pad[16]; };
struct Entry;
struct Iterator {
    Cache* cache;
    int position;
    Iterator(Cache* c) : cache(c), position(0) {}
    void reset();
    Entry* next();
    void release();
};
struct Entry {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual bool ready();
};
struct Pending { int count(); };
struct ObjectManager {
    char pad[0x40];
    Cache cache;
    Pending pending;
    bool vf10();
};

// FUNCTION: 004ecf80
bool ObjectManager::vf10() {
    if (pending.count())
        return false;
    __declspec(align(8)) Iterator it(&cache);
    it.reset();
    while (Entry* entry = it.next()) {
        it.release();
        if (!entry->ready())
            return false;
    }
    return true;
}
