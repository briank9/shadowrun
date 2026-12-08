// STATUS: 12.1% same Loop_ProcessRecords-call family as 007154b0: 6-arg call with p3 twice and this; edx/eax register roles not reproduced
void Loop_ProcessRecords44(int a0, int a1, int a2, void* a3, int a4, int a5);
struct Arr44 { int GetElementStride44(int p1, int p2, int p3); };

// FUNCTION: 009154f0
int Arr44::GetElementStride44(int p1, int p2, int p3) {
    union { char c; int i; } u;
    u.c = 0;
    Loop_ProcessRecords44(p1, p2, p3, this, p3, u.i);
    return p1 + p2 * 0x44;
}
