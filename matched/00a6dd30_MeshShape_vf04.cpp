// STATUS: MATCH
// DOES: [Physics] If the object is zero, returns 0; otherwise returns the address of +0x10 in the object; virtual function 04 of MeshShape and 10 more classes.
// hkMoppEmbeddedShape::vf04: pointer conversion of this to the secondary base at +0x10 (null-preserving).
struct B1 { virtual void a(); int pad[3]; };
struct B2 { virtual void b(); };
struct hkMoppEmbeddedShape : B1, B2 {
  B2* getContainer();
};

// FUNCTION: 00a6dd30
B2* hkMoppEmbeddedShape::getContainer() { hkMoppEmbeddedShape* p = this; return p; }
