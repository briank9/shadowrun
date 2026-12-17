// STATUS: 95.0% x87 compare: original uses test ah,0x41 + jne (C0|C3 check), ours test ah,0x41 + jp
// FLAGS: /O2 /Gy
// FLAGS: /O2 /Gy
struct V202 {
    float x, y, z;
    bool Eq(const V202* o) const;
};

// FUNCTION: 00af9f20
bool V202::Eq(const V202* o) const {
    return (x >= o->x) && (y >= o->y) && (z >= o->z);
}
