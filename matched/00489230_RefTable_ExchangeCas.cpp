// STATUS: MATCH
// DOES: [Files] Sets a reference to another file request: lets go of the old one and counts one more user of the new one.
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
