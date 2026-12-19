struct Sub {
    int __thiscall Get();
};

struct VTV {
    char pad_0[0x1c];
    unsigned char __thiscall vf17(int sw, int unused);
};

// FUNCTION: 008de140
unsigned char __thiscall VTV::vf17(int sw, int unused)
{
    switch (sw) {
    case 1:
    case 0x11: {
        int r = ((Sub*)((char*)this + 0x1c))->Get();
        return *(unsigned char*)(r + 0x91);
    }
    case 0:
    case 2:
    case 3:
        return 1;
    default:
        return 1;
    }
}
