// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Characters] Creates the data of a race.
// NAME: sr::srGameTypeRaceData::srGameTypeRaceData
#define _SECURE_SCL 0
#include <vector>
namespace sr {
struct GameDataBase {
    GameDataBase(int a);
    virtual ~GameDataBase();
    int f4, f8, fc;
};
struct PtrPair { void* p; int n; PtrPair() : p(0), n(0) {} ~PtrPair(); };
struct Vec { int al; void* b; void* e; void* c; Vec() : b(0), e(0), c(0) {} ~Vec(); };
struct VecB { int al; void* b; void* e; void* c; VecB() : b(0), e(0), c(0) {} ~VecB(); };
struct VecC { int al; void* b; void* e; void* c; VecC() : b(0), e(0), c(0) {} ~VecC(); };
struct Enc { int v; void Store(int x); Enc() { Store(0); } ~Enc(); };
struct RefBuf { void* p; RefBuf() : p(0) {} ~RefBuf(); };

struct srGameTypeRaceData : GameDataBase {
    srGameTypeRaceData(int a);
    virtual ~srGameTypeRaceData();
    int f10, f14, f18, f1c;
    PtrPair m20;
    std::vector<int> m28;
    Enc m38;
    int f3c, f40, f44;
    int f48, f4c, f50, f54;
    int f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    RefBuf m80;
    int f84;
    int f88;
    bool b8c;
    std::vector<short> m90;
    std::vector<char> ma0;
};

// FUNCTION: 0075dba0
srGameTypeRaceData::srGameTypeRaceData(int a)
    : GameDataBase(a), f10(0), f14(0), f18(0), f1c(0),
      f58(0), f5c(0), f60(0), f64(0), f68(0), f6c(0), f70(0), f74(0), f78(0), f7c(0)
{
    b8c = true;
    f88 = 1;
    f48 = 0;
    f4c = 0;
    f50 = 0;
}
}
