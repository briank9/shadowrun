// STATUS: MATCH
// FUNCTION: 00a97880
struct hkPool;
struct hkOwner {
    int a;
    int b;
    hkPool* Fn(hkPool* p, int x);
};
struct hkPool {
    void Put(int, int, int);
};
hkPool* hkOwner::Fn(hkPool* p, int x) { p->Put(a, b, x); return p; }
