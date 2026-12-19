// FUNCTION: 00bdaf40
// FLAGS: /O2 /Gy /EHsc
struct hkBool { unsigned char v; };
struct Obj {
    int f0, f4, limit;
    hkBool StoreLE(int val);
};
hkBool Obj::StoreLE(int val) {
    hkBool b;
    b.v = (val <= limit);
    return b;
}
