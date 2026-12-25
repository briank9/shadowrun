// STATUS: MATCH
// NAME: sr::XUISetPlayerMatchSizeCommand::XUISetPlayerMatchSizeCommand
// DOES: [Menus] Creates the menu command that sets which sizes of a match a player wants (number 16).
struct Data { int m4; int m8; Data(int a, int b) : m4(a), m8(b) {} };
struct D2 : Data { virtual void vf(); D2(int k) : Data(4, 4) { m4 = k; } };
struct Rf { int v; Rf() : v(0) {} };
struct Der : D2 { virtual void vf(); int mc; Rf m10; Der(int a, const int& p); };
void Der::vf() {}
// FUNCTION: 0073c8d0
Der::Der(int a, const int& p) : D2(0x10) {
    mc = a; m10.v = p;
}
