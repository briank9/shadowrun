// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Passes an order of a mission script on to all characters of a platoon.
// NAME: gaia::Platoon::PassScriptOrder
struct Obj {
    void __thiscall applyScene(int flag);
};
struct Iter {
    void* list;
    int cur;
    void __thiscall init();
    void __thiscall release();
    Obj* __thiscall next();
};
struct Cache {
    char pad0[0x8c];
    char m_list[4];
    void __thiscall forEachApply(int flag);
};
// FUNCTION: 005a3130
void __thiscall Cache::forEachApply(int flag) {
    Iter it;
    it.list = m_list;
    it.cur = 0;
    it.init();
    for (Obj* o = it.next(); o != 0; o = it.next()) {
        it.release();
        o->applyScene(flag);
    }
}
