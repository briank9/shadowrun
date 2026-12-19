// FUNCTION: 00bd90f0
// FLAGS: /O2 /Gy /EHsc
struct hkBool { unsigned char v; };
struct Obj {
    void* ptr;
    hkBool IsValid();
};
hkBool Obj::IsValid() {
    hkBool b;
    b.v = (ptr != 0);
    return b;
}
