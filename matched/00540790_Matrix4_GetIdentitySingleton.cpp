// STATUS: MATCH
// DOES: [Rendering] Returns a static record and fills its 16 floats with a constant the first time it is called; used by Elemental::Snapshot::Snapshot.
struct M { float m[16]; M(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l, float n, float o, float p, float q) { m[0]=a; m[1]=b; m[2]=c; m[3]=d; m[4]=e; m[5]=f; m[6]=g; m[7]=h; m[8]=i; m[9]=j; m[10]=k; m[11]=l; m[12]=n; m[13]=o; m[14]=p; m[15]=q; } };
// FUNCTION: 00540790
const M& Get() { static M v(1.0f,0.0f,0.0f,0.0f, 0.0f,1.0f,0.0f,0.0f, 0.0f,0.0f,1.0f,0.0f, 0.0f,0.0f,0.0f,1.0f); return v; }
