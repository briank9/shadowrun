// STATUS: MATCH (signed switch cat + swapped f34/f38 and f3c store order)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Notices that the fade of a waiting sound order has ended, and then stops or pauses the order when that was the purpose of the fade.
// NAME: Wwise::PlayAndContinue_TransitionUpdate
// FUNCTION: 0x00992350

struct Obj8 {
    char pad0[0x14];
    int type;
    char pad1[0x1c];
    int f34;
    int f38;
    unsigned char f3c;
    char pad2[0x6b];
    int fa8;
};

struct Helper {
    void f9912a0(void* p);
    void f9911b0(void* p);
};
extern Helper* g_9911b0_mgr;

struct Foo {
    char pad0[0x8];
    Obj8* m_obj;
    void Wwise_FUN_00992350(int cmd, int unused, char flag);
};

void Foo::Wwise_FUN_00992350(int cmd, int unused, char flag) {
    Obj8* s = m_obj;
    if (s->type != 0x5011)
        return;
    int cat = cmd & 0xffff0000;
    switch (cat) {
    case 0x1000000:
    case 0x2000000:
        if (flag) {
            s->f34 = 0;
            s->f3c &= (unsigned char)~1;
            if (cat == 0x2000000) {
                g_9911b0_mgr->f9912a0(this);
            }
        }
        break;
    case 0x4000000:
    case 0x8000000:
        if (flag) {
            s->f38 = 0;
            s->f3c &= (unsigned char)~2;
            if (cat == 0x4000000) {
                g_9911b0_mgr->f9911b0(this);
            }
            s->fa8 = 0;
        }
        break;
    }
}
