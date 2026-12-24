// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct Item { char pad[0x70]; unsigned short w; };
struct A { Item** d; int n; }; struct I { int* d; int n; }; struct J { I* p; };
// DOES: [Physics] For every item: sets the flag at its index and adds its weight, at least 1, to the counter at that index.
// NOTE: the reference keeps the third-level pointer on the stack; Caller() exists to give the helper its register arguments.
// FUNCTION: 00acd140
static __declspec(noinline) void Count_acd140(A& arr, J* ix, I& flags, I& counts) {
    J* const& r = ix;
    for (int i = 0; i < arr.n; i++) {
        Item* it = arr.d[i]; int k = r->p->d[i] ; flags.d[k] = 1; int w = it->w; counts.d[k] += (1 > w ? 1 : w);
    }
}
void Caller(A* a, J* b, I* c, I* d) { Count_acd140(*a, b, *c, *d); Count_acd140(a[1], b, *c, *d); }
