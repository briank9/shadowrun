// STATUS: 84.2% original keeps the counter in esi (push esi before the n load) and copies it to ecx after the zero test; ours loads n into ecx first. Head reorderings did not change it.
// FLAGS: /O1 /Oy- /hotpatch /Gy
// FUNCTION: 00a129a0
int __stdcall Str_LengthBounded(short* p, int n, int* out) {
    int r = 0;
    int c = n;
    if (c == r) {
        r = 0x80070057;
    } else {
        int total = n;
        short* q = p;
        while (c != r) {
            if (*q == 0) break;
            ++q;
            --c;
        }
        if (c == r) {
            r = 0x80070057;
        } else {
            if (out != 0) *out = total - c;
        }
    }
    return r;
}
