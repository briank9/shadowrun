// STATUS: MATCH
// DOES: [Reflection] Passes two stored values and a given one on to a lookup and returns the given place (purpose not known).
// NAME: hkClassMember_GetEnumClass_00a97880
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
