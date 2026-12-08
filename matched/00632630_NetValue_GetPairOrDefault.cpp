// STATUS: 22.4% (g_netValueEnabled loaded into eax, original uses ecx; copy order differs)
extern int g_netValueEnabled;
extern "C" int* __stdcall Timer_GetTickStamp(void* p);

struct NetPair {
    int lo;
    int hi;
};

// FUNCTION: 00632630
NetPair* NetValue_GetPairOrDefault(NetPair* out)
{
    NetPair local;
    int en = g_netValueEnabled;
    out->lo = 0;
    out->hi = 0x80000000;
    if (en != 0) {
        int* s = Timer_GetTickStamp(&local);
        int lo = s[0];
        int hi = s[1];
        out->lo = lo;
        out->hi = hi;
    }
    return out;
}
