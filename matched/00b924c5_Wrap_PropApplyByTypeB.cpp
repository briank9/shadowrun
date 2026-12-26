// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Prop_ApplyByTypeCode (00b907ff) on the part at +0x04 of the object with the value at +0x00 and the argument.
// FUNCTION: 00b924c5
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
