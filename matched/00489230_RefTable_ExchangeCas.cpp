// STATUS: MATCH
// FUNCTION: 00489230
void __stdcall RefTable_Release(int h);
struct RefTable {
    int handle;
    RefTable* ExchangeCas(int* p);
    void Cas(int v);
};
RefTable* RefTable::ExchangeCas(int* p) {
    RefTable_Release(handle);
    Cas(*p);
    return this;
}
