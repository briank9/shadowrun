// STATUS: MATCH (dtor inheriting __declspec(dllimport) Base)
// NAME: std::bad_alloc::~bad_alloc
// DOES: [Core] Destroys the error object for missing memory (std::bad_alloc).
// FUNCTION: 00401d10
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct __declspec(dllimport) Base_00401d10 {
    virtual ~Base_00401d10();
};
struct Derived_00401d10 : Base_00401d10 {
    virtual ~Derived_00401d10();
};
Derived_00401d10::~Derived_00401d10() {}
