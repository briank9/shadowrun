// STATUS: MATCH
// DOES: [Physics] Reports the memory used by the parts of a mesh to a statistics collector.
// NAME: hkMeshShape_calcContentStatistics
struct Collector {
    virtual void v0();
    virtual void Begin(const char*, int, const void*);
    virtual void Add(const char*, int, const void*, int, int);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void End();
};
struct SubPart { char data[0x34]; };
struct MeshShape {
    char reserved[0x34];
    SubPart* parts;
    int count;
    unsigned capacity;
    void vf01(Collector*);
};

// FUNCTION: 00a625e0
void MeshShape::vf01(Collector* collector) {
    collector->Begin("MeshShape", 1, this);
    if (!(capacity & 0x80000000)) {
        collector->Add("SubParts", 1, parts, count * sizeof(SubPart),
                       (capacity & 0x3fffffff) * sizeof(SubPart));
    }
    collector->End();
}
