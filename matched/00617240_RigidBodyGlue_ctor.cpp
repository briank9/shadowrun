// STATUS: 24.0% ctor EH frame/member init scheduling differs
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern void* g_allocTag;
extern void* g_freeTag;
void* operator new[](unsigned int size, void* tag);
void operator delete[](void* p, void* tag);
extern "C" void Mem_FreeOrRelease(void* p, void* tag) throw();

struct Elem {
    char data[0x34];
    Elem();
    Elem& operator=(const Elem& o);
};

struct BaseGlue {
    BaseGlue(int a);
    virtual ~BaseGlue();
};

struct RigidBodyGlue : BaseGlue {
    char pad04[0x1c];
    unsigned char f20;
    char pad21[3];
    float f24;
    int f28;
    Elem* f2c;
    int f30;
    float f34;
    float f38;
    float f3c;
    float f40;
    unsigned char f44;
    char pad45[3];
    float f48;
    float f4c;

    RigidBodyGlue(int a);
};

// FUNCTION: 00617240
RigidBodyGlue::RigidBodyGlue(int a) : BaseGlue(a) {
    f2c = 0;
    f30 = 0;
    f34 = 3.0f;
    f38 = 40.0f;
    f3c = 0.1f;
    f20 = 0;
    f28 = 0;
    f40 = 0.0f;
    if (f30 != 8) {
        Elem* arr = new (g_allocTag) Elem[8];
        if (f2c) {
            int n = (f30 > 8) ? 8 : f30;
            for (int i = n - 1; i >= 0; --i) {
                arr[i] = f2c[i];
            }
            Mem_FreeOrRelease(f2c, g_freeTag);
        }
        f2c = arr;
        f30 = 8;
    }
    f24 = 0.0f;
    f48 = 1.0f;
    f4c = 0.0f;
    f44 = 0;
}
