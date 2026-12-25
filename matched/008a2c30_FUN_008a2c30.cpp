// STATUS: MATCH
// DOES: [Player] Sorts all 32-byte equipment entries of the list.
struct E32 { char d[32]; };
void __cdecl RangeOp(E32* first, E32* last, int n);

struct Holder {
    char pad_0[4];
    E32* first;
    E32* last;
    void Run();
};

// FUNCTION: 008a2c30
void Holder::Run() {
    RangeOp(first, last, last - first);
}
