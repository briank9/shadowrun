// STATUS: MATCH (gen_clusters: J18)
// DOES: [Physics] Goes on to the next part of an order; tells whether there is one.
// NAME: hkBuildJacobiansJob_popBatch_00addd30
// Havok shape-key iterator step: output shape = table[type], then step to the next node unless the current one is the last; returns 1/0.
struct Tbl { void** shapes; };
struct Out { int pad0; void* shape; int pad8[3]; unsigned key; };
struct Node { Node* next; char pad4[0x18]; char last; };
struct It { short pad0; unsigned short type; int pad4[6]; Node* cur;
    int Next(Tbl* t, Out* o); };

// FUNCTION: 00addd30
int It::Next(Tbl* t, Out* o)
{
    o->shape = t->shapes[type];
    if (!cur->last) { cur = cur->next; return 1; }
    return 0;
}
