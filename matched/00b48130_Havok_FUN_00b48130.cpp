// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Files] Goes to the place of a section in a Havok file and reads it.
// NAME: hkBinaryPackfileReader_loadSection
struct Entry { char pad[0x14]; int offset; char pad2[0x18]; };
struct Stream { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual int seek(int off, int mode); };
struct Loader { char pad[0x1c]; Entry* e; char pad2[0x4c]; int base; int g(Stream* s, int i, void* p); int f(Stream* s, int i, void* p); };
// FUNCTION: 00b48130
int Loader::f(Stream* s, int i, void* p) {
    if (s->seek(e[i].offset + base, 0) == 0) return g(s, i, p); return 1;
}
