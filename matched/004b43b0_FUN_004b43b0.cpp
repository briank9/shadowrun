// STATUS: MATCH (gen_clusters: H09)
// NAME: Anim::PoseHolder::PoseHolder
// DOES: [Animation] Creates a holder for a fixed pose.
// Derived ctor: base ctor out of line; the stores before the vptr store belong to a novtable middle class (its ctor
// BODY, in asm order: an init list would follow declaration order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x7c];
    int f_80;                              // +0x80
    char f_84;                              // +0x84
    Mid(int x) : Base(x) { f_80 = 0; f_84 = 0; }
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 004b43b0
Obj::Obj(int x) : Mid(x)
{

}
