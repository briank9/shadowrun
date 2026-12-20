// STATUS: 8.3% NOFILE Havok full switch translation with align(16) SmallMsg (3 compiled variants)
// FUNCTION: 00add340
// FLAGS: /O2 /Gy

struct Sub1C {
    char pad00[0x1e];
    unsigned short s1e;  // +0x1e
    int f20;             // +0x20
};

struct Target {
    unsigned int ref;    // +0x00
    int ref2;            // +0x04
    int f08;             // +0x08
    int f0c;             // +0x0c
    int f10;             // +0x10
    unsigned char b14;   // +0x14
    unsigned char b15;   // +0x15
    char pad16[2];
    int f18;             // +0x18
    int f1c;             // +0x1c
    int f20;             // +0x20
    int f24;             // +0x24
    unsigned int f28;    // +0x28
    unsigned int f2c;    // +0x2c
    int f30;             // +0x30
    int f34;             // +0x34
    int f38;             // +0x38
    int f3c;             // +0x3c
    char pad40[8];
    short s48;           // +0x48
    char pad4a[2];
    unsigned char b4c;   // +0x4c
    char pad4d[0x13];
    unsigned int f60;    // +0x60
    int f64;             // +0x64
    int f68;             // +0x68
    int f6c;             // +0x6c
    unsigned short s70;  // +0x70

    void FillType4(void* out);
};

struct MsgHdr {
    unsigned short type; // +0x00
    unsigned short id;   // +0x02
    int f04;             // +0x04
    Target* target;      // +0x08
};

struct Msg {
    MsgHdr hdr;          // +0x00..+0x0b
    int f0c;             // +0x0c
    union {
        struct {
            int f10;     // +0x10
            unsigned int f14; // +0x14
            unsigned int f18; // +0x18
            Sub1C* sub1c;     // +0x1c
        };
        unsigned int raw[8];
    };
    unsigned short s20;  // +0x20
    unsigned short pad22;
    int f24;             // +0x24
    Target* f28;         // +0x28
    int f2c;             // +0x2c
};

struct __declspec(align(16)) SmallMsg {
    unsigned short type; // +0x00
    unsigned short id;   // +0x02
    int f04;             // +0x04
    Target* target;      // +0x08
};

struct MsgQueue {
    void PushBack(SmallMsg* m);
};

struct MsgCtx {
    char pad00[0x0c];
    MsgQueue queue;      // +0x0c
};

struct OutMsg {
    int f00;             // +0x00
    int f04;             // +0x04
    int f08;             // +0x08
    int f0c;             // +0x0c
    unsigned short type; // +0x10
    unsigned short id;   // +0x12
    int f14;             // +0x14
    Target* target;      // +0x18
    int f1c;             // +0x1c
    union {
        struct {
            int f20;     // +0x20
            int f24;     // +0x24
            int f28;     // +0x28
            int f2c;     // +0x2c
            int f30;     // +0x30
            int f34;     // +0x34
            int f38;     // +0x38
        };
        struct {
            unsigned short s20; // +0x20
            char pad22[0x0a];
            unsigned char b2c;  // +0x2c
            char pad2d[3];
            short s30;          // +0x30
            short pad32;
            int f34_b;          // +0x34
            unsigned short s38; // +0x38
        };
    };
};

