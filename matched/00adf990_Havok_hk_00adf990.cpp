// STATUS: MATCH one body per opcode; the compiler merges the equal ones
// FUNCTION: 0x00adf990
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Works out from the list of commands how much solver data a freely built constraint needs.
// NAME: hkConstraintConstructionKit_computeConstraintInfo
// COMPILER: RTM
struct IntArr { int* data; int size; };
struct Stats { int f0; int f4; int f8; int fc; };
void __cdecl hk_00adf990(const IntArr* arr, Stats* s) {
    const int* p = arr->data;
    const int* end = p + arr->size;
    while (p < end) {
        switch (*p) {
        case 0: return;
        case 6: s->f4 += 0x30; s->f8 += 1; p += 1; s->fc += 1; break;
        case 17: s->f4 += 0x30; s->f8 += 1; p += 1; s->fc += 1; break;
        case 18: s->f4 += 0x30; s->f8 += 1; p += 1; s->fc += 1; break;
        case 7: s->f4 += 0x90; s->f8 += 3; s->fc += 3; break;
        case 13: s->f4 += 0x90; s->f8 += 3; s->fc += 3; break;
        case 12: s->f4 += 0x60; s->f8 += 2; p += 1; s->fc += 2; break;
        case 16: s->f4 += 0x40; s->f8 += 1; p += 1; s->fc += 1; break;
        case 19: s->f4 += 0x30; s->f8 += 1; p += 2; s->fc += 1; break;
        case 14: s->f4 += 0x40; s->f8 += 1; p += 1; s->fc += 3; break;
        case 15: s->f4 += 0x50; s->f8 += 1; p += 1; s->fc += 3; break;
        case 20: s->f4 += 0x30; s->f8 += 1; p += 1; s->fc += 2; break;
        case 21: s->f4 += 0x40; s->f8 += 1; p += 1; s->fc += 2; break;
        case 3: case 4: case 5: case 24: p += 1; break;
        default: break;
        }
        p += 1;
    }
}
