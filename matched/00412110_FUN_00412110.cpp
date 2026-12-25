// STATUS: MATCH (batch unlisted_*: copy ctor of a polymorphic 12-byte object)
// NAME: sr::XUICommand::XUICommand
// DOES: [Core] Creates an object of the class sr::XUICommand: copies 8 bytes from the given record (offset 4) to the object (offset 4).
struct Snap { virtual void vf0(); int a; int b; Snap(const Snap& o); };

// FUNCTION: 00412110
Snap::Snap(const Snap& o) : a(o.a), b(o.b) {}
