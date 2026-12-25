// STATUS: MATCH
// NAME: CPrivateMatchBase::~CPrivateMatchBase
// DOES: [Menus] Destroys a private match screen and stops its timer.
void __stdcall DestroyPool(int a, int b);
struct X { int m4; virtual ~X(); };
// FUNCTION: 0040aa10 ??1X@@UAE@XZ
X::~X() { DestroyPool(m4, 0x3ef); }
