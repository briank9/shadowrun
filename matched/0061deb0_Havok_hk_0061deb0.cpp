// FUNCTION: 0x0061deb0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Takes the bodies of a ragdoll out of the physics world.
// NAME: Havok::RagDoll::RemoveFromWorld

struct ChildList {
    char pad0[0x10];
    int count;
};

struct Item {
    void __thiscall fn_ac18d0(void* buf, int flag);
    void __thiscall fn_ac2310(void* g);
};

struct Obj1c {
    char pad0[0x08];
    Item** items;
    char padc[0x14];
    ChildList* list;
    void __thiscall fn_b43460();
};

struct ListenerMgr {
    void __thiscall fn_aa4990(void* l);
};

struct Arg2 {
    char pad0[0x154];
    ListenerMgr* mgr;
};

struct Self61deb0 {
    char pad0[0x1c];
    Obj1c* m_1c;
    char pad20[0x70];
    void* m_90;
    void* m_94;

    void __thiscall fn(Arg2* arg, void* unused);
};

extern void* g_1279f4c;

void __thiscall Self61deb0::fn(Arg2* arg, void* unused) {
    (void)unused;
    if (m_1c != 0) {
        int i = 0;
        if (m_1c->list->count > 0) {
            do {
                Item* item = m_1c->items[i];
                int buf[2];
                item->fn_ac18d0(buf, 0);
                item->fn_ac2310(g_1279f4c);
                i++;
            } while (i < m_1c->list->count);
        }
        m_1c->fn_b43460();
    }
    arg->mgr->fn_aa4990(m_90);
    arg->mgr->fn_aa4990(m_94);
}
