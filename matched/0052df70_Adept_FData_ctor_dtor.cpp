// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Destroys the record of a data file and closes the file.
// NAME: Adept::FData::~FData
// Adept::FData::~FData: EH map = base (0x46dee0), member +0x10 (dtor 0x4e62d0), member +0x18 (dtor 0x4fcc40).
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct BufA {
    void* p; int n;
    ~BufA() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct BufB {
    void* p; int n;
    ~BufB() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Deletable { virtual ~Deletable(); };

struct FDataBase {
    virtual ~FDataBase();
    int pad[3];
};

struct FData : FDataBase {
    BufA m_a;
    BufB m_b;
    Deletable* m_obj;
    int m_24;
    void* m_handle;
    virtual ~FData();
};

// FUNCTION: 0052df70
FData::~FData()
{
    delete m_obj;
    if (m_handle) CloseHandle(m_handle);
}
