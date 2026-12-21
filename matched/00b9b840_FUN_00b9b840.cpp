// STATUS: MATCH
// static noinline callee: plain cl gives it the edx-in/eax-out register convention
// FLAGS: /O1 /Gy
// FUNCTION: 00b9b840
static __declspec(noinline) int CountLines(const unsigned short* s) {
    int n = 0;
    for (; *s; s++)
        if (*s == 10) n++;
    return n;
}
int Caller(const unsigned short* s) { return CountLines(s) + 1; }
