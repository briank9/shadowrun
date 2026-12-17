// STATUS: MATCH (gen_clusters: E24)
// Derived ctor: base ctor out of line with the same argument, then the vptr and 3 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x64];
    int f_68;                              // +0x68
    int f_6c;                              // +0x6c
    char f_70;                              // +0x70
    Mid(int x) : Base(x), f_68(0), f_6c(0), f_70(0) {}
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00899ef0
Obj::Obj(int x) : Mid(x)
{}
