// COMPILER: 1310
// FLAGS: /O1 /Gy
// STATUS: 3.8%
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void Notify(int a, int b, int c, int d);
    char pad[0x14];
    short flag18;
};
struct Entry {
    int key;
    Sub* sub;
};
struct Broadcaster {
    char pad[0x68];
    Entry* begin;
    Entry* end;
    void NotifySubscribers(int a, int b, int c, int d);
};

// FUNCTION: 009b4cc0
void Broadcaster::NotifySubscribers(int a, int b, int c, int d) {
    for (Entry* p = begin; p != end; ++p) {
        if (p->sub->flag18 != 0) {
            p->sub->Notify(a, b, c, d);
        }
    }
}
