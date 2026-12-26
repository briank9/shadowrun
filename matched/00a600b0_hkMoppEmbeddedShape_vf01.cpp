// FUNCTION: 0x00a600b0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Reports the shape and its Mopp code to the memory statistics.
// NAME: hkMoppEmbeddedShape_calcStatistics
struct Collector {
    virtual void v0();
    virtual void begin(const char* name, int type, const void* self);
    virtual void field(const char* name, int flags, int a, int b, int c);
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void end();
};
struct hkMoppEmbeddedShape {
    char pad[0x18];
    int m_a;
    int m_b;
    void vf01(Collector* c);
};
void hkMoppEmbeddedShape::vf01(Collector* c) {
    c->begin("MoppEmbeddedShape", 1, this);
    c->field("Mopp", 1, m_a, m_b, 0);
    c->end();
}
