// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009ce920
// STATUS: MATCH
// DOES: [Audio] Switches the effect of a bus off or on and notes it, if there is an effect.
// NAME: Wwise::Bus_SetEffectBypass

struct Sub {
    void Set(unsigned char v);
};

struct Obj {
    unsigned char pad0[0x44];
    Sub* sub;
    unsigned char pad1[0x1f];
    unsigned char field67;
    int SetByte(unsigned char v) {
        if (sub) {
            sub->Set(v);
            field67 = v;
        }
        return 1;
    }
};

int (Obj::*g_keep)(unsigned char) = &Obj::SetByte;
