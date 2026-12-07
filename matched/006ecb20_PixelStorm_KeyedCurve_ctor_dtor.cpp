// STATUS: MATCH
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();

struct Buf {
    void* p;
    ~Buf() { if (p != 0) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct KeyedBase {
    virtual ~KeyedBase() throw();
    char pad_4[4];
};
namespace PixelStorm {
struct KeyedCurve : KeyedBase {
    virtual ~KeyedCurve() throw();
    Buf keys;
};
}
// FUNCTION: 006ecb20
PixelStorm::KeyedCurve::~KeyedCurve() throw()
{
}
