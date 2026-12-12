// STATUS: MATCH
#include <vector>

struct BaseHUD {
    BaseHUD(void*);
    virtual ~BaseHUD();
    char pad[0xf0];
};
typedef std::vector<int> Array;
struct HUDHologram : BaseHUD {
    Array first, second;
    HUDHologram(void*);
    ~HUDHologram();
};

// FUNCTION: 009094a0
HUDHologram::HUDHologram(void* owner) : BaseHUD(owner)
{
}
