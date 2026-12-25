// STATUS: MATCH (returns the out pointer)
// DOES: [Network] Copies the first 32-bit value of the object to offset 0 of the given record, writes the bits 0xfff of the first 32-bit value of the object plus 1 to the 32-bit value at offset 0 of the object and returns the given record.
struct Rg_669200 {
    unsigned idx;
    unsigned* FUN_00669200(unsigned* out, unsigned unused);
};

// FUNCTION: 00669200
unsigned* Rg_669200::FUN_00669200(unsigned* out, unsigned unused)
{
    unsigned v = idx;
    *out = v;
    idx = (v + 1) & 0xfff;
    return out;
}
