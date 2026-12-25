// STATUS: MATCH
// NAME: NetworkCounterTable_Add
// DOES: [Network] Adds an amount to a network counter; creates the counter when it is missing.
// FUNCTION: 004f5940
struct CounterObj {
    char pad_0[4];
    int count;
};

CounterObj* __stdcall Class_LookupCounter(int a);

void __stdcall Class_AddToCounter(int a, int b) {
    CounterObj* c = Class_LookupCounter(a);
    c->count = c->count + b;
}
