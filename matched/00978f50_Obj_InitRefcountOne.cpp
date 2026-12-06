// STATUS: MATCH
struct InitHelper {
    void InitBoundsDefault();
};
struct RefcountObj {
    char refcount_0;
    float f4;
    float f8;
    char pad_c[0x30 - 0x0c];
    RefcountObj* InitRefcountOne();
};
// FUNCTION: 00978f50
RefcountObj* RefcountObj::InitRefcountOne() {
    reinterpret_cast<InitHelper*>((char*)this + 0x30)->InitBoundsDefault();
    f4 = 0.0f;
    f8 = 0.0f;
    refcount_0 = 1;
    return this;
}
