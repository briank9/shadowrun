// STATUS: 87.7% only the order of the first field store and the vtable store differs
struct Scene { int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; bool b24, b25; int f28; int f2c, f30; bool b34; int f38; int pad3c[4]; int f4c; bool b50; virtual ~Scene(); Scene(); };
// FUNCTION: 00415480
Scene::Scene() { f4 = 0; { int& q = f8; q = 0; } { int& q = fc; q = 0; } { int& q = f10; q = 0; } { int& q = f14; q = 0; } { int& q = f18; q = 0; } { int& q = f1c; q = 0; } { int& q = f20; q = 0; } f2c = 4; f30 = 4; f38 = 0; b24 = true; b34 = false; b25 = false; f4c = 0; b50 = false; }
