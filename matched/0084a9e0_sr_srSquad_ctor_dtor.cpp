// STATUS: MATCH
// NAME: sr::srSquad::srSquad
// DOES: [AI] Creates an empty squad of bots.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <vector>

struct BaseAI {
    BaseAI(void*);
    virtual ~BaseAI();
    char pad[0x366]; bool m_36a; char p2[5];
};
typedef std::vector<int> Array;
struct srSquad : BaseAI {
    struct H { int a, b, c, d, e, f; H() : a(0), b(0), c(0), d(0), e(0), f(0) {} } h; int m_388; Array v1, v2, v3;
    srSquad(void*);
    ~srSquad();
};

// FUNCTION: 0084a9e0
srSquad::srSquad(void* owner) : BaseAI(owner)
{
    m_388 = 0; m_36a = false;
}
