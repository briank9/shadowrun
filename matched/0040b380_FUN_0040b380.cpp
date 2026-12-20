// FLAGS: /O2 /Gy /EHs-c-
// FUNCTION: 0040b380
extern int DAT_011e3380;
struct Base { virtual ~Base(); };
struct Derived : Base { virtual ~Derived(); };
Derived::~Derived() {
  DAT_011e3380 = 0;
}
