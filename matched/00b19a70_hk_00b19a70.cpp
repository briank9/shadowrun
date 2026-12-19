// STATUS: 5.1% event selection loop and struct copy diff
// FUNCTION: 00b19a70
// FLAGS: /O2 /Gy /EHs-c-
struct B19A_Body {
    char pad00[0x98];
    unsigned int m_id;
};

struct B19A_Event {
    float m_time;
    B19A_Body* m_bodyA;
    B19A_Body* m_bodyB;
    float m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    float m_20[8];
};

struct B19A_TimeInfo {
    char pad00[0x20];
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
};

struct B19A_World {
    char pad00[0x68];
    B19A_TimeInfo* m_68;
    char pad6C[0x10];
    int m_7c;
    int m_80;
    char pad84[0x04];
    unsigned char m_88;
    char pad89[0x107];
    float m_190;
    float m_194;
    float m_198;
    float m_19c;

    void __thiscall flush();
};

struct B19A_Mgr {
    int pad00;
    int m_flag;
};
extern B19A_Mgr* DAT_0195b8e4;

struct B19A_Self {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void process(B19A_World* w, B19A_Event* ev, int p2);

    int pad04;
    B19A_World* m_world;
    int pad0C;
    float m_10;
    float m_14;
    int m_18;
    int pad1C[4];
    B19A_Event* m_events;
    int m_numEvents;
    int pad38[2];
    int m_40;

    int __thiscall run(float maxTime);
};

int __thiscall B19A_Self::run(float maxTime) {
    while (true) {
        float bestTime = maxTime;
        int bestIdx = -1;
        if (m_numEvents < 1) {
            return 0;
        }
        B19A_Event* evs = m_events;
        for (int i = 0; i < m_numEvents; ++i) {
            float t = evs[i].m_time;
            if (bestTime > t) {
                bestTime = t;
                bestIdx = i;
            } else if (bestTime == t && bestIdx != -1) {
                unsigned int a0 = evs[i].m_bodyA->m_id;
                unsigned int a1 = evs[bestIdx].m_bodyA->m_id;
                unsigned int b0 = evs[i].m_bodyB->m_id;
                unsigned int b1 = evs[bestIdx].m_bodyB->m_id;
                if (a0 < a1 || (a0 == a1 && b0 < b1)) {
                    bestTime = t;
                    bestIdx = i;
                }
            }
        }
        if (bestIdx < 0) break;

        B19A_Event ev = evs[bestIdx];
        m_numEvents--;
        B19A_Event* last = &m_events[m_numEvents];
        B19A_Event* dst = &m_events[bestIdx];
        dst->m_time = last->m_time;
        dst->m_bodyA = last->m_bodyA;
        dst->m_bodyB = last->m_bodyB;
        dst->m_0c = last->m_0c;
        dst->m_10 = last->m_10;
        dst->m_14 = last->m_14;
        dst->m_18 = last->m_18;
        for (int k = 0; k < 8; ++k) dst->m_20[k] = last->m_20[k];

        m_10 = ev.m_time;
        float t1 = m_14;
        float dt = t1 - ev.m_time;
        float invDt = (dt == 0.0f) ? 0.0f : (1.0f / dt);
        B19A_World* w = m_world;
        w->m_190 = ev.m_time;
        w->m_194 = t1;
        w->m_198 = dt;
        w->m_19c = invDt;
        B19A_TimeInfo* ti = w->m_68;
        ti->m_20 = ev.m_time;
        ti->m_24 = t1;
        ti->m_28 = dt;
        ti->m_2c = invDt;

        w->m_80++;
        process(w, &ev, m_18);
        w = m_world;
        if (--w->m_80 == 0 && w->m_7c != 0 && !w->m_88) {
            w->flush();
        }
        m_40++;
        if (DAT_0195b8e4->m_flag == 1) {
            return 3;
        }
    }
    return 0;
}
