// STATUS: MATCH
// DOES: [AI] Returns a value of the character by its number, for the rules of the AI.
// NAME: sr::srAI::GetProperty
struct AIData {
    char pad_0[0x1e3];
    unsigned char b1e3;     // +0x1e3
    char pad_1e4[0x1e9 - 0x1e4];
    unsigned char b1e9;     // +0x1e9
    char pad_1ea[0x1ec - 0x1ea];
    float f1ec;             // +0x1ec
    char pad_1f0[0x25c - 0x1f0];
    float f25c;             // +0x25c
    int i260;               // +0x260
    char pad_264[0x270 - 0x264];
    int i270;               // +0x270
    char pad_274[0x330 - 0x274];
    int i330;               // +0x330
    char pad_334[0x338 - 0x334];
    int i338;               // +0x338
    char pad_33c[0x358 - 0x33c];
    float f358;             // +0x358
    char pad_35c[0x3ac - 0x35c];
    float f3ac, f3b0, f3b4, f3b8, f3bc, f3c0, f3c4; // +0x3ac..+0x3c4
    char pad_3c8[0x404 - 0x3c8];
    bool b404;              // +0x404
    float Fraction();
};

struct Intf {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual float GetF();       // 0x20
    virtual int GetI();         // 0x24
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual unsigned char GetB(); // 0x34
};

#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct Encounter {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9)
    V10(10) V10(11) V10(12) V10(13) V10(14) V10(15)
    V1(160) V1(161) V1(162)
    virtual bool Check(int);    // 0x28c
    float Encounter_vf59(int id, int a);
};

struct srAI : Encounter {
    char pad_4[0x180 - 4];
    Intf* intf;             // +0x180
    char pad_184[0x1d8 - 0x184];
    AIData* data;           // +0x1d8
    char pad_1dc[0x328 - 0x1dc];
    int i328;               // +0x328
    char pad_32c[0x44c - 0x32c];
    short w44c;             // +0x44c
    float vf59(int id, int a);
};

// FUNCTION: 00771720
float srAI::vf59(int id, int a)
{
    switch (id) {
    case 0x18:
        return data->Fraction();
    case 0xd: {
        AIData* d = data;
        return (float)(d->i270 + d->i260);
    }
    case 0xe: {
        AIData* d = data;
        return (float)(d->i270 + d->i260);
    }
    case 0x29:
        return (float)data->i338;
    case 0x2a:
        return (float)data->i330;
    case 0xf:
        return data->f358;
    case 0x17:
        return data->f25c;
    case 0x10:
        return data->f3bc;
    case 0x11:
        return data->f3c0;
    case 0x12:
        return data->f3ac;
    case 0x15:
        return data->f3b0;
    case 0x14:
        return data->f3b4;
    case 0x13:
        return data->f3c4;
    case 0x16:
        return data->f3b8;
    case 0x19:
        return intf->GetF();
    case 0x1a:
        return (float)intf->GetI();
    case 0x1b:
        return (float)intf->GetB();
    case 0x1c:
        return data->f1ec;
    case 0x1d: case 0x1e: case 0x1f: case 0x20: case 0x21: case 0x22: case 0x23:
        return 0.0f;
    case 0x24:
        return (float)i328;
    case 0x25: {
        int r;
        if (data->b404 && w44c != 0) r = 1; else r = 0;
        return (float)r;
    }
    case 0x26:
        return (float)data->b1e9;
    case 0x27:
        return (float)(Check(0) == 0);
    case 0x28:
        return (float)data->b1e3;
    }
    return Encounter_vf59(id, a);
}
