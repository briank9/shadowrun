// STATUS: MATCH (gen_clusters: J18)
// DOES: [Physics] Goes on to the next group of constraints of an order; tells whether there is one.
// NAME: hkSolveJob_popBatch_00addd00
// Havok shape-key iterator step: output shape = table[type], then follow the link while it is not null; returns 1/0.
struct Tbl { void** shapes; };
struct Out { int pad0; void* shape; int pad8[3]; unsigned key; };
struct Node { Node* next; char pad4[0x18]; char last; };
struct It { short pad0; unsigned short type; int pad4[3]; Node** cur;
    int Next(Tbl* t, Out* o); };

// FUNCTION: 00addd00
int It::Next(Tbl* t, Out* o)
{
    o->shape = t->shapes[type];
    if (*cur) { cur = (Node**)*cur; return 1; }
    return 0;
}
