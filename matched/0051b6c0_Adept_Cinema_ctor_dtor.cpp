// STATUS: MATCH
// DOES: [Camera] Creates an empty cut scene.
// NAME: Adept::Cinema::Cinema
// Members decided from the original FuncInfo unwind map (funclets dtor this+0xc, this+0x10); list at 0x18 wrapped with an index.
#include <list>
namespace Adept {
struct CinemaBase {
    CinemaBase(int p);
    virtual ~CinemaBase();
    int field_4;
    int field_8;
};

struct Ptr {
    void* p;
    Ptr() : p(0) {}
    ~Ptr();
};
struct Arr {
    void* data;
    int count;
    Arr() : data(0), count(0) {}
    ~Arr();
};

struct Cinema : CinemaBase {
    Ptr p0c;
    Arr a10;
    struct L : std::list<int> { int idx; L() : idx(-1) {} } l18;
    bool field_28;
    bool field_29;
    Cinema(int p);
    virtual ~Cinema();
};

// FUNCTION: 0051b6c0
Cinema::Cinema(int p) : CinemaBase(p) {
    field_28 = false;
    field_29 = true;
}
}
