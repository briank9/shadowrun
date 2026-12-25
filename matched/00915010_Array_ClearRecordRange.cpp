// STATUS: MATCH
// DOES: [Containers] Frees the arrays (offset 0x38) of all 68-byte records of a range and clears their pointers.
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

// FUNCTION: 00915010
void Array_ClearRecordRange(int start, int end) {
    if (start != end) {
        int* piVar1 = (int*)(start + 0x38);
        do {
            if (*piVar1 != 0) {
                Mem_FreeOrRelease((void*)*piVar1, g_011e86d8);
            }
            *piVar1 = 0;
            piVar1[1] = 0;
            piVar1[2] = 0;
            start = start + 0x44;
            piVar1 = piVar1 + 0x11;
        } while (start != end);
    }
}
