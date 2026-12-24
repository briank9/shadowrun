// STATUS: MATCH
// DOES: [Combat] Probably: Looks up how strongly a material reacts to this kind of damage.
// NAME: sr::MaterialDamage::GetFactor
struct PairArr {
    char pad_0[0x34];
    int* keys;
    int count;
    float* vals;
    bool FindPairValue(int key, float* out);
};

// FUNCTION: 008ef340
bool PairArr::FindPairValue(int key, float* out) {
    int n = count;
    int i = 0;
    if (n > 0) {
        int* p = keys;
        do {
            if (*p == key) {
                *out = vals[i];
                return true;
            }
            i = i + 1;
            p = p + 1;
        } while (i < n);
    }
    return false;
}
