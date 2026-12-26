// STATUS: MATCH (returns the out pointer)
// DOES: [Reflection] Hands out whether the access to a member found something.
// NAME: hkMemberAccessor_IsOk
// FUNCTION: 0x00bd90f0
struct Cell {
    int value;
    unsigned char* WriteNonNullFlag(unsigned char* out);
};

unsigned char* Cell::WriteNonNullFlag(unsigned char* out)
{
    *out = (unsigned char)(value != 0);
    return out;
}
