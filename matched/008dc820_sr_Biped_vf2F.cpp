// STATUS: MATCH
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
