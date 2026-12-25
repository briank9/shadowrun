// STATUS: MATCH
// NAME: sr::srEventModel::srEventModel
// DOES: [Core] Creates an object of the class sr::srEventModel: runs the constructor of PixelStorm::Event::Model and sets the start values of its 12 fields; used by sr::srEventModel::Create.
struct Base { char pad_4[0xdc]; Base(int x); virtual ~Base(); };
struct P { void* d; int c; P() : d(0), c(0) {} };
struct D : Base { P a, b, c; int x1, x2; P e, f, g; D(int x); };
// FUNCTION: 007dc9b0
D::D(int x) : Base(x) {}
