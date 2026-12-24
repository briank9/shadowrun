// STATUS: MATCH
// DOES: [Magic] Loads a magic.
// NAME: sr::Magic::Load
struct Key { int a, b; };
extern Key g_empty;
struct Data { char pad[0xe0]; Key key; };
struct Link { int handle; Data* get(); };
struct Finder { int lookup(int, int); };
extern int g_table;
struct Stream;
struct Info { char pad[12]; int version; };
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
    virtual void copy(void*);
};
Entry* find(Key*, Info*);
struct Base {
    char pad[0x1c];
    void vf01(Stream*, int, Info*);
};
struct Magic : Base {
    Link link;
    char pad20[0x68 - 0x20];
    char payload[0xbb - 0x68];
    bool present;
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 0087caa0
void Magic::vf01(Stream* stream, int id, Info* info) {
    Finder finder;
    Base::vf01(stream, finder.lookup(id, g_table), info);
    if (info->version <= 0) {
        Key& key = link.get()->key;
        present = false;
        if (key.a != g_empty.a || key.b != g_empty.b) {
            present = true;
            find(&key, info)->copy(payload);
        }
    }
}
