// STATUS: MATCH (from scratch: thiscall, stores arg&0x7f into field 0, returns this)
// DOES: [Network] Writes the bits 0x7f of the given value to the 32-bit value at offset 0 of the object and returns the object.
// FUNCTION: 0066b7f0
struct Sl {
    int f0;                                            // +0
    Sl* Set(int v, int unused);
};

Sl* Sl::Set(int v, int unused)
{
    f0 = v & 0x7f;
    return this;
}
