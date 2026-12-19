// FUNCTION: 00988cd2
// FLAGS: /O1 /Oy- /hotpatch /Gy
extern "C" int __stdcall helper_988c6f(const void* src);
static void __stdcall FUN_00988cd2(unsigned int dst_eax, const char* src) {
    int n = helper_988c6f((const void*)dst_eax) * 4;
    if (n != 0) {
        char* d = (char*)dst_eax;
        do {
            *d++ = *src++;
            --n;
        } while (n != 0);
    }
}
void force_ref_988cd2(unsigned int a, const char* b) {
    FUN_00988cd2(a, b);
}
