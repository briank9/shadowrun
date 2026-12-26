// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Cleans up all child agents of a shape tree agent and deletes the agent.
// NAME: hkBvTreeAgent_cleanup
struct SubObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(int);
};
struct Entry {
    int a;
    int b;
    SubObj* obj;
};
struct hkArray {
    Entry* data;
    int size;
    Entry* begin() const { return data; }
    Entry* end() const { return data + size; }
};
struct hkBvTreeAgent {
    virtual void dtor(int flags);
    int pad4;
    int pad8;
    hkArray arr;
    void __thiscall vf06(int param);
};
// FUNCTION: 00a8b140
void __thiscall hkBvTreeAgent::vf06(int param) {
    Entry* p = arr.begin();
    Entry* e = arr.end();
    for (; p != e; ++p) {
        if (p->obj) {
            p->obj->v6(param);
        }
    }
    dtor(1);
}
