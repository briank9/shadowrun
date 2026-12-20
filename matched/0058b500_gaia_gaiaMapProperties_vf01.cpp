// STATUS: PARTIAL 47.4%
// FUNCTION: 0x0058b500
extern "C" void* g_table_1279c2c;
struct IdxRes { int v; };
struct Helper_58b500 {
    void Serialize(void* a, void* b);
};
struct MapProps {
    char pad[0xc];
    Helper_58b500 m_sub;
    void BaseVf01(void* a, int b);
    virtual void Vf01(void* a, void* b, int* c);
};
struct Table {
    IdxRes Find(void* b, void* t, int* c);
};
void MapProps::Vf01(void* a, void* b, int* c) {
    Table* tbl;
    IdxRes r = tbl->Find(b, g_table_1279c2c, c);
    BaseVf01(a, r.v);
    if (c[3] <= 0) {
        m_sub.Serialize(a, b);
    }
}
