// FLAGS: /O1 /Gy
// STATUS: MATCH
extern int g_unlisted4446_base;
// FUNCTION: 00bb3c69
int __stdcall FUN_00bb3c69(unsigned int i) {
    return *(int*)((char*)&g_unlisted4446_base - (i << 2));
}
