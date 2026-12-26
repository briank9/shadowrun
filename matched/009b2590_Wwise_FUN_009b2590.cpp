// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes a child from a layer container and tells all layers about it.
// NAME: Wwise::LayerCntr_RemoveChild
struct Val {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(int);
};
struct Pair { void* key; Val* val; };
struct Comp { void Fn(void* k); };
template <class T> struct Arr {
    T* first; T* last; unsigned reserved;
};
struct KeyMap : Arr<Pair> {
    Pair* Find(void* k) const { Pair* p = first; Pair* e = last; for (; p != e; ++p) if (p->key == k) break; return p; }
    Val** Exists(void* k) const { Pair* p = Find(k); return p != last ? &p->val : 0; }
    void Unset(void* k) { Pair* p = Find(k); if (p != last) { Pair* e = last - 1; while (p < e) { p[0] = p[1]; ++p; } --last; } }
};
struct SE {
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    char pad_4[0xa0];
    KeyMap pairs;
    Arr<Comp*> comps;
    int Remove(void* key);
};
// FUNCTION: 009b2590
int SE::Remove(void* key) {
    Comp** c = comps.first; Comp** ce = comps.last;
    for (; c != ce; ++c) (*c)->Fn(key);
    Val** v = pairs.Exists(key);
    if (v) { (*v)->v10(0); pairs.Unset(key); vf2(); }
    return 1;
}
