// STATUS: MATCH
// DOES: [Audio] Copies 8 bytes from +0xc4 of the object to the argument.
// NAME: Wwise_Obj_Copy_009d72d0
struct P8 { int a; int b; };

struct W_c4 {
    char pad[0xc4];
    int f_c4;
    int f_c8;
    void Get(P8* out) const;
};

// FUNCTION: 009d72d0
void W_c4::Get(P8* out) const {
    int a = this->f_c4;
    out->a = a;
    out->b = this->f_c8;
}
