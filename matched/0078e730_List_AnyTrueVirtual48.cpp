// STATUS: MATCH
// DOES: [HUD] Passes a movement of the mouse to all panels and tells whether one of them used it.
// NAME: sr::HUDWindow::OnMouseMoved
struct Cache;
struct Item {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10();
    virtual bool Test44(float a, float b, int c);
    virtual bool Test48(float a, float b, int c);
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Item* Next();          // 0x480de0
    void Release();        // 0x480d20
};

struct Obj {
    char pad_0[0x14];
    bool enabled;
    char pad_15[0x5c - 0x15];
    char cache[1];
    bool AnyTrueVirtual48(float a, float b, int c);
};

// FUNCTION: 0078e730
bool Obj::AnyTrueVirtual48(float a, float b, int c) {
    bool r = false;
    if (enabled) {
        __declspec(align(8)) CacheIter it((Cache*)cache);
        it.Reset();
        for (Item* e = it.Next(); e != 0; e = it.Next()) {
            it.Release();
            if (r || e->Test48(a, b, c)) r = true;
        }
    }
    return r;
}
