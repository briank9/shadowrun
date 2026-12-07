// STATUS: MATCH
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, g_011e86d8); }
};
struct ShutdownBase {
    virtual ~ShutdownBase() throw();
    char pad_4[0xe0 - 4];
};
namespace Elemental {
struct SortedPrimitive : ::ShutdownBase {
    virtual ~SortedPrimitive() throw();
    Buf buffer;
};
}
// FUNCTION: 005731a0
Elemental::SortedPrimitive::~SortedPrimitive() throw()
{
}
