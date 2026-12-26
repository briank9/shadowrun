// STATUS: MATCH (gen_clusters: J18)
// DOES: [Physics] Takes the next 0x2000 bytes of solver data from an order; tells whether more are left.
// NAME: hkBuildJacobiansJob_pop_00addb60
// Havok shape-key iterator step: output shape = table[type], then key += 0x2000 while below the end key; returns 1/0.
struct Tbl { void** shapes; };
struct Out { int pad0; void* shape; int pad8[3]; unsigned key; };
struct Node { Node* next; char pad4[0x18]; char last; };
struct It { short pad0; unsigned short type; int pad4[3]; unsigned cur; unsigned end;
    int Next(Tbl* t, Out* o); };

// FUNCTION: 00addb60
int It::Next(Tbl* t, Out* o)
{
    o->shape = t->shapes[type];
    unsigned n = cur + 0x2000;
    if (n < end) { cur = n; o->key = n; return 1; }
    return 0;
}
