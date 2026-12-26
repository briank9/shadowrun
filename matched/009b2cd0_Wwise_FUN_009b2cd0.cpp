// STATUS: MATCH (from scratch: thiscall, (float)short times extern const float; needs /fp:fast)
// FLAGS: /O2 /Gy /fp:fast
// DOES: [Audio] Turns a volume stored as a whole number into a decimal number by a fixed factor (tenths, see the function that stores it).
// NAME: Wwise::TenthsValue_Get_009b2cd0
extern const float g_009b2cd0_scale;                   // DAT_00f28c30
struct ShortVal {
    short v;
    float Get() const;
};

// FUNCTION: 009b2cd0
float ShortVal::Get() const {
    return v * g_009b2cd0_scale;
}
