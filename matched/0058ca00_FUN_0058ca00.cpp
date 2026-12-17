// STATUS: MATCH (unlisted_4939: 3-field copy from src, third field from *p, returns this)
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
