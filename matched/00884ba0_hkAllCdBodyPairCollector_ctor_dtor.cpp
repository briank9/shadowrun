// STATUS: PARTIAL 4.3%
// FUNCTION: 00884ba0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct S884_Node {
    S884_Node* next;
    S884_Node* prev;
    char pad08[8];
    unsigned int handle;
    int ticks;
    unsigned char dirty;
};

struct S884_Map {
    void* vtbl;
    S884_Node* head;
    int count;
    void* __thiscall Find(void* outIter, unsigned int* key);
    void __thiscall Insert(unsigned int* key, void* val);
};

struct S884_Sync {
    char pad00[0x130];
    void __thiscall WaitCountZero();
    void __thiscall ReleaseCount();
    void __thiscall ResetEventAndEnter();
    void __thiscall ReleaseSignal();
};

extern S884_Sync* DAT_012790c4;
extern unsigned int DAT_01277b08;
extern unsigned int DAT_01277b0c;
extern void* g_HandleTable_884[2];

struct S884_Collector {
    void* vtbl;
    unsigned char flag;
    char pad05[3];
    void* buf;
    int count;
    int cap;
    unsigned char inlineBuf[256];
    S884_Collector() : flag(0), buf(inlineBuf), count(0), cap(0x80000010) {}
    ~S884_Collector();
};

extern "C" {
    int* __cdecl Check_MatchTypeAndDispatch(unsigned int h);
    void* __cdecl sr_new(unsigned int sz);
}

struct S884_Pair {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void v14(void* collector);
};

struct S884_Self {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual bool v50(int* target, int* param_2, float dt, unsigned char isFirst, void* outHandle);

    char pad04[0x18];
    int m_handle;
    char pad20[0x08];
    unsigned char m_active;
    char pad29[0x03];
    S884_Map m_map;
    char pad38[0x2c];
    float m_off[3];
    S884_Pair* m_pair;
    char pad74[0x02];
    unsigned short m_id;
    char pad78;
    unsigned char m_b79;
    unsigned char m_b7a;
    char pad7b;
    float m_timer;
    float m_cooldown;
    float m_val84;
    float m_val88;

    void __thiscall Update(float param_1, int* param_2);
};

void __thiscall S884_Self::Update(float param_1, int* param_2) {
    if (!m_b7a) return;
    int* cfg = *(int**)(&m_handle);
    if (!cfg) return;

    m_active = 0;
    float t = m_timer + param_1;
    m_timer = t;
    if ((double)t < 0.1) return;

    float cd = m_cooldown;
    m_timer = 0.0f;
    bool ready = (cd <= 0.0f);
    m_cooldown = ready ? 0.0f : (cd - t);

    bool triggered = false;
    if (!m_pair) {
        struct LocalArg { int a, b; unsigned char c; float d; } arg;
        arg.a = 0; arg.b = 1; arg.c = 1; arg.d = m_val88;
        if (v50(0, param_2, t, 0, &arg)) triggered = true;
    } else {
        if (m_b79) {
            DAT_012790c4->WaitCountZero();
            int n = *(int*)((char*)m_pair + 0x94);
            unsigned int* arr = *(unsigned int**)((char*)m_pair + 0x90);
            for (int i = 0; i < n; ++i) {
                int* obj = Check_MatchTypeAndDispatch(arr[i]);
                if (obj) {
                    unsigned int k = *(unsigned short*)(obj + 1);
                    struct { S884_Map* m; S884_Node* n; S884_Node* end; } it;
                    m_map.Find(&it, &k);
                    if (it.n == m_map.head) {
                        int val = 0;
                        m_map.Insert(&k, &val);
                    } else {
                        it.n->dirty = 1;
                    }
                }
            }
            DAT_012790c4->ReleaseCount();
        } else {
            S884_Collector col;
            DAT_012790c4->ResetEventAndEnter();
            m_pair->v14(&col);
            DAT_012790c4->ReleaseSignal();
            DAT_012790c4->WaitCountZero();
            unsigned char* p = (unsigned char*)col.buf;
            char* selfPtr = (char*)m_pair + 0x10;
            for (int i = 0; i < col.count; ++i) {
                void* a = *(void**)(p + i * 16);
                void* b = *(void**)(p + i * 16 + 8);
                if (a != selfPtr || b != selfPtr) {
                    int* obj = Check_MatchTypeAndDispatch((unsigned int)(a != selfPtr ? a : b));
                    if (obj) {
                        unsigned int k = *(unsigned short*)(obj + 1);
                        struct { S884_Map* m; S884_Node* n; S884_Node* end; } it;
                        m_map.Find(&it, &k);
                        if (it.n == m_map.head) {
                            int val = 0;
                            m_map.Insert(&k, &val);
                        } else {
                            it.n->dirty = 1;
                        }
                    }
                }
            }
            DAT_012790c4->ReleaseCount();
        }

        S884_Node* cur = m_map.head->next;
        while (cur != m_map.head) {
            unsigned int idx = cur->handle & 0xffff;
            int* target = (int*)g_HandleTable_884[idx * 2];
            unsigned int chk = (unsigned int)g_HandleTable_884[idx * 2 + 1];
            S884_Node* next = cur->next;
            if (chk == cur->handle && target != 0) {
                int maxTicks = cfg[0xb0 / 4];
                if ((maxTicks <= 0 || cur->ticks <= maxTicks) &&
                    v50(target, param_2, t, (cur->ticks == 0) ? 1 : 0, &cur->handle)) {
                    m_active = 1;
                    if (m_id != (unsigned short)target[1]) {
                        triggered = true;
                        if (ready) {
                            if (cfg[0x78 / 4] != (int)DAT_01277b08 || cfg[0x7c / 4] != (int)DAT_01277b0c) sr_new(0x100);
                            if (cfg[0x88 / 4] != (int)DAT_01277b08 || cfg[0x8c / 4] != (int)DAT_01277b0c) sr_new(0x100);
                            if (cfg[0x98 / 4] != (int)DAT_01277b08 || cfg[0x9c / 4] != (int)DAT_01277b0c) sr_new(0x100);
                        }
                    }
                }
            }
            cur->ticks++;
            cur = next;
        }
    }

    if (ready && triggered) {
        m_cooldown = *(float*)((char*)cfg + 0xa8);
        if (cfg[0x80 / 4] != (int)DAT_01277b08 || cfg[0x84 / 4] != (int)DAT_01277b0c) sr_new(0x100);
    }
}
