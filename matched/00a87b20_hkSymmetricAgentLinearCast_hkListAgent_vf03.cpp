// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Calls hkShapeCollectionAgent_staticGetClosestPoints (00a89910) with 10 arguments; virtual function 03 in the vtable 00fce844 and 1 more class.
// NAME: Call_hkShapeCollectionAgent_staticGetClosestPoints
extern const float kF;
struct C { virtual void add(); float f; void* p; C(void* q) : p(q) { f = kF; } };
void __cdecl cast(int a, int b, int c, C* w);
// FUNCTION: 00a87b20
void __stdcall vf03(int a, int b, int c, C* d) { C w1(d); C w2(&w1); cast(a, b, c, &w2); }
