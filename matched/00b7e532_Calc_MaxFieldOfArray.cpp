// STATUS: 15.4% loop shape: original keeps count reloaded from memory (cmp esi,[eax+0x1c]) with i in esi and no edi; ours caches things in edi/ecx and adds a test ecx,ecx; volatile fields only partly match
// FLAGS: /O1 /Gy
struct Calc {
    char pad_0[0x1c];
    volatile int count;
    int* data;
    char pad_1[0x34 - 0x24];
    volatile int max;
};

// FUNCTION: 00b7e532
void __stdcall Calc_MaxFieldOfArray(Calc* p)
{
    int i = 0;
    p->max = i;
    if (p->count > i) {
        int* q = p->data + 9;
        do {
            if (*q > p->max) {
                p->max = *q;
            }
            i++;
            q += 0x11;
        } while (i < p->count);
    }
}
