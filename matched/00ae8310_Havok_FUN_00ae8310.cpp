// STATUS: 29.1% (from twin 00b442e0)
// FLAGS: /O2 /Gy
struct Obj {
    float fields[12];
    Obj* Obj_InitDefaultFloat();
};

// FUNCTION: 00ae8310
Obj* Obj::Obj_InitDefaultFloat()
{
    fields[0] = 0.17f;
    fields[2] = 0.0f;
    fields[2] = 1.0f;
    fields[3] = 0.6f;
    fields[4] = 0.05f;
    fields[5] = 1.4f;
    fields[6] = 1.8f;
    fields[7] = 0.1f;
    fields[8] = 0.3f;
    fields[9] = 0.3f;
    fields[10] = 0.03f;
    fields[11] = 0.1f;
    return this;
}
