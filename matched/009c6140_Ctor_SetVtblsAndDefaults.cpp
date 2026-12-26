// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of the values that a sound object keeps for one game object.
// NAME: Wwise::ObjectData_ctor
// FUNCTION: 009c6140
struct Base0 { virtual void v0() = 0; };
struct Z { int z[9]; Z() { z[0]=0;z[1]=0;z[2]=0;z[3]=0;z[4]=0;z[5]=0;z[6]=0;z[7]=0;z[8]=0; } };
struct P { int v; P(int x) : v(x) {} };
struct Base1 { P f4; int f8; Z zb; virtual void v1(); Base1(int a1) : f4(a1) {} };
struct Derived : Base0, Base1 { char f34, f35; void v0(); void v1(); Derived(int a1, int a2, char a3); };
Derived::Derived(int a1, int a2, char a3) : Base1(a1) { f8 = a2; f34 = -1; f35 = a3; }
