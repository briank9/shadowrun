// STATUS: MATCH
// DOES: [Files] Saves a light that is tied to map sectors, with the list of their names.
// NAME: Elemental::SectorMarkerLight::Save
namespace Elemental {
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void*, unsigned);
};
struct Context { int reserved[3], depth; };
struct Base {
    char reserved[0x570];
    void vf02(Archive*, Context*);
};
extern void WriteEntry(Archive*, unsigned&);
struct SectorMarkerLight : Base {
    unsigned* entries;
    int count;
    void vf02(Archive*, Context*);
};

// FUNCTION: 0056d900
void SectorMarkerLight::vf02(Archive* out, Context* context) {
    Base::vf02(out, context);
    if (context->depth <= 0) {
        int n = count;
        out->Write(&n, sizeof(n));
        for (int i = 0; i < n; ++i)
            WriteEntry(out, entries[i]);
    }
}
}
