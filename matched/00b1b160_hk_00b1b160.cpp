// STATUS: 14.4% - timer read placed after a barrier as in the matched monitor-stream siblings; partial structure and instruction scheduling diff
// FUNCTION: 00b1b160
// FLAGS: /O2 /Gy /EHs-c-
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long DAT_0195b8f8;
extern unsigned char* DAT_0195b8e4;
extern char DAT_00f2f250;

struct B1B1_MonEntry {
    const char* name;
    unsigned int tsc;
    unsigned int pad;
};

struct B1B1_Mon {
    unsigned int pad0;
    B1B1_MonEntry* cur;
    unsigned int pad8;
    B1B1_MonEntry* end;
};

static inline void monPush(const char* name) {
    B1B1_Mon* m = (B1B1_Mon*)TlsGetValue(DAT_0195b8f8);
    B1B1_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct B1B1_Agent {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a, void* b, void* c, void* d);
};

struct B1B1_Entry {
    unsigned char pad00[3];
    unsigned char m_size;
    char pad04[8];
    B1B1_Agent* m_agent;
    signed char m_type;
    char pad11[3];
    void* m_14;
    void* m_18;
};

struct B1B1_Job {
    char pad00[0x5c];
    int m_lastSize;
    unsigned int* m_blocks;
    int m_numBlocks;
};

struct B1B1_Input {
    unsigned char* m_base;
    int pad04[3];
    unsigned char m_10;
    char pad11[27];
    unsigned char* m_30;
};

struct __declspec(align(16)) B1B1_Collector {
    unsigned char* m_cur;
    int m_max;
    unsigned char m_buf[12320];
    float m_toi;
    char pad[0x2c];
    int m_last;
};

extern "C" void __cdecl FUN_00b18550(B1B1_Entry*, B1B1_Input*, B1B1_Collector*, B1B1_Agent*);

struct B1B1_Self {
    void __thiscall pushToi(B1B1_Collector* col, B1B1_Entry* e);
    void __thiscall fn(B1B1_Job* job, B1B1_Input* input);
};

void __thiscall B1B1_Self::fn(B1B1_Job* job, B1B1_Input* input) {
    monPush("TtNarrowPhase");

    B1B1_Collector col;
    col.m_toi = 3.402823e+38f;
    for (int i = 0; i < job->m_numBlocks; ) {
        unsigned int ptr = job->m_blocks[i];
        i++;
        unsigned int end = (i == job->m_numBlocks) ? (ptr + job->m_lastSize) : (ptr + 0x200);
        while (ptr < end) {
            B1B1_Entry* e = (B1B1_Entry*)ptr;
            void* a = e->m_14;
            void* b = e->m_18;
            unsigned char* tbl = input->m_base + 0x1b00 + (int)e->m_type * 0x3c;
            input->m_30 = tbl;
            input->m_10 = tbl[0x10];
            col.m_toi = 3.402823e+38f;
            col.m_cur = col.m_buf;
            col.m_last = 0;
            FUN_00b18550(e, input, &col, e->m_agent);

            int* mem = (int*)DAT_0195b8e4;
            int used = mem[10] + mem[5];
            if (mem[2] <= used || mem[2] == used) {
                mem[1] = 1;
            }
            if (((int*)DAT_0195b8e4)[1] == 1) {
                monPush(&DAT_00f2f250);
                return;
            }
            if (col.m_cur != col.m_buf) {
                e->m_agent->vf14(a, b, input, &col);
            }
            if (col.m_toi != 3.402823e+38f) {
                pushToi(&col, e);
            }
            ptr += e->m_size;
        }
    }

    monPush(&DAT_00f2f250);
}
