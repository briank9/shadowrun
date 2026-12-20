// FUNCTION: 0099fa00
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct ParamRec {
    char pad0[8];
    unsigned int m_8;
    float m_c;
    unsigned int m_10;
    unsigned int m_14;
    char pad18[0x20];
    unsigned char m_38;
};

extern "C" void __cdecl Serialize_SwapTypedField(unsigned int type, unsigned int* pOut, float* pVal);

void Param_SetValueTyped(ParamRec* p, unsigned int type, float val, int unused4, int mode) {
    unsigned int cur = (p->m_14 ^ type) & 0xffffu ^ type;
    p->m_14 = cur;
    cur &= 0xffffu;
    unsigned char flags = p->m_38;
    if ((flags & 1) == 0) {
        if ((flags & 2) != 0) p->m_8 = p->m_10;
        if (mode == 2) {
            switch (cur) {
            case 1: val = val + p->m_c; break;
            case 2: val = (float)(int)val + p->m_c; break;
            case 4: val = (float)((unsigned int)val & 0xffffu) + p->m_c; break;
            case 8: val = (float)(short)(int)val + p->m_c; break;
            case 0x10: val = (float)((unsigned int)val & 0xffu) + p->m_c; break;
            default: return;
            }
            p->m_c = val;
            return;
        }
        switch (cur) {
        case 1: p->m_c = val; return;
        case 2: p->m_c = (float)(int)val; return;
        case 4: p->m_c = (float)((unsigned int)val & 0xffffu); return;
        case 8: p->m_c = (float)(short)(int)val; return;
        case 0x10: p->m_c = (float)((unsigned int)val & 0xffu); return;
        default: return;
        }
    }
    unsigned int tmp = 0;
    unsigned int* dst = &tmp;
    if ((flags & 2) != 0) {
        dst = &p->m_8;
        *dst = p->m_10;
    }
    Serialize_SwapTypedField(cur, dst, &val);
    if (mode == 2) {
        switch (cur) {
        case 1: val = val * p->m_c; break;
        case 2: val = (float)(int)val * p->m_c; break;
        case 4: val = (float)((unsigned int)val & 0xffffu) * p->m_c; break;
        case 8: val = (float)(short)(int)val * p->m_c; break;
        case 0x10: val = (float)((unsigned int)val & 0xffu) * p->m_c; break;
        default: return;
        }
        p->m_c = val;
        return;
    }
    switch (cur) {
    case 1: p->m_c = val; return;
    case 2: p->m_c = (float)(int)val; return;
    case 4: p->m_c = (float)((unsigned int)val & 0xffffu); return;
    case 8: p->m_c = (float)(short)(int)val; return;
    case 0x10: p->m_c = (float)((unsigned int)val & 0xffu); return;
    default: return;
    }
}
