// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a stream object with its two locks.
// NAME: Wwise::AutoStreamDeferred_dtor
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lpCriticalSection);
void __cdecl AkDelete(void* p, unsigned int size);

struct CS {
    char data[0x24];
    ~CS() { DeleteCriticalSection(this); }
};

struct Base1 {
    virtual void a0() = 0;
};

struct Base2 {
    virtual ~Base2() {}
};

struct Derived : Base1, Base2 {
    char pad_8[0x20];
    CS m_cs1;
    CS m_cs2;
    char pad_70[0x30];
    static void operator delete(void* p, unsigned int size) { AkDelete(p, size); }
    virtual ~Derived();
};

// FUNCTION: 009de4a0
Derived::~Derived() {
}
