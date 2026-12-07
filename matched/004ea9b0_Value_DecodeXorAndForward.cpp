// STATUS: 59.0% register allocation: original loads *this into eax and the idx arg before pushing this; ours loads *this into edx and idx late
struct ParamSet {
    void SetParamByIndex(int idx, unsigned int value, unsigned int* where);
};
extern ParamSet* g_paramSet;
struct StoredValue {
    unsigned int v;
    void DecodeXorAndForward(int idx);
};
// FUNCTION: 004ea9b0
void StoredValue::DecodeXorAndForward(int idx) {
    unsigned int t = v;
    unsigned int a = ~t;
    unsigned int b = (a ^ t) & 0x55555555u;
    unsigned int c = ~t;
    unsigned int x = b ^ c;
    g_paramSet->SetParamByIndex(idx, x, &v);
}
