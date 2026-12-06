// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b924b4
struct Prop_Target {
    void ApplyByTypeCode(int code, int value);
};

struct Prop_Holder {
    int code;
    int inner;
    void Wrap_PropApplyByType(int value);
};

void Prop_Holder::Wrap_PropApplyByType(int value)
{
    ((Prop_Target*)&inner)->ApplyByTypeCode(code, value);
}
