// FUNCTION: 005f1630
// FLAGS: /O2 /Gy

struct SmallA {
    int v;
    void InitA(int a1, int zero);
};

struct SmallB {
    int v;
    void InitB(int a1);
};

struct TargetSlot {
    int a, b, c;
    void Call(int s1, int s2, int z1, int z2);
};

struct EntryD0 {
    int pad[3];
    TargetSlot slots[16];
    unsigned char pad2[0xd0 - 12 - 16 * 12];
};

struct Group64 {
    unsigned char pad0[0x28];
    short* m_indices;
    unsigned char pad1[0x40 - 0x2c];
};

struct WorldInner {
    unsigned char pad0[0x24];
    EntryD0* m_entries;
    unsigned char pad1[0x8];
    struct {
        Group64* m_groups;
        int m_pad;
    } m_30[2];
};

struct WorldHolder {
    WorldInner* m_inner;
};

struct WorldGlobal {
    unsigned char pad[0x3c0];
    WorldHolder* m_p3c0;
};

extern WorldGlobal* g_world;

struct Sub1d8 {
    unsigned char pad[0x178];
    int m_178;
};

struct Sub4 {
    unsigned char pad[0x1d8];
    Sub1d8* m_p1d8;
};

struct Controller {
    int m_0;
    Sub4* m_p4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;

    void Apply(int a1);
};

void Controller::Apply(int a1) {
    SmallA sa;
    sa.v = 0;
    sa.InitA(a1, 0);
    SmallB sb;
    sb.v = 1;
    sb.InitB(a1);

    int type = m_p4->m_p1d8->m_178;
    WorldInner* inner = g_world->m_p3c0->m_inner;
    int which = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    short idx = inner->m_30[which].m_groups[m_c].m_indices[m_10];
    inner->m_entries[idx].slots[m_14].Call(sa.v, sb.v, 0, 0);
}
