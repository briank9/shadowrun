#include <vector>
#include <map>
namespace Adept {
struct CinemaBase {
    CinemaBase(int p);
    virtual ~CinemaBase();
    int field_4;
};

struct Cinema : CinemaBase {
    std::vector<int> v08;
    std::map<int, int> m18;
    int field_24;
    bool field_28;
    bool field_29;
    Cinema(int p);
    virtual ~Cinema();
};

// FUNCTION: 0051b6c0
Cinema::Cinema(int p) : CinemaBase(p) {
    field_24 = -1;
    field_28 = false;
    field_29 = true;
}
}
