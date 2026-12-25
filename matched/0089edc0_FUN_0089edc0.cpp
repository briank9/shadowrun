// STATUS: MATCH
// NAME: sr::AIControlsManager::AIControlsManager
// DOES: [Core] Creates an object of the class sr::AIControlsManager: runs the constructor of the base class and sets the start values of its 7 fields.
// FLAGS: /O2 /Gy /arch:SSE2
struct B { int p[2]; virtual void v0(); B(int x); };
struct D : B { int n0c, n10, n14; float f18, f1c, f20, f24; D(int x); };
// FUNCTION: 0089edc0
D::D(int x) : B(x) { n14 = 0; n0c = 0; n10 = 0; f18 = 3.0f; f1c = 2.0f; f20 = 3.0f; f24 = 1.0f; }
