// FUNCTION: 006ed120
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void* __cdecl operator new[](unsigned int size, int tag);
extern int g_allocTag_11e86e0;
extern int g_allocTag_11e86d8;
extern "C" void __stdcall FreePool_466680(void* p, int tag);
struct Elem12 {
    int a, b, c;
    Elem12& operator=(const Elem12& o) { a = o.a; b = o.b; c = o.c; return *this; }
};
struct Arr12 {
    int pad0;
    int pad4;
    Elem12* data; // +0x08
    int count;    // +0x0c
    void Reserve(int n);
    void Resize(int n);
};
void Arr12::Resize(int n) {
    if (n == count - 1) {
        if (n != count) {
            Elem12* newData = 0;
            if (n > 0) {
                newData = new (g_allocTag_11e86e0) Elem12[n];
                if (data) {
                    int copyCount = (n < count) ? n : count;
                    for (int i = copyCount - 1; i >= 0; --i) {
                        newData[i] = data[i];
                    }
                    FreePool_466680(data, g_allocTag_11e86d8);
                }
            } else if (data) {
                FreePool_466680(data, g_allocTag_11e86d8);
            }
            data = newData;
            count = n;
        }
    } else {
        if (n != count) {
            Elem12* newData = 0;
            if (n > 0) {
                newData = new (g_allocTag_11e86e0) Elem12[n];
                if (data) {
                    int copyCount = (n < count) ? n : count;
                    for (int i = 0; i < copyCount; ++i) {
                        newData[i] = data[i];
                    }
                    FreePool_466680(data, g_allocTag_11e86d8);
                }
            } else if (data) {
                FreePool_466680(data, g_allocTag_11e86d8);
            }
            data = newData;
            count = n;
        }
    }
}
