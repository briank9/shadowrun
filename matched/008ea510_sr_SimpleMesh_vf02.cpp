// STATUS: MATCH
// NAME: sr::SimpleMesh::Save
// DOES: [Map] Saves the mesh; when the version is 0 or less also writes 48 bytes from offset 0x90 of the object of the reference at offset 0x34; virtual function 2 of sr::SimpleMesh.
struct HdrB { char pad_0[0xc]; int count; };
struct SerB { int pad_0; };
typedef void (__thiscall *WriteFn)(void* self, void* p, int n);
struct ComponentB { void vf02(SerB* p2, HdrB* p3); };
struct ResolverB { int x; char* Resolve(); };
struct SimpleMeshB {
  char pad_0[0x34];
  ResolverB r34;
  void vf02(SerB* p2, HdrB* p3);
};
// FUNCTION: 0x008ea510
void SimpleMeshB::vf02(SerB* p2, HdrB* p3) {
  ((ComponentB*)this)->vf02(p2, p3);
  if (p3->count <= 0) {
    char* q = r34.Resolve() + 0x90;
    WriteFn f = *(WriteFn*)(*(int*)p2 + 0x1c);
    f(p2, q, 0x30);
  }
}
