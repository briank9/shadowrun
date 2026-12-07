// STATUS: 79.7% switch table layout (jump table entries and byte map order) differ; 0x8de140 cases 1/0x11 matched in shape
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
    case 0:
        return 1;
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10:
    case 11: case 12: case 13: case 14: case 15: case 16:
        return 1;
    default:
        return 1;
    case 1:
    case 0x11: {
        int r = ((Sub*)((char*)this + 0x1c))->Get();
        return *(unsigned char*)(r + 0x91);
    }
    }
}
