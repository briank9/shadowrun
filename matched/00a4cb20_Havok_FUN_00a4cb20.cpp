// STATUS: MATCH (thiscall: two dwords into 8-byte table cell at base + 8*(off+idx) + 8)
// DOES: [Containers] Stores the 8-byte value of the entry at a given place of a table.
// NAME: hkPointerMap64_SetValueAt_00a4cb20
struct Cell { int lo; int hi; };
struct Tbl {
    char* base_0;
    char pad_4[4];
    int off_8;
    void Set(int idx, int lo, int hi);
};

// FUNCTION: 00a4cb20
void Tbl::Set(int idx, int lo, int hi)
{
    int k = off_8 + idx;
    Cell* c = (Cell*)base_0;
    c[k + 1].lo = lo;
    c[k + 1].hi = hi;
}
