// FUNCTION: 00acd080
// STATUS: 4.4% partial
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct Node {
    char pad0[0x70];
    unsigned short m_70;
    char pad72[0x38];
    unsigned short m_aa;
    unsigned short m_ac;
};
struct NodeArr {
    Node** m_data;
    int m_size;
};
struct IdxArr {
    int* m_data;
};
struct IdxArrPtr {
    IdxArr* m_arr;
};
struct OutArr {
    int* m_data;
};
void __cdecl Havok_FUN_00acd080(IdxArrPtr* idxPtr, NodeArr* nodes, OutArr* outA, OutArr* outB, unsigned char* flags) {
    for (int i = 0; i < nodes->m_size; ++i) {
        Node* n = nodes->m_data[i];
        int idx = idxPtr->m_arr->m_data[i];
        int a = (int)n->m_ac;
        if (flags[1] == (a >> 14))
            a >>= 7;
        int b = (int)n->m_aa;
        if (flags[0] == (b >> 14))
            b >>= 7;
        a &= 0x7f;
        b &= 0x7f;
        int m = (b > a) ? b : a;
        if (m <= 5) {
            outA->m_data[idx] = 1;
        }
        int inc = n->m_70;
        if (inc < 1) inc = 1;
        outB->m_data[idx] += inc;
    }
}
