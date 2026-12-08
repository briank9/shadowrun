// STATUS: 70.4% store/lea scheduling differs (original interleaves the lea of the cs between the 0x10..0x20 stores)
struct CSWrap
{
    int v0;
    int v4;
    int v8;
    int vc;
    int v10;
    int v14;
    int v18;
    int v1c;
    int v20;
    int v24;
    char pad_28[4];
    char cs[0x18];
    CSWrap* Init();
};

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

// FUNCTION: 00498930
CSWrap* CSWrap::Init()
{
    v10 = 0;
    v14 = 0;
    v18 = 0;
    v1c = 0;
    v20 = 0;
    InitializeCriticalSection(cs);
    v0 = 0;
    v8 = 0;
    v4 = 0;
    vc = 0;
    v24 = -1;
    return this;
}
