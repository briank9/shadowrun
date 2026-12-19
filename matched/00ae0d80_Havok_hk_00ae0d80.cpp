// FUNCTION: 0x00ae0d80
struct Target {
    char pad[0x28];
    unsigned char* m_28;
};
struct Cmd {
    unsigned char type;
    char pad[3];
    Target* target;
    unsigned int mask;
    int padc;
};
extern void __cdecl hk_00acce90(void* p1, Target* t);
extern void __cdecl hk_00accf00(void* p1, Target* t);
void hk_00ae0d80(void* p1, Cmd* cmds, int byteSize) {
    Cmd* end = (Cmd*)((char*)cmds + byteSize);
    for (Cmd* c = cmds; c < end; c++) {
        if (c->type == 0) {
            Target* t = c->target;
            unsigned char m = (unsigned char)c->mask;
            hk_00acce90(p1, t);
            t->m_28[0x12] |= m;
        } else if (c->type == 1) {
            hk_00accf00(p1, c->target);
        } else {
            return;
        }
    }
}
