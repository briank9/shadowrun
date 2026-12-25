// STATUS: MATCH (polymorphic Base puts Base at +0 before Mem at +0xc)
// NAME: Adept::AI_RoomData::AI_RoomData
// DOES: [AI] Creates the empty data the AI has about a room.
struct Base { virtual void Vf(); int x; int y; Base(int a); };
struct Mem { Mem(); };
struct Foo : Base { virtual void Vf(); Mem m; Foo(int a); };
// FUNCTION: 00522c30
Foo::Foo(int a) : Base(a) {}
