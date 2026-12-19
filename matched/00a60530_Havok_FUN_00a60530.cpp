// STATUS: PARTIAL 3.1%
// FUNCTION: 0x00a60530
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct IterObj {
    virtual void vf00();
    virtual void vf04();
    virtual int first();
    virtual int next(int prev);
};

extern "C" unsigned short __cdecl helper_00a71070(int id, void* self);

struct HavokA60530 {
    char pad00[0x10];
    IterObj* m_iter;     // 0x10 (vtable directly embedded? see asm: mov eax, [ebx+0x10]; lea ebp, [ebx+0x10])
    char pad14[0x4];
    unsigned char* m_buf; // 0x18
    char pad1c[0x48];
    unsigned char m_flag; // 0x64

    void run(unsigned char flag);
};

void HavokA60530::run(unsigned char flag) {
    m_flag = flag;
    if (flag == 6) {
        return;
    }
    IterObj* it = (IterObj*)&m_iter;
    int id = it->first();
    while (id != -1) {
        unsigned short v = helper_00a71070(id, this);
        unsigned char* p = m_buf + ((unsigned int)id >> 8) * 0x200;
        int off = ((unsigned int)p[1] << 8) | p[2];
        unsigned char b0 = (unsigned char)(v >> 8);
        unsigned char b1 = (unsigned char)(v & 0xff);
        unsigned short swapped;
        unsigned char* sb = (unsigned char*)&swapped;
        sb[0] = b0;
        sb[1] = b1;
        unsigned char* q = p + off;
        int idx = q[0xd] + 2 * q[0xc];
        *(unsigned short*)(q + idx * 3 + 0x20 + (id & 0xff) * 2) = swapped;
        id = it->next(id);
    }
}
