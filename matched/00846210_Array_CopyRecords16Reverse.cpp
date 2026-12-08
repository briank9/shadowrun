// STATUS: 4.8% no structural match yet; original keeps begin/end/dst in ecx/eax/esi, ours spills more registers
// FUNCTION: 00846210
void Array_CopyRecords16Reverse(int begin, int end, int* dst) {
    int* d = dst;
    int it = end;
    while (it != begin) {
        int next = it - 0x10;
        int* q = d - 4;
        *q = *(int*)(it - 0x10);
        q[1] = *(int*)((end - (int)dst) + 4 + (int)q);
        *(double*)(q + 2) = *(double*)(it - 8);
        d = q;
        it = next;
    }
}
