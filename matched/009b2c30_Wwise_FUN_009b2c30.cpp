// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Tells whether two keys, each a number and a switch, are equal.
// NAME: KeyWithFlag_Equals_009b2c30
// FUNCTION: 0x009b2c30

struct WwiseKey_009b2c30 {
    int id;
    unsigned int flag : 1;
    int Equals(const WwiseKey_009b2c30& o) const;
};

int WwiseKey_009b2c30::Equals(const WwiseKey_009b2c30& o) const {
    return id == o.id && o.flag == flag;
}
