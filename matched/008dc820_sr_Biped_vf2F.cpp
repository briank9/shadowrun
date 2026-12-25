// STATUS: MATCH
// DOES: [Combat] Returns whether the value that virtual function 119 gives for a hit is at least the health of the object; false without the mark at offset 0x8f of the hit.
namespace sr {
struct Context {
    char pad[0x8f];
    bool enabled;
};
struct Biped {
    struct Table {
        void* pad[0x1dc / 4];
        double (__thiscall *Value)(Biped*, Context*);
    } *vt;
    double Threshold();
    bool vf2F(Context*);
};

// FUNCTION: 008dc820
bool Biped::vf2F(Context* ctx) {
    if (!ctx->enabled) return false;
    double threshold = Threshold();
    return vt->Value(this, ctx) >= threshold;
}
}
