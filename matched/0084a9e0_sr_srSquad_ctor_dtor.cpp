// STATUS: 50.3% (from twin 0089e140)
#include <vector>

struct BaseAI {
    BaseAI(void*);
    virtual ~BaseAI();
    char pad[0x368];
};
typedef std::vector<int> Array;
struct srSquad : BaseAI {
    Array first, second;
    srSquad(void*);
    ~srSquad();
};

// FUNCTION: 0084a9e0
srSquad::srSquad(void* owner) : BaseAI(owner)
{
}
