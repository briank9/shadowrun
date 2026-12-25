// FUNCTION: 0x007d8320
// NAME: Havok::hk_007d8320
// STATUS: MATCH
// DOES: [Tech] Returns the float at offset 0xbc of the settings of the smartlink (tech number 16) of a character.
// FLAGS: /O2 /Gy
struct Inner { char pad[0xbc]; float val; };
struct HandleWrap { Inner* lookup(); };
struct Entry { char pad[0x1c]; HandleWrap m_1c; };
struct KeyWrap { Entry* lookup(); };
struct Node { char pad[0x10]; KeyWrap key; };
struct Iter { int pad; Node* cur; Node* end; };
struct Map { void find(Iter* out, const int* key); };
struct Obj { char pad[0x8b0]; Map m_map; float getVal(); Inner* get() {
    int k = 0x10; Iter it; m_map.find(&it, &k);
    if (it.cur != it.end) { Entry* e = it.cur->key.lookup(); if (e) return e->m_1c.lookup(); }
    return 0; } };
float Obj::getVal() { return get()->val; }
