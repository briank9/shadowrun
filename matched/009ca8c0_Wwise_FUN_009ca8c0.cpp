// FUNCTION: 009ca8c0
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace AK {
    namespace MemoryMgr {
        int __cdecl Free(long poolId, void* pMem);
    }
}

struct Params12 {
    float v[12];
};

struct State {
    unsigned int pad0;          // +0x00
    short s4;                   // +0x04
    short s6;                   // +0x06
    short s8;                   // +0x08
    short sa;                   // +0x0a
    unsigned int sc;            // +0x0c
    unsigned int s10;           // +0x10
    float f14;                  // +0x14
    unsigned int s18;           // +0x18
    unsigned int s1c;           // +0x1c
    Params12 p;                 // +0x20..0x4f
};

struct SlotItem {
    int id;
    float w0;
    float f8;
    float w1;
};

struct NodeInner {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8(State* s);
    void UpdateIfActive();
    int PollPlayback(int flag, State* s);
    void* GetCurrentEntryField();
    void SetStateFlagAndDispatch(State* s);
    void FreeBufferOrDispatchIndex(State* s);
    int SetupChannelPointers(State* s);
    void CopyMatrix12ToField(void* snap);
    void DispatchEntryByMode(State* s, int mode, int flag);
};

struct ListNode {
    unsigned int pad0;
    ListNode* next;             // +0x04
    unsigned int pad8[3];
    NodeInner inner;            // +0x14
    char pad1c[0x1bc - 0x18];
    unsigned char table[1];     // +0x1bc
};

struct GroupObj {
    unsigned int pad0;
    ListNode* head;             // +0x04
    unsigned int pad8;
    int flag;                   // +0x0c
    unsigned int pad10;
    NodeInner inner;            // +0x14
    unsigned char ref[0x10];    // +0x20
};

struct ListElem {
    ListElem* next;
    unsigned int pad4;
    void* obj;                  // +0x08
};

struct Dispatcher {
    void DispatchByMsgType(State* s);
    int EvaluatePoseParams(State* s);
};

struct VoiceObj {
    virtual void Delete(int flags);
    virtual void vf4();
    virtual void vf8(State* s);
    int SetupChannelPointers(State* s);
    void TeardownVoice();
};

extern GroupObj** g_groupsBegin;    // 0x195b004
extern GroupObj** g_groupsEnd;      // 0x195b008
extern Dispatcher* g_dispatcher;    // 0x195afdc
extern ListElem* g_listHead;        // 0x1106fa0
extern ListElem* g_listTail;        // 0x1106fa4
extern ListElem* g_freeList;        // 0x1106fa8
extern int g_listCount;             // 0x1106fac
extern int g_poolCap;               // 0x1106fb4
extern ListElem* g_poolBase;        // 0x1106fb8
extern long g_poolId_node;          // 0x1106fbc
extern long g_poolId_obj;           // 0x1106f94
extern const float g_minWeight;     // 0xf1d658

extern "C" {
    void __cdecl Ref_GetSentinel(int* out, void* ref);
    void __cdecl CopySlotTable(void* out, void* snap, void* src);
    void* __cdecl Registry_FindOrCreate(int id, void* entry);
}

int __cdecl Wwise_FUN_009ca8c0(State* param1) {
    State st;
    st.s10 = 0xffffffff;
    st.s18 = 0xffffffff;
    bool allIdle = (g_groupsEnd != g_groupsBegin);
    bool flag = false;
    st.pad0 = 0;
    st.s6 = 0;
    st.s8 = 0;
    st.sa = 0;
    st.sc = 0;
    st.f14 = 1.0f;
    st.s1c = 1;

    for (GroupObj** it = g_groupsBegin; it != g_groupsEnd; ++it) {
        GroupObj* grp = *it;
        if (grp->flag != 0) {
            int sent[4];
            Ref_GetSentinel(sent, grp->ref);
            flag = (sent[0] == -2);
        }
        for (ListNode* node = grp->head; node != 0; node = node->next) {
            st.s4 = param1->s4;
            st.s8 = param1->s8;
            st.pad0 = 0;
            st.s6 = 0;
            st.sa = 0;
            st.sc = 0;
            node->inner.UpdateIfActive();
            int res = node->inner.PollPlayback(flag ? 1 : 0, &st);
            if (st.s6 == 0) {
                if (allIdle && res == 0x46)
                    allIdle = true;
                else
                    allIdle = false;
            } else {
                allIdle = false;
                int mode = 2;
                if (st.p.v[0] == 0.0f) {
                    mode = (st.s4 != 1) ? 1 : 0;
                }
                void* entry = node->inner.GetCurrentEntryField();
                if (flag) {
                    Params12 saved = st.p;
                    unsigned char snap[48];
                    node->inner.CopyMatrix12ToField(snap);
                    SlotItem slots[8];
                    CopySlotTable(slots, snap, node->table);
                    for (int i = 0; i < 8; ++i) {
                        if (slots[i].id != -1 && slots[i].w0 >= g_minWeight) {
                            void* found = Registry_FindOrCreate(slots[i].id, entry);
                            if (found) {
                                float w0 = slots[i].w0;
                                st.p.v[0] = saved.v[0] * w0;
                                st.p.v[1] = saved.v[1] * w0;
                                st.p.v[2] = saved.v[2] * w0;
                                st.p.v[3] = saved.v[3] * w0;
                                st.p.v[4] = saved.v[4] * w0;
                                st.p.v[5] = saved.v[5] * w0;
                                float w1 = slots[i].w1;
                                st.p.v[6] = saved.v[6] * w1;
                                st.p.v[7] = saved.v[7] * w1;
                                st.p.v[8] = saved.v[8] * w1;
                                st.p.v[9] = saved.v[9] * w1;
                                st.p.v[10] = saved.v[10] * w1;
                                st.p.v[11] = saved.v[11] * w1;
                                ((NodeInner*)found)->DispatchEntryByMode(&st, mode, 1);
                            }
                        }
                    }
                    node->inner.CopyMatrix12ToField(snap);
                    st.p = saved;
                }
                node->inner.SetStateFlagAndDispatch(&st);
                grp->inner.DispatchEntryByMode(&st, mode, res == 0x11);
                node->inner.FreeBufferOrDispatchIndex(&st);
            }
        }
        grp->inner.SetupChannelPointers(&st);
        g_dispatcher->DispatchByMsgType(&st);
        grp->inner.vf8(&st);
    }

    ListElem* prev = 0;
    ListElem* cur = g_listHead;
    while (cur != 0) {
        VoiceObj* v = (VoiceObj*)cur->obj;
        int r = v->SetupChannelPointers(&st);
        g_dispatcher->DispatchByMsgType(&st);
        v->vf8(&st);
        if (r == 0x2d) {
            prev = cur;
            cur = cur->next;
        } else {
            v->TeardownVoice();
            v->Delete(1);
            AK::MemoryMgr::Free(g_poolId_obj, v);
            ListElem* next = cur->next;
            if (cur == g_listHead) {
                g_listHead = next;
            } else {
                prev->next = next;
            }
            if (cur == g_listTail) {
                g_listTail = prev;
            }
            if (cur >= g_poolBase && cur < g_poolBase + g_poolCap) {
                cur->next = g_freeList;
                g_freeList = cur;
            } else {
                AK::MemoryMgr::Free(g_poolId_node, cur);
            }
            --g_listCount;
            cur = next;
        }
    }

    int ret = g_dispatcher->EvaluatePoseParams(&st);
    if (ret != 2) {
        *param1 = st;
        if (allIdle && st.s6 == 0) {
            ret = 0x46;
        }
    }
    return ret;
}