// FUNCTION: 00add340
int Msg_ProcessSwitchState(void* p1, MsgCtx* ctx, Msg* msg, OutMsg* out)
{
    Target* t = msg->hdr.target;
    int dec = 1;
    switch (msg->hdr.type) {
    case 1:
    case 2:
        if (--t->ref == 0) {
            if (t->f68 <= 0) {
                t->FillType4(out);
                return 0;
            }
            if (&out->type != 0) {
                out->type = 3;
                out->id = msg->hdr.id;
                out->f14 = msg->hdr.f04;
                out->target = msg->hdr.target;
            }
            out->f04 = 0;
            out->f00 = 0;
            return 0;
        }
        break;
    case 3:
        t->FillType4(out);
        return 0;
    case 4:
        if (--t->ref == 0) {
            SmallMsg* pOut = (SmallMsg*)&out->type;
            if (t->b4c == 0) {
                if (pOut != 0) {
                    out->type = 7;
                    out->id = msg->hdr.id;
                    out->f14 = msg->hdr.f04;
                    out->target = msg->hdr.target;
                    out->f20 = t->f20;
                    out->f24 = t->f24;
                }
                out->f04 = 0;
                out->f00 = 0;
                t->ref = t->f28;
            } else {
                if (pOut != 0) {
                    out->type = 6;
                    out->id = msg->hdr.id;
                    out->f14 = msg->hdr.f04;
                    out->target = msg->hdr.target;
                    int f10 = t->f10;
                    out->f20 = f10;
                    out->f28 = t->f20 - f10;
                    out->f2c = t->f30 - out->f20;
                    out->f30 = t->f34 - out->f20;
                    out->f24 = t->f18;
                    out->f34 = t->f38;
                    out->f38 = t->f3c;
                }
                out->f04 = 0;
                out->f00 = 0;
            }
            if (t->b15 != 0) {
                SmallMsg sm;
                sm.type = 5;
                sm.id = pOut->id;
                sm.f04 = pOut->f04;
                sm.target = pOut->target;
                ctx->queue.PushBack(&sm);
            }
            return 0;
        }
        break;
    case 6:
    case_6:
        t->b14 = (unsigned char)dec;
        return dec;
    case 7:
        if (--t->ref == 0) {
            if (&out->type != 0) {
                out->type = 8;
                out->id = msg->hdr.id;
                out->f14 = msg->hdr.f04;
                out->target = msg->hdr.target;
                out->f2c = t->f6c;
                out->f20 = 0;
                out->f28 = 0;
            }
            out->f04 = 0;
            out->f00 = 0;
            t->ref = (unsigned int)t->s70;
            return 0;
        }
        break;
    case 8:
        if (--t->ref == 0) {
            unsigned int nextRef = (unsigned int)msg->sub1c->s1e;
            if (nextRef == 0) {
                if ((unsigned int)(msg->f18 + 1) < msg->f14) {
                    unsigned int* dst = (unsigned int*)&out->type;
                    if (dst != 0) {
                        out->type = 8;
                        out->id = msg->hdr.id;
                        out->f14 = msg->hdr.f04;
                        out->target = msg->hdr.target;
                        unsigned int* src = (unsigned int*)msg;
                        for (int i = 0; i < 8; ++i) dst[i] = src[i];
                        out->f2c = msg->sub1c->f20;
                    }
                    out->f28 += 1;
                    out->f2c = t->f6c;
                    nextRef = (unsigned int)t->s70;
                } else {
                    if (&out->type != 0) {
                        out->type = 9;
                        out->id = msg->hdr.id;
                        out->f14 = msg->hdr.f04;
                        out->target = msg->hdr.target;
                        out->f20 = t->f20;
                        out->f24 = t->f24;
                        out->f28 = msg->f10;
                        out->b2c = 0;
                    }
                    nextRef = t->f2c;
                }
            } else {
                unsigned int* dst = (unsigned int*)&out->type;
                if (dst != 0) {
                    out->type = 8;
                    out->id = msg->hdr.id;
                    out->f14 = msg->hdr.f04;
                    out->target = msg->hdr.target;
                    unsigned int* src = (unsigned int*)msg;
                    for (int i = 0; i < 8; ++i) dst[i] = src[i];
                    out->f2c = msg->sub1c->f20;
                }
            }
            out->f04 = 0;
            out->f00 = 0;
            t->ref = nextRef;
            return 0;
        }
        break;
    case 9:
        if (--t->ref == 0) {
            unsigned int nextRef;
            if (*(unsigned char*)&msg->sub1c == 0) {
                if (&out->type != 0) {
                    out->type = 8;
                    out->id = msg->hdr.id;
                    out->f14 = msg->hdr.f04;
                    out->target = msg->hdr.target;
                    out->f2c = t->f6c;
                    out->f20 = msg->f18 + 1;
                    out->f28 = 0;
                }
                nextRef = (unsigned int)t->s70;
            } else {
                if (&out->type != 0) {
                    out->type = 0xb;
                    out->id = msg->hdr.id;
                    out->f14 = msg->hdr.f04;
                    out->target = msg->hdr.target;
                    out->f20 = t->f6c;
                    out->s38 = 0;
                    out->s30 = t->s48;
                    out->f34_b = t->f10;
                }
                nextRef = t->f60;
            }
            out->f04 = 0;
            out->f00 = 0;
            t->ref = nextRef;
            return 0;
        }
        break;
    case 10:
        if (--t->ref == 0) goto case_6;
        break;
    case 0xb:
        if (msg->f2c < 6) {
            t->f08 = 0;
        }
        dec = (((unsigned int)msg->s20 - 1) >> 6) + 1;
    case 5:
        if ((t->ref2 -= dec) == 0) {
            if (&out->type != 0) {
                Target* tgt = msg->hdr.target;
                out->type = 0xc;
                out->id = msg->hdr.id;
                out->f14 = msg->hdr.f04;
                out->target = tgt;
                out->s20 = 1;
            }
            out->f04 = 0;
            out->f00 = 1;
            return 0;
        }
        break;
    case 0xd:
        if (msg->f28 != 0 && --msg->f28->ref2 == 0) {
            if (&out->type != 0) {
                out->type = 0xe;
                out->id = msg->hdr.id;
                out->f14 = msg->hdr.f04;
                out->target = msg->hdr.target;
                out->id = msg->hdr.id;
                out->f20 = (int)msg->f28;
            }
            out->f04 = 0;
            out->f00 = 0;
            return 0;
        }
        break;
    }
    return 1;
}
