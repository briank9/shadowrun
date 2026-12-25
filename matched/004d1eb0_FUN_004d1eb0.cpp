// STATUS: MATCH
// DOES: [Core] Copies a record of a value, two arrays, a value and a flag into another one.
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct SubA4d1eb0 { void Fn4d1c00(char* src); };
struct SubB4d1eb0 { void Fn4d1e00(char* src); };
struct Obj4d1eb0 {
    int f0;                   // +0x00
    char pad_4[0x2c - 4];
    int f2c;                  // +0x2c
    unsigned char b30;        // +0x30
    Obj4d1eb0* Fn4d1eb0(Obj4d1eb0* src);
};

// FUNCTION: 004d1eb0
Obj4d1eb0* Obj4d1eb0::Fn4d1eb0(Obj4d1eb0* src) {
    f0 = src->f0;
    ((SubA4d1eb0*)((char*)this + 4))->Fn4d1c00((char*)src + 4);
    ((SubB4d1eb0*)((char*)this + 0x14))->Fn4d1e00((char*)src + 0x14);
    f2c = src->f2c;
    b30 = src->b30;
    return this;
}
