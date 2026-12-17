// STATUS: MATCH (x?x:x on the shifted value)
// FUNCTION: 00a5b850
static __declspec(noinline) void Pack(int* p, int v) {
    int t = v << 8; t = t ? t : t;
    *p = t | *(unsigned char*)p;
}
void Caller_Pack(int* p, int v) { Pack(p, v); }
