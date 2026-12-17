// FUNCTION: 0085cf20
struct CfPkt {
    char pad_0[0x60];
    unsigned char kind60;
};

struct CfSender {
    void Write(void* buf, int n);
};

void __stdcall FUN_0085cf20(CfSender* s, CfPkt* p) {
    if (p->kind60 >= 2) {
        unsigned char tag = 0xd9;
        s->Write(&tag, 8);
    }
}
