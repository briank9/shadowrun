// FUNCTION: 00851f60
// FLAGS: /O2 /Gy /arch:SSE2

struct HandleEntry {
    void* ptr;
    unsigned int id;
};

struct Vec3 {
    float x, y, z;
};

struct Formation {
    char pad00[0x18];
    int minCount;
    int maxCount;
    float countScale;
    char pad24[0x08];
    void** slots;
};

struct ExternObj {
    void* sub_480a20(int idx);
    int sub_845eb0(int a);
    void* sub_845dc0(int a);
    void sub_845060();
    Formation* sub_858b00(void* target, int* outSlot, int flag, Vec3 pos, int a, int b);
    int sub_843de0(int a, int b);
    void* sub_846330(void* p, int mode);
    void sub_847770(int mode);
    void sub_847a20(void* p);
    void sub_847f80(void* p);
    bool sub_488ca0(int flag);
};

extern HandleEntry g_handleTable_011e8cf0[];
extern void* g_mgr_0127905c;
extern char* g_time_0126deec;
extern int g_flag_0195414c;

static inline void* resolveHandle(unsigned int h) {
    HandleEntry e = g_handleTable_011e8cf0[h & 0xffff];
    return (e.id == h) ? e.ptr : 0;
}

struct AIAction {
    char pad00[0x40];
    unsigned int m_actorHandle;
    int m_state;
    char pad48[0x20];
    char m_anchor[0x20];
    double m_time;
    char pad90[0x2c];
    Formation* m_formation;
    char padC0[0x10];
    unsigned char m_flagD0;
    unsigned char m_flagD1;
    char padD2[0x03];
    unsigned char m_flagD5;
    unsigned char m_flagD6;
    char padD7;
    int m_slotIdx;
    char padDC[0x18];
    int m_count;
    unsigned char m_flagF8;
    char padF9[0x0f];
    Vec3 m_pos;
    char pad114[0x0c];
    unsigned int m_targetHandle;

    void sub_853d20(void* list, int a, int b, int c);
    void sub_851ac0();
    void FUN_00851f60();
};

void AIAction::FUN_00851f60() {
    char* actor = (char*)resolveHandle(m_actorHandle);
    m_flagD6 = 0;
    m_flagD1 = 0;
    m_flagD0 = 0;

    ExternObj* mgr = (ExternObj*)(actor + 0x8c);
    ExternObj* list0 = (ExternObj*)mgr->sub_480a20(0);
    ExternObj* list1 = (ExternObj*)mgr->sub_480a20(1);
    ExternObj* list2 = (ExternObj*)mgr->sub_480a20(2);

    typedef void* (__thiscall *GetSubMgrFn)(void*);
    void* subMgr = (*(GetSubMgrFn**)(g_mgr_0127905c))[0x100 / 4](g_mgr_0127905c);

    Vec3 pos = m_pos;

    typedef void (__thiscall *PushFn)(void*, void*);
    while (list1->sub_845eb0(1) > 0) {
        void* item = list1->sub_845dc0(0);
        (*(PushFn**)list2)[0x13c / 4](list2, item);
    }
    while (list0->sub_845eb0(1) > 0) {
        void* item = list0->sub_845dc0(0);
        (*(PushFn**)list2)[0x13c / 4](list2, item);
    }

    void* target = resolveHandle(m_targetHandle);
    if (!target) {
        return;
    }

    typedef void* (__thiscall *GetSubFn)(void*);
    ExternObj* tsub = (ExternObj*)(*(GetSubFn**)target)[0x280 / 4](target);
    tsub->sub_845060();
    (*(PushFn**)list0)[0x13c / 4](list0, target);

    ExternObj* field1ec = *(ExternObj**)((char*)subMgr + 0x1ec);
    m_formation = field1ec->sub_858b00(target, &m_slotIdx, m_flagD5 ? 1 : 0, pos, 1, 1);

    ExternObj* actorObj = (ExternObj*)actor;
    m_count = actorObj->sub_843de0(1, 1);
    if (m_formation) {
        int avail = actorObj->sub_843de0(1, 1);
        float scaled = (float)((double)m_formation->countScale * (double)(float)avail);
        float minF = (float)m_formation->minCount;
        float maxF = (float)m_formation->maxCount;
        if (scaled < minF) {
            scaled = minF;
        } else if (scaled > maxF) {
            scaled = maxF;
        }
        m_count = (int)scaled;
        int cap = actorObj->sub_843de0(1, 1);
        if (m_count < 1) {
            m_count = 1;
        } else if (m_count > cap) {
            m_count = cap;
        }
    }

    while (list0->sub_845eb0(1) < m_count && list2->sub_845eb0(1) > 0) {
        void* item = list2->sub_846330(&pad114[0], 4);
        if (!item) {
            break;
        }
        (*(PushFn**)list0)[0x13c / 4](list0, item);
    }

    if (m_slotIdx == -1) {
        list0->sub_847770(2);
        list0->sub_847a20(m_anchor);
    } else {
        m_time = *(double*)(g_time_0126deec + 0x30);
        list0->sub_847770(6);
        list0->sub_847f80(m_formation->slots[m_slotIdx]);
    }

    sub_853d20(list2, 3, 4, (int)m_flagF8);
    m_state = 3;

    ExternObj* checkObj = *(ExternObj**)((char*)g_mgr_0127905c + 0x8);
    if (!checkObj->sub_488ca0(g_flag_0195414c)) {
        sub_851ac0();
    }
}
