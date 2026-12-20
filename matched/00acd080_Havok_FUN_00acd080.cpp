// STATUS: 8.9%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00acd080
struct ArrI_acd {
    int* data;
    int size;
};
struct Entry_acd {
    char pad0[0x70];
    unsigned short count70;
    char pad72[0x38];
    unsigned short q_aa;
    unsigned short q_ac;
};
struct ArrE_acd {
    Entry_acd** data;
    int size;
};
struct WrapI_acd {
    ArrI_acd* arr;
};
void __cdecl Havok_FUN_00acd080(WrapI_acd* a0, ArrE_acd* a1, ArrI_acd* a2, ArrI_acd* a3, unsigned char* a4) {
    for (int i = 0; i < a1->size; ++i) {
        Entry_acd* e = a1->data[i];
        int idx = a0->arr->data[i];
        int q1 = e->q_ac;
        if (a4[1] == (q1 >> 14)) {
            q1 >>= 7;
        }
        int q2 = e->q_aa;
        q1 &= 0x7f;
        if (a4[0] == (q2 >> 14)) {
            q2 >>= 7;
        }
        int b = q2 & 0x7f;
        int a = q1 & 0x7f;
        int m = (b > a) ? b : a;
        if (m <= 5) {
            a2->data[idx] = 1;
        }
        int c = e->count70;
        if (c < 1) c = 1;
        a3->data[idx] += c;
    }
}
