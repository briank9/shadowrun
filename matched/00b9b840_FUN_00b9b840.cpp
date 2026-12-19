// STATUS: 2.6% register ABI (edx in, eax out)
// FLAGS: /O2 /Gy
// FUNCTION: 00b9b840
int __fastcall CountNewlines(int, const unsigned short* s) {
    int count = 0;
    while (*s != 0) {
        if (*s == 10) {
            ++count;
        }
        ++s;
    }
    return count;
}
