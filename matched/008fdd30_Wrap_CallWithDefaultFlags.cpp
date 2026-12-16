// STATUS: 77.5% (partial; header was wrongly MATCH)
// FLAGS: /O2 /Gy /EHsc
extern int g_01102150;
void __stdcall Geom_BuildSpriteQuad(int a, void* b, int c, int d, int e, int f, float g);

// FUNCTION: 008fdd30
void __stdcall Wrap_CallWithDefaultFlags(int a, int b, int c, float d)
{
    Geom_BuildSpriteQuad(a, (void*)&g_01102150, b, 1, 1, c, d);
}
