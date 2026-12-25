// STATUS: MATCH
// NAME: sr::MotionVariant::MotionVariant
// DOES: [Animation] Creates an object of the class sr::MotionVariant: runs the constructor of the base class and sets the start values of its 6 fields.
// FILLER: J_ returns its value unchanged and makes no code of its own: it only sets the order of the stores.
// FLAGS: /O2 /Gy /arch:SSE2
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Base { char p[8]; Base(int a); virtual ~Base(); };
struct D : Base { float f0c, f10, f14, f18; int f1c, f20; D(int a); virtual ~D(); };
// FUNCTION: 008cd080
D::D(int a) : Base(a)
{
    D* t = J_(this); // FILLER: see the header
    t->f1c = 0;
    t->f20 = 0;
    t->f0c = 1.0f;
    t->f10 = 1.0f;
    t->f14 = 1.0f;
    t->f18 = 1.0f;
}
