// FLAGS: /O2 /Gy
struct ParamSet { void SetParamByIndex(int idx, unsigned int value, unsigned int* where); };
extern ParamSet* g_paramSet;
struct StoredValue { unsigned int v; void DecodeXorAndForward(int idx); };
// FUNCTION: 004ea9b0
void StoredValue::DecodeXorAndForward(int idx) {
    g_paramSet->SetParamByIndex(idx, (v & 0x55555555u) | (~v & 0xaaaaaaaaU), &v);
}
