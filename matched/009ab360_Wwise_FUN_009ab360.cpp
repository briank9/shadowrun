// STATUS: MATCH (automatch: twin of 00ab68b0)
// DOES: [Audio] Always returns 3; virtual function 04 in the vtable 00f635f8.
// NAME: Wwise_Return3
// sr::StrangleModel::vf11
struct S_007dfe60 { int vf11(); };
// FUNCTION: 009ab360
int S_007dfe60::vf11() { return 3; }
