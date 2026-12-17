// STATUS: 88.5% - sub/imul register: original hi load is edx, ours ecx (O2 magic-divide); join/volatile/temp-order variants tried, best 88.5
struct Rg { int pad0; int lo; int hi; int Count() const; };
// FUNCTION: 00999ff0
int Rg::Count() const { int l = lo ? lo : lo; int h = hi; return (h - l) / 40; }
