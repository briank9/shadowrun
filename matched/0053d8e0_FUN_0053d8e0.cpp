// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Rendering] Gives one camera view a perspective whose centre may lie off the middle (left, right, bottom, top, near, far) and builds its matrix with Direct3D.
// NAME: Camera_SetPerspectiveOffCenter
// FUNCTION: 0053d8e0 ?SetRow@Table@@QAEXMMMMMMH@Z
struct Row {
    unsigned char pad[0x44];
    float f44, f48, f4c, f50, f54, f58;
    int pad5c;
};

struct Table {
    unsigned char pad[0x164];
    Row* m_rows;
    void SetRow(float a, float b, float c, float d, float e, float f, int idx);
};

extern "C" void __stdcall NotifyRow(Row* r, float a, float b, float c, float d, float e, float f);

void Table::SetRow(float a, float b, float c, float d, float e, float f, int idx) {
    Row* r = &m_rows[idx];
    r->f54 = e;
    r->f58 = f;
    r->f44 = a;
    r->f48 = b;
    r->f4c = d;
    r->f50 = c;
    NotifyRow(r, a, b, c, d, e, f);
}
