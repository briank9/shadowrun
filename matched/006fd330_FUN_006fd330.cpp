// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Lights] Finds a channel in the shadow mask of a light map page that no light uses yet.
// NAME: sr::srLightManager::FindFreeMaskChannel
struct Res {
    int pad0;
    int idx;
};
struct Elem {
    Res* __thiscall find(void* p, int k);
};
struct Obj {
    char pad0[0x2d0];
    int m_count;
    int pad2d4;
    Elem** m_items;
    int __thiscall fn(void* p);
};
// FUNCTION: 006fd330
int __thiscall Obj::fn(void* p) {
    bool flags[4];
    flags[0] = true;
    flags[1] = true;
    flags[2] = true;
    flags[3] = true;
    for (int i = 0; i < m_count; ++i) {
        Elem** e = &m_items[i];
        Res* r = (*e)->find(p, -1);
        if (r) {
            flags[r->idx] = false;
        }
    }
    if (flags[3]) {
        return 3;
    }
    for (int j = 0; j < 3; ++j) {
        if (flags[j]) {
            return j;
        }
    }
    return -1;
}
