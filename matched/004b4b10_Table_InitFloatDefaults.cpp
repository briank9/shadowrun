// STATUS: MATCH
// DOES: [Animation] Sets the default values of the settings for blending animations.
struct Vec4 {
    float x, y, z, w;
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
extern Vec4 g_tbl[9];

// FUNCTION: 004b4b10
void Table_InitFloatDefaults()
{
    g_tbl[8].Set(0.0f, 4.0f, -4.0f, 0.0f);
    g_tbl[7].Set(0.0f, 0.0f, 0.0f, 1.0f);
    g_tbl[6].Set(0.0f, 0.0f, 2.0f, 1.0f);
    g_tbl[5].Set(0.0f, 0.8f, 4.5f, 1.0f);
    g_tbl[4].Set(0.0f, -0.25f, 0.0f, 1.0f);
    g_tbl[3].Set(0.0f, 0.0f, 3.0f, 1.0f);
    g_tbl[2].Set(0.0f, 3.2f, 0.0f, 1.0f);
    g_tbl[1].Set(0.0f, 2.0f, 1.0f, 1.0f);
    g_tbl[0].Set(0.0f, 0.0f, 1.0f, 1.0f);
}
