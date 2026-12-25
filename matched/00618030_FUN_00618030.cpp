// STATUS: MATCH
// NAME: MeshShape::MeshShape
// DOES: [Physics] Creates an object of the class MeshShape: runs the constructor of hkStorageMeshShape and sets its vtables.
void __stdcall SetFieldOff4_5148(int);
extern char g_unl5148_vt0[];
extern char g_unl5148_vt10[];
struct B5148 { void* vt0; char pad_4[0xc]; void* vt10; B5148* ctor_dtor(int a); };
// FUNCTION: 00618030
B5148* B5148::ctor_dtor(int a) { SetFieldOff4_5148(a); vt0 = g_unl5148_vt0; vt10 = g_unl5148_vt10; return this; }
