// STATUS: MATCH
// DOES: [Text] Creates a shared text with room for the given number of characters.
void __stdcall Helper4118c0_468c70(int a);
struct Obj468c70 {
    int f0;
    Obj468c70* Init(int a);
};

// FUNCTION: 00468c70
Obj468c70* Obj468c70::Init(int a) {
    f0 = 0;
    Helper4118c0_468c70(a);
    return this;
}
