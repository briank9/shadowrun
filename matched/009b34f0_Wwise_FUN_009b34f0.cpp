// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b34f0
// COMPILER: 1310
// FLAGS: /O2 /Gy

void Post1(int a, unsigned int id, int b, int c, int d, unsigned int p2);
void Post2(unsigned int id, int a, int b);

struct Sub44 {
    char pad[0x34];
    unsigned char m_b34;
};

struct Obj;

struct Mgr {
    void Remove(Obj* pObj);
};

extern Mgr* g_pMgr;

struct Obj {
    char pad1[0x0c];
    unsigned int m_id;
    char pad2[0x34];
    Sub44* m_p44;

    void Notify(Sub44* p, unsigned int flag, unsigned int p1, unsigned int p2);
    void FUN_009b34f0(int p3, unsigned int p1, unsigned int p2);
};

void Obj::FUN_009b34f0(int p3, unsigned int p1, unsigned int p2) {
    Post1(0x65, m_id, -1, 0, 0, p2);
    Post2(m_id, 6, 0);
    if (p3 == 0 && m_p44 && m_p44->m_b34 != 0xff) {
        g_pMgr->Remove(this);
        if (m_p44) {
            Notify(m_p44, 0xff, p1, p2);
        }
    }
}
