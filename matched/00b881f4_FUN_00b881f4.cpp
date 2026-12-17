// FLAGS: /O2 /Gy /arch:IA32
// STATUS: MATCH
struct V2 { float x; float y; V2* Add(const V2* o); };
// FUNCTION: 00b881f4
V2* V2::Add(const V2* o) { x += o->x; y += o->y; return this; }
