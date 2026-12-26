// STATUS: MATCH
// DOES: [Physics] Adds the island to an order; nothing is left in the queue.
// NAME: hkIntegrateJob_popSimple_00adda20
// Thiscall: reads the virtual-table slot selected by this->w2 from the object's vtable, stores it into out[1], returns 0.
struct Pick {
    char pad_0[2];
    unsigned short w2;
    int Get(void* obj, int* out);
};

// FUNCTION: 00adda20
int Pick::Get(void* obj, int* out) {
    int v = ((int*)(*(int**)obj))[w2];
    out[1] = v;
    return 0;
}
