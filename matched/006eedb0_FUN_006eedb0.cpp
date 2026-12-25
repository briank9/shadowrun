// STATUS: MATCH
// NAME: PCNetwork::RaceIdentifier::RaceIdentifier
// DOES: [Network] Creates an object of the class PCNetwork::RaceIdentifier: stores the given value at offset 0x44 of the object, sets the byte at offset 4 of the object to zero.
struct Mid { unsigned char flag; char pad[0x3f]; int val; Mid(int v) { val = v; flag = 0; } };
struct Ctor : Mid { virtual void Dummy(); Ctor(int v); };
// FUNCTION: 006eedb0
Ctor::Ctor(int v) : Mid(v) {}
