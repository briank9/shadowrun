// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
namespace sr {
struct Base {
    char pad[0xcc];
    virtual ~Base();
    Base(int);
};
struct HUDElemental : Base {
    std::vector<void*> elements;
    virtual ~HUDElemental();
    HUDElemental(int);
};

// FUNCTION: 00906200
HUDElemental::HUDElemental(int id) : Base(id) {}
}
