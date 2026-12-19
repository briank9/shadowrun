// FUNCTION: 0x00622520
// STATUS: PARTIAL
// FLAGS: /O2 /arch:SSE2 /GS-

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
};

struct SubList {
    char pad[0x10];
    int count;
};

struct InnerObj {
    char pad0[0x08];
    int flag;
};

struct ChildEntity {
    char pad0[0x6a];
    short state;
    void addUnique(int a, void* b, int c);
    void insertFreeSlot(void* p);
};

struct EntityGroup {
    char pad0[0x08];
    ChildEntity** items;
    char pad1[0x14];
    SubList* list;
    void callB433d0(void* ctx, bool flag);
};

struct SimParam {
    char pad0[0x154];
    void* mgr;
};

struct DummyReg {
    void RegisterChild(void* child);
};
extern void __cdecl CopyWithZeroTail(void* dst, const void* src);
extern void* g_freeSlotCtx;

class Havok_00622520 {
public:
    char pad0[0x1c];
    EntityGroup* m_group;
    char pad1[0x20];
    float m_v40, m_v44, m_v48, m_v4c;
    char pad2[0x10];
    unsigned char m_b60;
    unsigned char m_b61;
    unsigned char m_b62;
    char pad3[0x09];
    float m_f6c, m_f70, m_f74, m_f78;
    char pad4[0x04];
    float m_f80, m_f84, m_f88, m_f8c;
    void* m_child90;
    void* m_child94;
    char pad5[0x40];
    char* m_d8;
    char pad6[0x3c];
    int m_state;

    void refreshChildren(SimParam* p);
    void applyTransition(SimParam* p, int oldState, int a, int b);
    void func(SimParam* p);
};

void Havok_00622520::func(SimParam* p) {
    int oldState = m_state;
    if (m_group != 0) {
        Vec4 tmp;
        m_b62 = 0;
        m_f70 = 0.0f;
        m_f6c = 0.0f;
        m_f80 = 0.0f;
        m_f88 = 0.0f;
        m_f84 = 1.0f;
        m_f8c = 1.0f;
        m_b60 = 1;
        m_f74 = 0.0f;
        m_f78 = 0.0f;
        CopyWithZeroTail(&tmp, m_d8 + 0x6c);
        EntityGroup* grp = m_group;
        for (int i = 0; i < grp->list->count; ++i) {
        }
        InnerObj* first = (InnerObj*)grp->items[0];
        if (!first || first->flag == 0) {
            m_v4c = 0.0f;
            m_v48 = 0.0f;
            m_v44 = 0.0f;
            m_v40 = 0.0f;
        }
    }
    m_state = 3;
    refreshChildren(p);
    if (m_group != 0) {
        m_group->callB433d0(p->mgr, true);
    }
    for (int i = 0; i < m_group->list->count; ++i) {
        ChildEntity* item = m_group->items[i];
        item->addUnique(0, m_d8, 0);
        item->addUnique(5, this, 0);
        item->insertFreeSlot(g_freeSlotCtx);
        item->state = 0;
    }
    ((DummyReg*)p->mgr)->RegisterChild(m_child90);
    ((DummyReg*)p->mgr)->RegisterChild(m_child94);
    applyTransition(p, oldState, 0, 1);
}
