// STATUS: 85.7% /O1 /Gy gives 28/28B with shared ret; jne/jmp target labels differ
// FLAGS: /O1 /Gy
// FUNCTION: 00ba84df
long __stdcall FUN_00ba84df(int* p) {
    if (!p) return 0x80070057;
    *p = *(volatile int*)0x1165f08;
    return 0;
}
