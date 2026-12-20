// STATUS: PARTIAL (2.0%)
// FUNCTION: 0x007b2e90
// FLAGS: /O2 /Gy /arch:SSE2

extern "C" double __cdecl fabs(double x);

struct HandleEntry {
    int check;
    void* ptr;
};
extern HandleEntry g_HandleTable[];

struct ContactData {
    int f00;
    float nx, ny, nz; // +0x04
    float px, py, pz; // +0x10
    float dist;       // +0x1c
};

struct ListNode {
    ListNode* next;
    ListNode* prev;
    ContactData* data;
};

struct TargetObj {
    char pad00[0xad];
    unsigned char m_flagAd; // +0xad
    char padAe[0x3e];
    ListNode* m_listHead;   // +0xec
};

struct HandleObj {
    char pad00[0xdc];
    virtual unsigned char check(); // placeholder
};

extern "C" TargetObj* __cdecl Handle_ResolveChecked(void* p);

struct Obj_007b2e90 {
    char pad00[0x84];
    unsigned int m_handle; // +0x84
    char pad88[0xc68];
    unsigned char m_active;// +0xcf0
    char padCf1[0x0b];
    unsigned char m_useSecond; // +0xcfc
    char padCfd[0x57];
    float m_dist;          // +0xd54
    char padD58[0x18];
    float m_nx, m_ny, m_nz;// +0xd70
    float m_px, m_py, m_pz;// +0xd7c
    float m_timer;         // +0xd88
    char padD8c[0x68];
    unsigned char m_flagDf4; // +0xdf4

    void update(const float* a, const float* b);
};

void Obj_007b2e90::update(const float* a, const float* b) {
    TargetObj* t = Handle_ResolveChecked(this);
    if (!t) return;
    ListNode* head = t->m_listHead;
    ListNode* n = head->next;
    while (n != head) {
        ContactData* c = n->data;
        n = n->next;
        float dotA = c->nx * a[0] + c->ny * a[1] + c->nz * a[2];
        float dotB = c->nx * b[0] + c->ny * b[1] + c->nz * b[2];
        if (m_active) {
            if (!t->m_flagAd) {
                m_flagDf4 = 1;
            } else if (m_flagDf4) {
                m_timer = 0.3f;
                m_active = 0;
                return;
            }
            m_active = 1;
            m_nx = c->nx; m_ny = c->ny; m_nz = c->nz;
            m_px = c->px; m_py = c->py; m_pz = c->pz;
            m_dist = c->dist;
            return;
        }
        m_flagDf4 = 0;
        unsigned int idx = m_handle & 0xffff;
        if (g_HandleTable[idx].check == (int)m_handle && g_HandleTable[idx].ptr != 0) {
            void* p = g_HandleTable[idx].ptr;
            typedef unsigned char (__thiscall *Fn)(void*);
            Fn fn = *(Fn*)(*(char**)p + 0xdc);
            if (!fn(p)) {
                if (fabs(c->nx) > 0.4 || fabs(c->nz) > 0.4) {
                    m_active = 1;
                    m_nx = c->nx; m_ny = c->ny; m_nz = c->nz;
                    m_px = c->px; m_py = c->py; m_pz = c->pz;
                    m_dist = c->dist;
                    return;
                }
                continue;
            }
        }
        if ((!m_useSecond || -dotB > 0.64) && -dotA > 0.64) {
            m_active = 1;
            m_nx = c->nx; m_ny = c->ny; m_nz = c->nz;
            m_px = c->px; m_py = c->py; m_pz = c->pz;
            m_dist = c->dist;
            return;
        }
    }
}
