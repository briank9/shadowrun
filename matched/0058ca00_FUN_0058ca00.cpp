// STATUS: MATCH (unlisted_4939: 3-field copy from src, third field from *p, returns this)
// DOES: [Core] Copies 8 bytes from the given record to the object, copies the first 32-bit value of the second argument to offset 8 of the object and returns the object.
struct T3 {
    unsigned x, y, z;
    T3* FUN_0058ca00(const T3* src, const unsigned* p);
};
// FUNCTION: 0058ca00
T3* T3::FUN_0058ca00(const T3* src, const unsigned* p) {
    x = src->x;
    y = src->y;
    z = *p;
    return this;
}
