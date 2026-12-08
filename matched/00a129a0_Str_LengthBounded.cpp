// STATUS: 15.5% original keeps a saved esi counter (push esi); our /O1 /hotpatch build uses edx/ecx instead
// FLAGS: /O1 /Oy- /hotpatch /Gy
// FUNCTION: 00a129a0
int __stdcall Str_LengthBounded(short* p, int n, int* out) {
    int total = n;
    if (n != 0) {
        int c = total;
        do {
            if (*p == 0) break;
            p = p + 1;
            c = c - 1;
        } while (c != 0);
        if (c != 0) {
            if (out == 0) return 0;
            *out = total - c;
            return 0;
        }
    }
    return 0x80070057;
}
