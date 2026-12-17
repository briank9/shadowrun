// STATUS: 50.0% thiscall init: CS init + Find order right, but cl keeps o/m in the wrong order (obj store after CS call; this in esi too late)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
struct Mapish {
    char pad_0[0xc];
    void* cs;
    int& Find(Mapish* const& k, int d);
};
struct Holder {
    Mapish* obj;
    int val;
    Holder* Init(Mapish* o, int d);
};
// FUNCTION: 004b7030
Holder* Holder::Init(Mapish* o, int d)
{
    Mapish* m = o;
    val = 0;
    InitializeCriticalSection((char*)m + 0xc);
    obj = m;
    val = m->Find(o, d);
    return this;
}
