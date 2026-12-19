// STATUS: 8.4% partial (large stack collector layout & loop scheduling differ)
// FUNCTION: 00b1a360
// FLAGS: /O2 /Gy /EHs-c-
struct B1A3_Agent {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a, void* b, void* c, void* d);
};

struct B1A3_Collidable {
    char pad00[0x0c];
    B1A3_Agent* m_agent;
    unsigned char m_type;
    char pad11[3];
    void* m_14;
    void* m_18;
};

struct B1A3_Pair {
    B1A3_Collidable* m_a;
    char* m_b;
};

struct B1A3_Island {
    char pad00[0x34];
    B1A3_Pair* m_pairs;
    int m_numPairs;
    char pad3C[0x54];
    int m_90;
};

struct B1A3_Input {
    unsigned char* m_base;
    int pad04[3];
    unsigned char m_10;
    char pad11[15];
    float m_20;
    float m_24;
    float m_28;
    float m_2c;
    unsigned char* m_30;
};

struct __declspec(align(16)) B1A3_Collector {
    unsigned char* m_cur;
    int m_max;
    unsigned char m_buf[12320];
    int m_end_f0;
    char pad[0x2c];
    int m_last;
};

extern "C" void __cdecl FUN_00b18550(B1A3_Collidable*, B1A3_Input*, B1A3_Collector*, B1A3_Agent*);
extern "C" void __cdecl Quat_SlerpPose(void*, float, void*);

void __cdecl hk_00b1a360(B1A3_Island* island, int minType, B1A3_Input* input, float t, unsigned char** flags) {
    float old20 = input->m_20;
    float old24 = input->m_24;
    float old28 = input->m_28;
    float old2c = input->m_2c;
    input->m_24 = t;
    float dt = t - input->m_20;
    input->m_28 = dt;
    input->m_2c = (dt <= 0.0f) ? 0.0f : (1.0f / dt);

    for (int i = 0; i < island->m_numPairs; ++i) {
        B1A3_Pair* pair = &island->m_pairs[i];
        if (minType <= (int)pair->m_a->m_type) {
            char* ent = pair->m_b + pair->m_b[0x10];
            if (ent[0xa8] != 7) {
                unsigned short idx = *(unsigned short*)(ent + 0x68);
                unsigned char* fl = *flags + idx;
                if (*fl == 8) {
                    continue;
                }
                if (*fl == 0) {
                    *fl = 1;
                    Quat_SlerpPose(ent + 0xf0, t, ent + 0xb0);
                }
            }
            B1A3_Collector col;
            col.m_cur = col.m_buf;
            col.m_max = island->m_90;
            col.m_end_f0 = 0x7f7fffee;
            col.m_last = 0;
            B1A3_Collidable* a = pair->m_a;
            input->m_30 = input->m_base + 0x1c2c;
            input->m_10 = *(unsigned char*)(input->m_base + 0x1b10 + (int)(signed char)a->m_type * 0x3c);
            FUN_00b18550(a, input, &col, a->m_agent);
            if (col.m_cur != col.m_buf) {
                a->m_agent->vf14(a->m_14, a->m_18, input, &col);
            }
        }
    }

    input->m_20 = old20;
    input->m_24 = old24;
    input->m_28 = old28;
    input->m_2c = old2c;
}
