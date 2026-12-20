// STATUS: PARTIAL 4.2%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b1590
struct Wwise_Vec36 { int d[9]; };
struct Wwise_Vec16 { int d[4]; };
struct Wwise_Node { Wwise_Node* next; unsigned int key; unsigned int* begin; unsigned int* end; };
struct Wwise_Info { int f0, f4; int* f8; unsigned char fc, fd; int f10, f14; };
struct Wwise_Mgr {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int DispatchItem(int p1, int p2, int p3, int p4, int p5, int p6);
};
struct Wwise_Bank {
    char pad00[4];
    Wwise_Mgr* Lookup(unsigned int id);
};

extern Wwise_Bank* DAT_0195ae2c;

extern "C" {
    void __cdecl Wwise_LogError(int code);
    void __cdecl Wwise_PushEvent(int a, int b, Wwise_Vec16 v16, int id, Wwise_Vec36 v36, int objId, int z);
    void __cdecl Wwise_Notify(int id);
}

struct Wwise_Obj {
    virtual void vf00();
    char pad04[0x08];
    int m_id;
    char pad10[0x9c];
    char m_subAC[0x04];
    int m_b0;
    int m_b4;
    unsigned int m_defKey;
    unsigned char m_flagBC;
    char padBD[0x03];
    Wwise_Node* m_head;
    char padC4[0x3c];
    char m_sub100[0x04];

    int GetKey(int p1, int p2, int p3);
    int Register(void* data);
    void Remove(int id);
    void CheckItem(unsigned int id, unsigned char* out);
    int DestroyCtx(int id);
    int Dispatch(int p1, int p2, int p3, int p4, int p5, int p6, Wwise_Info* info, int* p8, Wwise_Vec36* p9, int p10);
};

int Wwise_Obj::Dispatch(int p1, int p2, int p3, int p4, int p5, int p6, Wwise_Info* info, int* p8, Wwise_Vec36* p9, int p10) {
    unsigned int key = (unsigned int)GetKey(p1, m_b4, m_b0);
    int res = 2;

    if (m_flagBC) {
        char buf[0x60];
        *(int*)(buf + 0x18) = p4;
        *(int*)(buf + 0x00) = p8[0];
        *(int*)(buf + 0x04) = p8[1];
        *(int*)(buf + 0x08) = p8[2];
        *(int*)(buf + 0x0c) = p8[3];
        *(int*)(buf + 0x10) = p8[4];
        *(int*)(buf + 0x14) = p8[5];
        int len = p9->d[0];
        *(int*)(buf + 0x1c) = len;
        for (int i = 0; i < len; ++i) buf[0x20 + i] = ((char*)p9)[4 + i];
        for (int i = 0; i < len; ++i) buf[0x40 + i] = ((char*)p9)[0x24 + i];
        if (!Register(buf)) return 2;
        Wwise_Vec16 v16;
        v16.d[0] = p8[0]; v16.d[1] = p8[1]; v16.d[2] = p8[2]; v16.d[3] = p8[3];
        Wwise_PushEvent(p8[4], *(int*)((char*)this + 0xd0), v16, 0x14, *p9, m_id, 0);
        Wwise_Notify(p8[4]);
    }

    if (p10 && info->f10) {
        Remove(info->f10);
    }

    Wwise_Node* found = 0;
    for (Wwise_Node* n = m_head; n != 0; n = n->next) {
        if (n->key == key) { found = n; break; }
    }
    if (!found) {
        for (Wwise_Node* n = m_head; n != 0; n = n->next) {
            if (n->key == m_defKey) { found = n; break; }
        }
    }
    if (!found) {
        Wwise_LogError(0x3ed);
        return res;
    }

    int countOk = 0;
    int countRun = 0;
    for (unsigned int* it = found->begin; it != found->end; ++it) {
        unsigned int id = *it;
        unsigned char fl[2];
        CheckItem(id, fl);
        if (!fl[0] && !p10) continue;
        Wwise_Mgr* mgr = DAT_0195ae2c->Lookup(id);
        if (!mgr) {
            Wwise_LogError(0x3eb);
            continue;
        }
        if (!p10) {
            res = mgr->DispatchItem(p1, p2, p3, p4, p5, p6);
        } else {
            res = 1;
        }
        if (res == 1) countOk++;
        countRun++;
    }

    if (p10 && countOk == 0 && !m_flagBC) {
        return DestroyCtx(info->f10);
    }
    return res;
}
