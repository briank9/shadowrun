// FUNCTION: 0x007d8380
// NAME: Havok::hk_007d8380
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Inner { char pad[0xc0]; float val; };
struct HandleWrap { Inner* lookup(); };
struct Entry { char pad[0x1c]; HandleWrap m_1c; };
struct KeyWrap { Entry* lookup(); };
struct Node { char pad[0x10]; KeyWrap key; };
struct Iter { int pad; Node* cur; Node* end; };
struct Map { void find(Iter* out, const int* key); };
struct Obj { char pad[0x8b0]; Map m_map; float getVal(); };
float Obj::getVal() {
    int k = 0x10;
    Iter it;
    m_map.find(&it, &k);
    if (it.cur != it.end) {
        Entry* e = it.cur->key.lookup();
        if (e) return e->m_1c.lookup()->val;
    }
    Inner* nullp = 0;
    return nullp->val;
}
